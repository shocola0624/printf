/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pf_print_xX.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/08 20:28:03 by skotera           #+#    #+#             */
/*   Updated: 2025/11/09 12:07:30 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

int	pf_print_x(va_list ap, char a)
{
	int				count;
	unsigned int	n;

	count = 0;
	n = va_arg(ap, unsigned int);
	count = ft_print_hex(n, a);
	return (count);
}

int	ft_print_hex(unsigned long long n, char a)
{
	int		digit;
	int		mod;
	char	c;

	digit = 0;
	if (n == 0)
		return (write (1, "0", 1));
	if (n / 16 > 0)
		digit = ft_print_hex(n / 16, a);
	mod = n % 16;
	if (mod < 10)
		c = mod + '0';
	else
		c = mod - 10 + a;
	write (1, &c, 1);
	digit++;
	return (digit);
}

int	pf_print_per(void)
{
	write (1, "%%", 1);
	return (1);
}
