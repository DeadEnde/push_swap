/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ajamlily <ajamlily@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 15:48:40 by ajamlily          #+#    #+#             */
/*   Updated: 2026/11/16 18:53:05 by ajamlily         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stddef.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdlib.h>

int		ft_printf(const char *fmt, ...);
int		ft_putptr_arg(va_list arg);
int		ft_putdec_arg(va_list arg);
int		ft_putunb_arg(va_list arg);
int		ft_puthex_arg(va_list arg, char type);
char	*ft_utoa_base(size_t nb, size_t base, char *base_letters);
int		ft_putstr(const char *s);
int		ft_putchr(char c);

#endif
