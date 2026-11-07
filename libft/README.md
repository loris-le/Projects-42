*This project has been created as part of the 42 curriculum by lorlelie.*

# Libft

## Description

**Libft** est le premier projet de programmation en C du cursus 42. Son objectif est de créer sa propre bibliothèque statique, `libft.a`, regroupant des fonctions de la libc réimplémentées ainsi que des fonctions utilitaires supplémentaires. Cette bibliothèque est conçue pour être réutilisée dans les projets C suivants du cursus.

Le projet permet de :

- comprendre le fonctionnement interne des fonctions standard de la libc ;
- maîtriser les pointeurs et la gestion de la mémoire (`malloc`, `free`) ;
- manipuler les chaînes de caractères et les zones mémoire ;
- manipuler des listes chaînées ;
- structurer un projet avec un `Makefile` ;
- respecter la Norme 42.

### Contraintes techniques

- Le code est écrit en C et respecte la Norme 42.
- Les variables globales sont interdites.
- Les fonctions auxiliaires sont déclarées `static`.
- Chaque fichier `.c` se compile avec `-Wall -Wextra -Werror`.
- La bibliothèque est créée avec la commande `ar` (l'utilisation de `libtool` est interdite).
- Tous les fichiers sont placés à la racine du dépôt, et `libft.a` est généré à la racine.
- Aucune fuite mémoire n'est tolérée.

### Contenu de la bibliothèque

La bibliothèque est découpée en trois parties.

#### Partie 1 : Fonctions de la libc

Ces fonctions reproduisent le comportement et le prototype des originales décrits dans le `man`. Seul le nom change : il est préfixé par `ft_` (par exemple, `strlen` devient `ft_strlen`).

| Catégorie | Fonctions |
|-----------|-----------|
| Classification de caractères | `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint` |
| Conversion de casse | `ft_toupper`, `ft_tolower` |
| Chaînes de caractères | `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr` |
| Mémoire | `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp` |
| Conversion | `ft_atoi` |
| Allocation (avec `malloc`) | `ft_calloc`, `ft_strdup` |

Les fonctions de classification (`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`) renvoient `1` si le caractère correspond à la classe testée, et `0` sinon.

Si `nmemb` ou `size` vaut `0`, `ft_calloc` renvoie un pointeur unique pouvant être passé à `free()`.

#### Partie 2 : Fonctions supplémentaires

Fonctions absentes de la libc, ou existant sous une autre forme.

| Fonction | Prototype | Description |
|----------|-----------|-------------|
| `ft_substr` | `char *ft_substr(char const *s, unsigned int start, size_t len);` | Alloue et renvoie une sous-chaîne de `s`, commençant à l'index `start`, d'une longueur maximale de `len`. |
| `ft_strjoin` | `char *ft_strjoin(char const *s1, char const *s2);` | Alloue et renvoie une nouvelle chaîne, résultat de la concaténation de `s1` et `s2`. |
| `ft_strtrim` | `char *ft_strtrim(char const *s1, char const *set);` | Alloue et renvoie une copie de `s1` sans les caractères de `set` au début et à la fin. |
| `ft_split` | `char **ft_split(char const *s, char c);` | Alloue et renvoie un tableau de chaînes obtenu en découpant `s` selon le délimiteur `c`. Le tableau est terminé par `NULL`. |
| `ft_itoa` | `char *ft_itoa(int n);` | Alloue et renvoie la chaîne représentant l'entier `n`. Les nombres négatifs sont gérés. |
| `ft_strmapi` | `char *ft_strmapi(char const *s, char (*f)(unsigned int, char));` | Applique `f` à chaque caractère de `s` (index et caractère en arguments) et renvoie la nouvelle chaîne ainsi créée. |
| `ft_striteri` | `void ft_striteri(char *s, void (*f)(unsigned int, char *));` | Applique `f` à chaque caractère de `s` (index et adresse du caractère en arguments), ce qui permet de le modifier. |
| `ft_putchar_fd` | `void ft_putchar_fd(char c, int fd);` | Écrit le caractère `c` sur le descripteur de fichier `fd`. |
| `ft_putstr_fd` | `void ft_putstr_fd(char *s, int fd);` | Écrit la chaîne `s` sur le descripteur de fichier `fd`. |
| `ft_putendl_fd` | `void ft_putendl_fd(char *s, int fd);` | Écrit la chaîne `s` suivie d'un retour à la ligne sur le descripteur de fichier `fd`. |
| `ft_putnbr_fd` | `void ft_putnbr_fd(int n, int fd);` | Écrit l'entier `n` sur le descripteur de fichier `fd`. |

En cas d'échec d'allocation, les fonctions qui utilisent `malloc` renvoient `NULL`.

#### Partie 3 : Listes chaînées

Les fonctions de cette partie manipulent des listes chaînées à l'aide de la structure suivante, déclarée dans `libft.h` :

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

- `content` : les données contenues dans le maillon (le type `void *` permet de stocker n'importe quel type de données) ;
- `next` : l'adresse du maillon suivant, ou `NULL` s'il s'agit du dernier.

| Fonction | Prototype | Description |
|----------|-----------|-------------|
| `ft_lstnew` | `t_list *ft_lstnew(void *content);` | Alloue et renvoie un nouveau maillon dont `content` est initialisé avec le paramètre et `next` avec `NULL`. |
| `ft_lstadd_front` | `void ft_lstadd_front(t_list **lst, t_list *new);` | Ajoute le maillon `new` au début de la liste. |
| `ft_lstsize` | `int ft_lstsize(t_list *lst);` | Compte le nombre de maillons de la liste. |
| `ft_lstlast` | `t_list *ft_lstlast(t_list *lst);` | Renvoie le dernier maillon de la liste. |
| `ft_lstadd_back` | `void ft_lstadd_back(t_list **lst, t_list *new);` | Ajoute le maillon `new` à la fin de la liste. |
| `ft_lstdelone` | `void ft_lstdelone(t_list *lst, void (*del)(void *));` | Libère le contenu du maillon avec `del`, puis le maillon lui-même, sans libérer le suivant. |
| `ft_lstclear` | `void ft_lstclear(t_list **lst, void (*del)(void *));` | Supprime et libère le maillon donné et tous ses successeurs, puis met le pointeur de la liste à `NULL`. |
| `ft_lstiter` | `void ft_lstiter(t_list *lst, void (*f)(void *));` | Parcourt la liste et applique `f` au contenu de chaque maillon. |
| `ft_lstmap` | `t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));` | Crée une nouvelle liste en appliquant `f` au contenu de chaque maillon. `del` supprime le contenu d'un maillon si nécessaire. Renvoie `NULL` en cas d'échec d'allocation. |

## Instructions

### Compilation

La bibliothèque se compile avec le `Makefile` présent à la racine du dépôt (compilateur `cc`, options `-Wall -Wextra -Werror`) :

```bash
make        # compile les fichiers sources et génère libft.a
make clean  # supprime les fichiers objets (.o)
make fclean # supprime les fichiers objets et libft.a
make re     # recompile entièrement la bibliothèque
```

Le `Makefile` contient au minimum les règles `$(NAME)`, `all`, `clean`, `fclean` et `re`, et ne relie pas la bibliothèque inutilement.

### Utilisation

1. Inclure le header dans les fichiers sources :

```c
#include "libft.h"
```

2. Compiler son programme en liant la bibliothèque :

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o programme
```

### Vérification de la Norme

```bash
norminette
```

## Ressources

### Références

- Pages du manuel des fonctions de la libc : `man 3 <fonction>`
- Sujet officiel du projet Libft (version 19.2)
- [Norminette, outil de vérification de la Norme 42](https://github.com/42School/norminette)
- Documentation sur les listes chaînées et la gestion de la mémoire en C

### Utilisation de l'IA

L'IA a été utilisée comme outil d'aide à l'apprentissage, et non pour obtenir directement des réponses. Elle a servi pour :

- **la compréhension du sujet** : traduction du sujet en français ;
- **la compréhension des fonctions** : explication du fonctionnement de certaines fonctions des parties 1, 2 et 3, de leurs cas limites et des sécurités à prévoir (par exemple `ft_split`, `ft_strtrim`, `ft_lstadd_back`) ;
- **la correction et le débogage** : aide à l'analyse d'erreurs et de résultats inattendus ;
- **la documentation** : rédaction de ce `README.md`.

Le code a ensuite été relu, compris, testé et validé par l'auteur.
