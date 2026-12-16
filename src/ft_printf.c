/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   ft_printf.c                                        ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/10/17 14:28:36 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/07 17:11:01 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ft_printf_utils.h"
#include "../include/ft_printf_conversions.h"

static int	print_conversion(const char *str, va_list args);

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		ret;

	va_start(args, str);
	ret = 0;
	if (!str)
		return (-1);
	while (*str)
	{
		if (*str == '%')
			ret += print_conversion(++str, args);
		else
			ret += write(1, str, 1);
		str++;
	}
	va_end(args);
	return (ret);
}

static int	write_arg(char *str, char c)
{
	if (c == 'c')
		return (write(1, str, 1));
	return (write(1, str, ft_strlen(str)));
}

static int	print_conversion(const char *str, va_list args)
{
	char	*print;
	int		ret;

	print = NULL;
	ret = -1;
	if (*str == 'c')
		print = convert_char(args);
	else if (*str == 's')
		print = convert_str(args);
	else if (*str == 'p')
		print = convert_ptr(args);
	else if (*str == 'd' || *str == 'i')
		print = convert_int(args);
	else if (*str == 'u')
		print = convert_unsigned(args);
	else if (*str == 'x')
		print = convert_hex(args);
	else if (*str == 'X')
		print = convert_hex_upper(args);
	else if (*str == '%')
		print = convert_percent();
	if (print)
		ret = write_arg(print, *str);
	free(print);
	return (ret);
}
