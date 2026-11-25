#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "get_next_line.h"

#define TMP_FILE "/tmp/gnl_test.txt"

static int	g_fail = 0;

static void	report(const char *name, int ok)
{
	if (ok)
		printf("  [OK]   %s\n", name);
	else
	{
		printf("  [FAIL] %s\n", name);
		g_fail++;
	}
}

static int	same(const char *a, const char *b)
{
	if (a == NULL || b == NULL)
		return (a == b);
	return (strcmp(a, b) == 0);
}

/* ---------------------------- UTILS ---------------------------- */

static void	test_strlen(void)
{
	printf("\n== ft_strlen ==\n");
	report("\"\" -> 0", ft_strlen("") == 0);
	report("\"abc\" -> 3", ft_strlen("abc") == 3);
	report("\"hello world!\" -> 12", ft_strlen("hello world!") == 12);
	report("NULL -> 0", ft_strlen(NULL) == 0);
}

static void	test_strchr(void)
{
	const char	*s = "hello";

	printf("\n== ft_strchr ==\n");
	report("'l' dans hello -> pointe sur \"llo\"",
		ft_strchr(s, 'l') == s + 2);
	report("'h' (premier char)", ft_strchr(s, 'h') == s);
	report("'z' absent -> NULL", ft_strchr(s, 'z') == NULL);
	report("'\\0' -> fin de chaine", ft_strchr(s, '\0') == s + 5);
	report("chaine vide, '\\n' -> NULL", ft_strchr("", '\n') == NULL);
}

static void	test_strjoin(void)
{
	char	*r;

	printf("\n== ft_strjoin (libere s1) ==\n");
	r = ft_strjoin(strdup("hello"), " world!");
	report("hello + \" world!\"", same(r, "hello world!"));
	free(r);
	r = ft_strjoin(NULL, "abc");
	report("NULL + abc -> abc", same(r, "abc"));
	free(r);
	r = ft_strjoin(strdup(""), "");
	report("\"\" + \"\" -> \"\"", same(r, ""));
	free(r);
	r = ft_strjoin(strdup("ab\n"), "cd");
	report("ab\\n + cd", same(r, "ab\ncd"));
	free(r);
}

static void	test_substr(void)
{
	char	*r;

	printf("\n== ft_substr ==\n");
	r = ft_substr("bonjour", 3, 2);
	report("(bonjour, 3, 2) -> jo", same(r, "jo"));
	free(r);
	r = ft_substr("bonjour", 0, 100);
	report("len trop grand -> bonjour", same(r, "bonjour"));
	free(r);
	r = ft_substr("bonjour", 50, 3);
	report("start trop grand -> \"\"", same(r, ""));
	free(r);
	r = ft_substr("bonjour", 7, 3);
	report("start == len -> \"\"", same(r, ""));
	free(r);
	r = ft_substr("bonjour", 2, 0);
	report("len 0 -> \"\"", same(r, ""));
	free(r);
	r = ft_substr(NULL, 0, 3);
	report("s NULL -> NULL", r == NULL);
}

/* ------------------------- GET_NEXT_LINE ------------------------ */

static void	write_file(const char *content)
{
	int	fd;

	fd = open(TMP_FILE, O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd < 0)
	{
		perror("open");
		exit(1);
	}
	write(fd, content, strlen(content));
	close(fd);
}

static void	drain(int fd)
{
	char	*line;

	line = get_next_line(fd);
	while (line != NULL)
	{
		free(line);
		line = get_next_line(fd);
	}
}

/* exp = tableau des lignes attendues, termine par NULL */
static void	test_gnl(const char *name, const char *content, const char **exp)
{
	int		fd;
	int		i;
	int		ok;
	char	*line;

	write_file(content);
	fd = open(TMP_FILE, O_RDONLY);
	i = 0;
	ok = 1;
	while (ok)
	{
		line = get_next_line(fd);
		if (!same(line, exp[i]))
			ok = 0;
		free(line);
		if (exp[i] == NULL)
			break ;
		i++;
	}
	drain(fd);
	close(fd);
	report(name, ok);
}

static void	test_gnl_all(void)
{
	const char	*e0[] = {NULL};
	const char	*e1[] = {"hello\n", NULL};
	const char	*e2[] = {"hello", NULL};
	const char	*e3[] = {"a\n", "b\n", "c\n", NULL};
	const char	*e4[] = {"a\n", "b\n", "c", NULL};
	const char	*e5[] = {"\n", NULL};
	const char	*e6[] = {"\n", "\n", "\n", NULL};
	const char	*e7[] = {"\n", "abc\n", "\n", "def", NULL};
	const char	*e8[] = {"une ligne un peu plus longue que le buffer\n",
		"et une autre\n", NULL};

	printf("\n== get_next_line (BUFFER_SIZE = %d) ==\n", BUFFER_SIZE);
	test_gnl("fichier vide", "", e0);
	test_gnl("une ligne avec \\n final", "hello\n", e1);
	test_gnl("une ligne sans \\n final", "hello", e2);
	test_gnl("3 lignes avec \\n final", "a\nb\nc\n", e3);
	test_gnl("3 lignes sans \\n final", "a\nb\nc", e4);
	test_gnl("un seul \\n", "\n", e5);
	test_gnl("seulement des \\n", "\n\n\n", e6);
	test_gnl("lignes vides melangees", "\nabc\n\ndef", e7);
	test_gnl("lignes plus longues que le buffer",
		"une ligne un peu plus longue que le buffer\net une autre\n", e8);
}

static void	test_gnl_errors(void)
{
	int	fd;

	printf("\n== get_next_line : cas d'erreur ==\n");
	report("fd = -1 -> NULL", get_next_line(-1) == NULL);
	report("fd = 1000 (non ouvert) -> NULL", get_next_line(1000) == NULL);
	write_file("abc\n");
	fd = open(TMP_FILE, O_RDONLY);
	close(fd);
	report("fd ferme -> NULL", get_next_line(fd) == NULL);
}

/* Si des fichiers sont donnes en argument, on les affiche ligne par ligne */
static void	print_file(const char *path)
{
	int		fd;
	int		n;
	char	*line;

	fd = open(path, O_RDONLY);
	if (fd < 0)
	{
		perror(path);
		return ;
	}
	printf("\n== lecture de %s ==\n", path);
	n = 1;
	line = get_next_line(fd);
	while (line != NULL)
	{
		printf("[%d] %s", n++, line);
		if (line[strlen(line) - 1] != '\n')
			printf("   <-- pas de \\n final\n");
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
}

int	main(int argc, char **argv)
{
	int	i;

	if (argc > 1)
	{
		i = 1;
		while (i < argc)
			print_file(argv[i++]);
		return (0);
	}
	test_strlen();
	test_strchr();
	test_strjoin();
	test_substr();
	test_gnl_all();
	test_gnl_errors();
	printf("\n==> %s (%d echec(s))\n",
		g_fail == 0 ? "TOUT EST OK" : "IL Y A DES ERREURS", g_fail);
	return (g_fail != 0);
}
