/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printunsigned.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymarmoud <ymarmoud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 15:17:20 by ymarmoud          #+#    #+#             */
/*   Updated: 2026/02/15 15:30:29 by ymarmoud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printunsigned(unsigned int n)
{
	int	cnt;

	cnt = 0;
	if (n >= 10)
	{
		cnt += ft_printunsigned(n / 10);
	}
	cnt += ft_printchar((n % 10) + '0');
	return (cnt);
}
