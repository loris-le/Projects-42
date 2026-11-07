/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lorlelie <lorlelie@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:06:06 by username          #+#    #+#             */
/*   Updated: 2026/10/27 12:06:54 by lorlelie         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

size_t	ft_strlcat(char *dst, const char *src, size_t buffer)
{
	size_t	dlen;
	size_t	slen;

	dlen = 0;
	slen = 0;
	while (dst[dlen] != '\0')
		dlen++;
	if (dlen >= buffer)
	{
		while (src[slen] != '\0')
			slen++;
		return (buffer + slen);
	}
	while (src[slen] != '\0' && (dlen + slen + 1) < buffer)
	{
		dst[dlen + slen] = src[slen];
		slen++;
	}
	dst[dlen + slen] = '\0';
	while (src[slen] != '\0')
		slen++;
	return (dlen + slen);
}

// int main(void)
// {
//     char dest[3] = "abc";
//     char src[5] = "hello";
//     printf("%s\n",dest);
//     printf("%zu\n",ft_strlcat(dest, src, 0));
//     printf("%s",dest);
// }
