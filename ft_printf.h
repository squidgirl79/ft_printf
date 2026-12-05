/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   ft_printf.h                                        ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/11/16 18:11:55 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/04 18:58:21 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

# include <ft_printf_utils.h>
# include <ft_printf_conversions.h>

int		ft_printf(const char *str, ...);


#endif
