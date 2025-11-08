/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pf_print_csp.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:27:29 by skotera           #+#    #+#             */
/*   Updated: 2025/11/08 20:50:12 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

int	pf_print_c(va_list ap)
{
	unsigned char	c;

	c = va_arg(ap, unsigned char);
	return (write (1, &c, 1));
}

int	pf_print_s(va_list ap)
{
	int			len;
	const char	*s;

	len = 0;
	s = va_arg(ap, const char *);
	if (!s)
		return (write (1, "(null)", 6));
	while (s[len])
		len++;
	return (write (1, s, len));
}

int	pf_print_p(va_list ap)
{
	int		count;
	void	*p;

	count = 0;
	p = va_arg(ap, void *);
	if (!p)
		return (write (1, "(nil)", 5));
	count += write (1, "0x", 2);
	count += ft_print_hex((unsigned long long)p, 'a');
	return (count);
}
