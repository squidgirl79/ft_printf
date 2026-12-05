/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   convert_percent.c                                  ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/04 18:34:18 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/04 18:34:46 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

char	*convert_percent(void)
{
	char	*ret;

	ret = malloc(2);
	if (!ret)
		return (NULL);
	ret[0] = '%';
	ret[1] = '\0';
	return (ret);
}
