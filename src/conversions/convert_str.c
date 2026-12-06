/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_str.c                                      ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/04 18:36:29 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 15:53:34 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/ft_printf_conversions.h"

char	*convert_str(va_list arg)
{
	char	*ret;

	ret = ft_strdup(va_arg(arg, char *));
	if (!ret)
		return (NULL);
	return (ret);
}
