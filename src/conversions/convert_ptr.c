/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_ptr.c                                      ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/04 18:35:48 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 18:00:58 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/ft_printf_conversions.h"

char	*convert_ptr(va_list arg)
{
	size_t const	ptr = va_arg(arg, size_t);
	char			*ret;

	if (!ptr)
		return (ft_strdup("(nil)"));
	ret = itoa_base_unsigned(ptr, "0123456789abcdef", 1);
	if (!ret)
		return (NULL);
	return (ret);
}
