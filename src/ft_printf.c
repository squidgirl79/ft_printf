/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   ft_printf.c                                        ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/10/17 14:28:36 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/04 18:47:43 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

static int	print_conversion(const char *str, va_list args);

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		ret;

	va_start(args, str);
	ret = 0;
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

static int	write_arg(char *str)
{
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
	// else if (*str == 's')
	// 	print =	convert_str(args);
	else if (*str == 'i' || *str == 'd')
		print =	convert_int(args);
	else if (*str == 'p')
		print =	convert_ptr(args);
	else if (*str == '%')
		print =	convert_percent();
	if (print)
	{
		ret = 0;
		if (*str == 'p')
		{
			ret += write(1, "0x", 2);
		}
		ret += write_arg(print);
	}
	free(print);
	return (ret);
}
