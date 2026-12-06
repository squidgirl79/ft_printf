/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   ft_strlen.c                                        ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/02 15:38:32 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 00:56:37 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf_utils.h>

size_t	ft_strlen(char *str)
{
	size_t	ret;

	ret = 0;
	while (*str++)
		ret++;
	return (ret);
}
