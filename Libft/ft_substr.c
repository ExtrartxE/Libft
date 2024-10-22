/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 12:53:14 by paboute           #+#    #+#             */
/*   Updated: 2024/10/22 09:43:06 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*result;
	size_t	i;
	size_t	len_s;

	i = 0;
	if (!s)
		return (NULL);
	len_s = ft_strlen (s);
	if (start >= len_s)
		return (ft_strdup("\0"));
	if (len > len_s - start)
		len = len_s - start;
	result = malloc (sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	while (i < len)
	{
		result[i] = s[start];
		i++;
		start++;
	}
	result[i] = '\0';
	return (result);
}
/*
#include <stdio.h>

int main()
{
	char str[25] = "Je suis super";
	printf("%s", ft_substr(str, 8, 5));
	return (0);
}
*/