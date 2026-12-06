/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_unsigned.c                                 ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/06 01:20:43 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 01:20:56 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

char	*convert_unsigned(va_list arg)
{
	char	*ret;

	ret = itoa_base_unsigned(va_arg(arg, size_t), "0123456789");
	if (!ret)
		return (NULL);
	return (ret);
}
