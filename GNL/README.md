*This project has been created as part of the 42 curriculum by <lorlelie>.*

# get_next_line

## Description

**get_next_line** est un projet de l'école 42 (sujet version 14.3) en langage C.

L'objectif est d'écrire une fonction qui renvoie, à chaque appel, **une ligne** lue depuis un descripteur de fichier :

```c
char	*get_next_line(int fd);
```

Des appels répétés (dans une boucle, par exemple) permettent de lire entièrement un fichier, ligne par ligne, ou de lire l'entrée standard.

Comportement attendu :
- La ligne renvoyée contient le `\n` final, sauf si la fin du fichier est atteinte et que le fichier ne se termine pas par un `\n`.
- La fonction renvoie `NULL` quand il n'y a plus rien à lire, ou en cas d'erreur.
- Le projet doit fonctionner avec n'importe quelle valeur de `BUFFER_SIZE` (1, 42, 9999, 10000000, etc.).

Ce projet fait découvrir les **variables statiques** en C, la gestion de la mémoire dynamique (`malloc` / `free`) et l'appel système `read`.

Fonctions externes autorisées : `read`, `malloc`, `free`. La libft, `lseek` et les variables globales sont interdites.

### Fichiers

| Fichier | Contenu |
|---|---|
| `get_next_line.h` | Includes, `BUFFER_SIZE` par défaut, prototypes |
| `get_next_line.c` | `get_next_line`, `ft_read`, `ft_get_line`, `ft_clean` |
| `get_next_line_utils.c` | `ft_strlen`, `ft_strchr`, `ft_strjoin`, `ft_substr` |

## Instructions

### Compilation

Le projet se compile avec les flags habituels et l'option `-D BUFFER_SIZE=n`, qui définit la taille du buffer passé à `read` :

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
```

Si l'option `-D BUFFER_SIZE` est omise, la valeur par défaut définie dans `get_next_line.h` est utilisée (42).

### Utilisation

Il suffit d'inclure le header et d'appeler la fonction en boucle jusqu'à obtenir `NULL`. La ligne renvoyée est allouée avec `malloc` : c'est à l'appelant de la libérer avec `free`.

```c
#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("fichier.txt", O_RDONLY);
	line = get_next_line(fd);
	while (line != NULL)
	{
		printf("%s", line);
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (0);
}
```

### Tests

```bash
# Plusieurs tailles de buffer
cc -Wall -Wextra -Werror -D BUFFER_SIZE=1 main.c get_next_line.c get_next_line_utils.c
cc -Wall -Wextra -Werror -D BUFFER_SIZE=9999 main.c get_next_line.c get_next_line_utils.c
cc -Wall -Wextra -Werror -D BUFFER_SIZE=10000000 main.c get_next_line.c get_next_line_utils.c

# Fuites mémoire
valgrind --leak-check=full ./a.out fichier.txt
```

Cas à vérifier : fichier vide, fichier sans `\n` final, fichier contenant seulement des `\n`, lignes plus longues que `BUFFER_SIZE`, descripteur invalide, entrée standard.

## Explication et justification de l'algorithme

### Principe

L'algorithme repose sur une **variable statique** `stash`, un `char *` qui conserve entre deux appels tout ce qui a été lu avec `read` mais pas encore renvoyé. Sans elle, les octets lus au-delà du `\n` seraient perdus, car `read` ne permet pas de revenir en arrière (et `lseek` est interdit).

Un appel à `get_next_line` se déroule en trois étapes :

1. **Lire** (`ft_read`) : tant que `stash` ne contient pas de `\n` et que le fichier n'est pas fini, on lit `BUFFER_SIZE` octets dans un buffer temporaire, qu'on ajoute à la fin de `stash` avec `ft_strjoin`.
2. **Extraire** (`ft_get_line`) : on copie dans une nouvelle chaîne le début de `stash`, jusqu'au premier `\n` inclus (ou jusqu'à la fin s'il n'y en a pas), avec `ft_substr`.
3. **Nettoyer** (`ft_clean`) : on ne garde dans `stash` que ce qui suit le `\n`, c'est-à-dire le début des lignes suivantes. S'il ne reste rien, `stash` est libéré et remis à `NULL`.

### Pourquoi ce choix

- **Lecture minimale** : on s'arrête de lire dès qu'un `\n` est présent dans `stash`. Le fichier n'est jamais lu en entier à l'avance, comme le demande le sujet.
- **Indépendance vis-à-vis de `BUFFER_SIZE`** : `stash` peut contenir plusieurs lignes (grand buffer) ou seulement un morceau de ligne (buffer de 1). La boucle de lecture fonctionne dans les deux cas, car elle dépend de la présence du `\n` et non du nombre d'octets lus.
- **Gestion de la mémoire** : `ft_strjoin` libère l'ancien `stash` après avoir copié son contenu dans la nouvelle chaîne, ce qui évite toute fuite à chaque lecture. Tous les chemins d'erreur libèrent `buffer` et `stash`.
- **Simplicité** : un seul état (`stash`) est conservé entre les appels, et chaque étape correspond à une fonction courte, ce qui respecte la limite de 25 lignes de la norme.

### Valeurs de retour de `read`

| Valeur | Signification | Action |
|---|---|---|
| `> 0` | Des octets ont été lus | On les ajoute à `stash` et on continue si pas de `\n` |
| `0` | Fin du fichier | On sort de la boucle, on renvoie ce qui reste dans `stash` |
| `-1` | Erreur | On libère `buffer` et `stash`, on renvoie `NULL` |

### Limites

À chaque lecture, `ft_strjoin` recopie l'intégralité de `stash`. Pour une ligne très longue lue avec un très petit `BUFFER_SIZE`, le coût devient quadratique par rapport à la longueur de la ligne. Ce compromis a été accepté pour garder un code simple et lisible. Le comportement est indéfini si le fichier est modifié entre deux appels, ou si un fichier binaire est lu, comme le précise le sujet.

## Resources

### Références

- `man 2 read`
- `man 3 malloc` et `man 3 free`
- Documentation de Valgrind : https://valgrind.org/docs/manual/
- La Norme de l'école 42
- Sujet get_next_line, version 14.3

### Utilisation de l'IA

L'IA (Claude) a été utilisée comme outil d'aide à l'apprentissage, pour les tâches suivantes :
- proposer des schémas (flowcharts) décrivant les étapes de l'algorithme ;
- expliquer des messages d'erreur du compilateur ;
- générer un programme de test (`main.c`).

L'écriture et la compréhension du code de `get_next_line` restent mon travail. Chaque partie du code a été relue et testée par mes soins.
