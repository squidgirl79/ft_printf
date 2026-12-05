/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_int.c                                      ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/04 18:32:59 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/04 18:33:48 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

char	*convert_int(va_list arg)
{
	char	*ret;

	ret = itoa_base(va_arg(arg, int), "0123456789");
	if (!ret)
		return (NULL);
	return (ret);
}
