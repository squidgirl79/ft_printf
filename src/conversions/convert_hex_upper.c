/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_hex_upper.c                                ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/06 01:20:15 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 18:01:58 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/ft_printf_conversions.h"

char	*convert_hex_upper(va_list arg)
{
	char	*ret;

	ret = itoa_base_unsigned(va_arg(arg, unsigned int), "0123456789ABCDEF", 0);
	if (!ret)
		return (NULL);
	return (ret);
}
