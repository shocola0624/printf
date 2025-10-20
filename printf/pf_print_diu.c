/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pf_print_diu.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 15:41:43 by skotera           #+#    #+#             */
/*   Updated: 2025/10/20 17:47:56 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/printf.h"
#include <unistd.h>

static int	ft_count_digit_n(int n);
static int	ft_count_digit_un(unsigned int n);
static void	ft_print_n(int n);
static void	ft_print_un(unsigned int un);

static int	ft_count_digit_n(int n)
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

static int	ft_count_digit_un(unsigned int n)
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

static void	ft_print_n(int n)
{
	int		mod;
	char	c;
	
	if (n / 10 != 0)
		ft_print_n(n / 10);
	mod = n % 10;
	if (mod < 0)
		mod *= -1;
	c = mod + '0';
	write (1, &c, 1);
}

static void	ft_print_un(unsigned int un)
{
	unsigned int	mod;
	char			c;
	
	if (un / 10 != 0)
		ft_print_un(un / 10);
	mod = un % 10;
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
		count = ft_count_digit_n(n);
	}
	else
	{
		un = va_arg(ap, unsigned int);
		count = ft_count_digit_un(un);
	}
	if (!is_unsigned && n < 0)
	{
		count++;
		write (1, "-", 1);
	}
	// If you do bonus,
	// you have to consider whether u need to print (width - count) zeros.
	// Also, blank flag has to be considered
	ft_print_nbr(n, is_unsigned);
	return (count);
}
