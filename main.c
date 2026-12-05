/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   main.c                                             ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/11/16 16:52:57 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/04 18:19:33 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>
#include <stdio.h>

int	main(void)
{
	int	number = 42;
	int	*pointer = &number;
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
}
