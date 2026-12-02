/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   itoa_base.c                                        ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/02 01:59:48 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/02 17:43:22 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

static int	num_len(int n, int base);

char	*itoa_base(size_t nbr, char *base_str)
{
	int const	base = ft_strlen(base_str);
	char		*ret;
	int			i;

	i = num_len(nbr, base);
	ret = malloc(i);
	if (!ret)
		return (NULL);
	if (nbr < 0)
		ret[0] = '-';
	while (nbr / base)
	{
		ret[--i] = base_str[nbr % base];
		nbr /= base;
	}
	ret[--i] = base_str[nbr % base];
	return (ret);
}

static int	num_len(int n, int base)
{
	int	ret;

	ret = 1;
	if (n < 0 && ++ret)
		n *= -1;
	while (n / base && ++ret)
		n /= base;
	return (ret);
}
