/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   main.c                                             ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/11/16 16:52:57 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/02 17:23:59 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <ft_printf.h>
#include <stdio.h>

int	main(void)
{
	int	number = 42;
	int	*pointer = &number;
	printf("\n^%i^\n",    printf("hello world "));
	printf("\n^%i^\n",    printf("\n^numver: %i^ %%pwointer %p\n", number, pointer));

	printf("\n^%i^\n", ft_printf("hello world "));
	printf("\n^%i^\n", ft_printf("\n^numver: %i^ %%pwointer %p\n", number, pointer));
}
