/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   ft_printf_utils.h                                  ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/04 18:40:57 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 18:00:09 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_UTILS_H
# define FT_PRINTF_UTILS_H

# include <ft_printf.h>

size_t	ft_strlen(char *str);
char	*ft_strdup(char *str);
char	*itoa_base(ssize_t nbr, char *base_str);
char	*itoa_base_unsigned(size_t nbr, char *base_str, int is_ptr);

#endif
