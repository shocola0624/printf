/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pf_print_csp.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 14:27:29 by skotera           #+#    #+#             */
/*   Updated: 2025/10/20 16:02:03 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/printf.h"

int	pf_print_c(va_list ap)
{
	unsigned char	c;

	c = va_arg(ap, unsigned char);
	write (1, &c, 1);
	return (1);
}

int	pf_print_s(va_list ap)
{
	int			i;
	const char	*s;

	i = 0;
	s = va_arg(ap, const char *);
	while (s[i])
		write (1, &s[i++], 1);
	return (i);
}
