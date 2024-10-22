/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 15:37:01 by paboute           #+#    #+#             */
/*   Updated: 2024/10/16 11:06:24 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int searchedChar)
{
	unsigned int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] == (char)searchedChar)
			return ((char *)&str[i]);
		i++;
	}
	if ((char)searchedChar == '\0')
		return ((char *)&str[i]);
	return (0);
}

/*
int main()
{
	printf("%s", ft_strchr("Je suis super", 's'));
	return 0;
}
*/
