/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:32:23 by skotera           #+#    #+#             */
/*   Updated: 2025/11/09 14:56:44 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_type(va_list ap, const char c);

int	ft_printf(const char *s1, ...)
{
	int		count;
	va_list	ap;

	va_start(ap, s1);
	count = 0;
	while (*s1)
	{
		if (*s1 == '%')
			count += check_type(ap, *(++s1));
		else
		{
			write (1, s1, 1);
			count++;
		}
		s1++;
	}
	va_end(ap);
	return (count);
}

static int	check_type(va_list ap, const char c)
{
	if (c == 'c')
		return (pf_print_c(ap));
	else if (c == 's')
		return (pf_print_s(ap));
	else if (c == 'p')
		return (pf_print_p(ap));
	else if (c == 'd' || c == 'i')
		return (pf_print_diu(ap, 0));
	else if (c == 'u')
		return (pf_print_diu(ap, 1));
	else if (c == 'x')
		return (pf_print_x(ap, 'a'));
	else if (c == 'X')
		return (pf_print_x(ap, 'A'));
	else if (c == '%')
		return (pf_print_per());
	return (0);
}
