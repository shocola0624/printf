/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pf_error.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:55:47 by skotera           #+#    #+#             */
/*   Updated: 2025/10/20 14:02:00 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/printf.h"

static int	type_error(va_list ap, const char *s1);
static int	args_error(va_list ap, const char *s1);
static int	percent_error(const char *s);

int	pf_error_check(va_list ap, const char *s1)
{
	va_list	ap1;
	va_list	ap2;

	va_copy(ap1, ap);
	va_copy(ap2, ap);
	if (type_error(ap1, s1)
	|| args_error(ap2, s1)
	|| percent_error(s1))
		return (1);
	return (0);
}

static int	type_error(va_list ap, const char *s1)
{
	int	i;

	i = 0;
	while (s1[i])
	{
		i++;
	}
}
