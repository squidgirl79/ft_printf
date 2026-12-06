/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_char.c                                     ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/04 18:25:53 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 15:52:17 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/ft_printf_conversions.h"

char	*convert_char(va_list arg)
{
	char	*ret;

	ret = malloc(2);
	if (!ret)
		return (NULL);
	ret[0] = (char)va_arg(arg, int);
	ret[1] = '\0';
	return (ret);
}
