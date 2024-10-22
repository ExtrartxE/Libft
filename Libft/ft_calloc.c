/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/15 09:53:20 by paboute           #+#    #+#             */
/*   Updated: 2024/10/22 12:40:43 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	unsigned char	*dest;
	size_t			i;

	i = 0;
	if ((size != 0 && (count * size) / size != count) || (size >= 2147483647
			&& count >= 2147483647))
		return (NULL);
	dest = malloc(count * size);
	if (!dest)
		return (NULL);
	while (i < (count * size))
	{
		dest[i] = 0;
		i++;
	}
	return (dest);
}
