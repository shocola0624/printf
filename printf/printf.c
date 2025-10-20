/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:32:23 by skotera           #+#    #+#             */
/*   Updated: 2025/10/20 16:58:45 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/printf.h"
#include <unistd.h>

static int	print_arg(va_list ap, const char *s1);
static int	check_type(va_list ap, const char c);

int	ft_printf(const char *s1, ...)
{
	int		count;
	va_list	ap;

	va_start(ap, s1);
	if (pf_error_check(ap, s1))
		return (-1);
	count = print_arg(ap, s1);
	return (count);
}

static int	print_arg(va_list ap, const char *s1)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s1[i])
	{
		if (s1[i] == '%')
			count += check_type(ap, s1[++i]);
		else
		{
			write (1, &s1[i], 1);
			count++;
		}
		i++;
	}
	return (count);
}

// if u do bonus,
// u have to check "-0.# +" flags
// they may be more than one
static int	check_type(va_list ap, const char c)
{
	if (c == 'c')
		pf_print_c(ap);
	else if (c == 's')
		pf_print_s(ap);
	else if (c == 'p')
		pf_print_p(ap);
	else if (c == 'd' || c == 'i')
		pf_print_diu(ap, 0);
	else if (c == 'u')
		pf_print_diu(ap, 1);
	else if (c == 'x')
		pf_print_x(ap);
	else if (c == 'X')
		pf_print_X(ap);
	else if (c == '%')
		pf_print_per(ap);
}