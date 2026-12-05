/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_ptr.c                                      ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/04 18:35:48 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/04 18:36:07 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

char	*convert_ptr(va_list arg)
{
	char	*ret;

	ret = itoa_base(va_arg(arg, unsigned long long), "0123456789abcdef");
	if (!ret)
		return (NULL);
	return (ret);
}
