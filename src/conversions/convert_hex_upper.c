/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_hex_upper.c                                ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/06 01:20:15 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 01:20:31 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

char	*convert_hex_upper(va_list arg)
{
	char	*ret;

	ret = itoa_base(va_arg(arg, ssize_t), "0123456789ABCDEF");
	if (!ret)
		return (NULL);
	return (ret);
}
