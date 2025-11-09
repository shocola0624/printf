/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pf_print_diu.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 15:41:43 by skotera           #+#    #+#             */
/*   Updated: 2025/11/09 14:56:34 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_count_digit(long long n);
static void	ft_print_nbr(long long num);

static int	ft_count_digit(long long n)
{
	int	count;

	count = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static void	ft_print_nbr(long long num)
{
	long long	mod;
	char		c;

	if (num / 10 != 0)
		ft_print_nbr(num / 10);
	mod = num % 10;
	if (mod < 0)
		mod *= -1;
	c = mod + '0';
	write (1, &c, 1);
}

int	pf_print_diu(va_list ap, int is_unsigned)
{
	int				n;
	unsigned int	un;
	int				count;

	if (!is_unsigned)
	{
		n = va_arg(ap, int);
		count = ft_count_digit(n);
		if (n < 0)
		{
			count++;
			write (1, "-", 1);
		}
		ft_print_nbr(n);
	}
	else
	{
		un = va_arg(ap, unsigned int);
		count = ft_count_digit(un);
		ft_print_nbr(un);
	}
	return (count);
}
