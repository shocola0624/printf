/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:10:34 by skotera           #+#    #+#             */
/*   Updated: 2025/11/08 19:25:43 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTF_H
# define PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *s1, ...);

int		pf_error_check(va_list ap, const char *s1);
// int	type_error(va_list ap);
// int	args_error(va_list ap);
// int	percent_error(const char *s);

// void	print_arg(va_list ap, const char *s1);

void	print_s(va_list ap, const char *s1); // cspdiuxX%
// this may be replaced by static void

#endif