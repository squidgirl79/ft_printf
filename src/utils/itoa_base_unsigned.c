/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   itoa_base_unsigned.c                               ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/02 01:59:48 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 17:37:41 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/ft_printf_utils.h"

static int	num_len(size_t n, int base);

char	*itoa_base_unsigned(size_t nbr, char *base_str, int is_ptr)
{
	int const	base = ft_strlen(base_str);
	char		*ret;
	int			i;

	i = num_len(nbr, base);
	if (is_ptr)
		i += 2;
	ret = malloc(i + 1);
	if (!ret)
		return (NULL);
	ret[i--] = '\0';
	while (nbr / base)
	{
		ret[i--] = base_str[nbr % base];
		nbr /= base;
	}
	ret[i] = base_str[nbr % base];
	if (is_ptr)
	{
		ret[0] = '0';
		ret[1] = 'x';
	}
	return (ret);
}

static int	num_len(size_t n, int base)
{
	int	ret;

	ret = 1;
	while (n / base)
	{
		ret += 1;
		n /= base;
	}
	return (ret);
}
