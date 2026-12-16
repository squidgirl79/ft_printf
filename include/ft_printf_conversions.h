/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   ft_printf_conversions.h                            ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/04 18:58:31 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/07 17:14:42 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_CONVERSIONS_H
# define FT_PRINTF_CONVERSIONS_H

# include "ft_printf_utils.h"

char	*convert_char(va_list arg);
char	*convert_str(va_list arg);
char	*convert_ptr(va_list arg);
char	*convert_int(va_list arg);
char	*convert_unsigned(va_list arg);
char	*convert_hex(va_list arg);
char	*convert_hex_upper(va_list arg);
char	*convert_percent(void);

#endif
