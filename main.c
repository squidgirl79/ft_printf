/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   main.c                                             ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/11/16 16:52:57 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/06 18:07:09 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>

#include <stdio.h>
#include <limits.h>

int	main(void)
{
	int	number = 42;
	int	*pointer = &number;
	char	*null = NULL;
	printf("\nReturn: %i\n",    printf("%d", number));
	printf("\nReturn: %i\n", ft_printf("%d", number));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf("%%"));
	printf("\nReturn: %i\n", ft_printf("%%"));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf("\n \r"));
	printf("\nReturn: %i\n", ft_printf("\n \r"));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf("%p", &number));
	printf("\nReturn: %i\n", ft_printf("%p", &number));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf("\nhello world\n"));
	printf("\nReturn: %i\n", ft_printf("\nhello world\n"));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf("\n^numver: %i^ %%pwointer %p\n", number, pointer));
	printf("\nReturn: %i\n", ft_printf("\n^numver: %i^ %%pwointer %p\n", number, pointer));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf(" NULL %s NULL ", null));
	printf("\nReturn: %i\n", ft_printf(" NULL %s NULL ", null));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf(" NIL %p NIL ", null));
	printf("\nReturn: %i\n", ft_printf(" NIL %p NIL ", null));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf(" NIL %p NIL ", 0));
	printf("\nReturn: %i\n", ft_printf(" NIL %p NIL ", 0));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf(" CHAR %c CHAR ", 0));
	printf("\nReturn: %i\n", ft_printf(" CHAR %c CHAR ", 0));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf(" %d %d %d %d %d %d %d ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	printf("\nReturn: %i\n", ft_printf(" %d %d %d %d %d %d %d ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf(" %i %i %i %i %i %i %i ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	printf("\nReturn: %i\n", ft_printf(" %i %i %i %i %i %i %i ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf(" %u %u %u %u %u %u %u ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	printf("\nReturn: %i\n", ft_printf(" %u %u %u %u %u %u %u ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf(" %x %x %x %x %x %x %x ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	printf("\nReturn: %i\n", ft_printf(" %x %x %x %x %x %x %x ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf(" %X %X %X %X %X %X %X ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	printf("\nReturn: %i\n", ft_printf(" %X %X %X %X %X %X %X ", INT_MAX, INT_MIN, LONG_MAX, LONG_MIN, ULONG_MAX, 0, -42));
	write(1, "\n ---\n", 6);
	printf("\nReturn: %i\n",    printf("%%%c%%%s%%%d%%%i%%%u%%%x%%%X%%%% %%%c%%%s%%%d%%%i%%%u%%%x%%%X%%%% %%%c%%%s%%%d%%%i%%%u%%%x%%%X%%%% %c%%", 'A', "42", 42, 42 ,42 , 42, 42, 'B', "-42", -42, -42 ,-42 ,-42, 42, 'C', "0", 0, 0 ,0 ,0, 42, 0));
	printf("\nReturn: %i\n", ft_printf("%%%c%%%s%%%d%%%i%%%u%%%x%%%X%%%% %%%c%%%s%%%d%%%i%%%u%%%x%%%X%%%% %%%c%%%s%%%d%%%i%%%u%%%x%%%X%%%% %c%%", 'A', "42", 42, 42 ,42 , 42, 42, 'B', "-42", -42, -42 ,-42 ,-42, 42, 'C', "0", 0, 0 ,0 ,0, 42, 0));
ft_printf("%s", "Le");
}
