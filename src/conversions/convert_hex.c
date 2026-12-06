/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_hex.c                                      ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/06 01:07:11 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 18:01:39 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/ft_printf_conversions.h"

char	*convert_hex(va_list arg)
{
	char	*ret;

	ret = itoa_base_unsigned(va_arg(arg, unsigned int), "0123456789abcdef", 0);
	if (!ret)
		return (NULL);
	return (ret);
}
