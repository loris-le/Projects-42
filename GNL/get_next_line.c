#include "get_next_line.h"

char	*get_next_line(int fd)
{
    static char *stash;
    char *line;
    
    if(fd < 0 || BUFFER_SIZE < 0)
        return NULL;
    stash = ft_read(fd, stash);
    if(stash == NULL)
        return NULL;
    line = ft_get_line(stash);
    if(line == NULL)
    {
        free(stash);
        stash = NULL;
        return NULL;
    }
    stash = ft_clean(stash);
    return line;
}
char	*ft_read(int fd, char *stash)
{
    char *buffer;
    int check;
    buffer = malloc((sizeof(char)) * (BUFFER_SIZE + 1));
    if(buffer == NULL)
    {
        free (stash);
        return NULL;
    }
    check = 1;
	while (check > 0
		&& (stash == NULL || ft_strchr(stash, '\n') == NULL))
	{
		check = read(fd, buffer, BUFFER_SIZE);
		if (check == -1)
		{
			free(buffer);
			free(stash);
			return (NULL);
		}
		if (check == 0)
			break ;
		buffer[check] = '\0';
		stash = ft_strjoin(stash, buffer);
		if (stash == NULL)
		{
			free(buffer);
			return (NULL);
		}
	}
	free(buffer);
	return (stash);   
}
char	*ft_get_line(char *stash)
{
    int i;
    char *line;
    i = 0;
    if(stash == NULL || stash[i] == '\0')
        return NULL;
    while (stash[i] != '\0' && stash[i] != '\n')
    {
        i++;
    }
    if(stash[i] == '\n')
        i++;
    line = ft_substr(stash, 0, i);
    return line;
}

char	*ft_clean(char *stash)
{
    int i;
    char *rest;

    i = 0;
    while (stash[i] != '\0' && stash[i] != '\n')
    {
        i++;
    }
    if(stash[i] == '\0')
    {
        free(stash);
        return NULL;
    }
    i++;
    if(stash[i] == '\0')
    {
        free(stash);
        return NULL;
    }
    rest = ft_substr(stash, i, ft_strlen(stash) - i);
    free(stash);
    return rest;
}
