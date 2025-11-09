/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skotera <skotera@student.42tokyo.jp>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/20 11:10:34 by skotera           #+#    #+#             */
/*   Updated: 2025/11/09 14:56:57 by skotera          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *s1, ...);
int	pf_print_c(va_list ap);
int	pf_print_s(va_list ap);
int	pf_print_p(va_list ap);
int	pf_print_diu(va_list ap, int is_unsigned);
int	pf_print_x(va_list ap, char a);
int	ft_print_hex(unsigned long long n, char a);
int	pf_print_per(void);

#endif