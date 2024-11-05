/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 11:30:31 by paboute           #+#    #+#             */
/*   Updated: 2024/10/10 11:39:56 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*d;
	unsigned int	i;

	if (!s)
		return (NULL);
	i = 0;
	d = (unsigned char *)s;
	while (n > 0)
	{
		d[i] = '\0';
		i++;
		n--;
	}
}
