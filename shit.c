/* ************************************************************************** */
/*                                                                            */
/*                                                       .     codam.nl       */
/*   shit.c                                             ":"                   */
/*                                                    ___:____     |"\/"|     */
/*   By: embrugge <embrugge@student.codam.nl>       ,'        `.    \  /      */
/*                                                  |  v~       \___/  |      */
/*   Created: 2026/12/07 17:01:57 by embrugge     ~^~^~^~^~^~^~^~^~^~^~^~^~   */
/*   Updated: 2026/12/07 17:24:07 by embrugge        ~       ~       ~        */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "ft_printf.h"
#include <unistd.h>

int main(void)
{
	int pip[2];

	pipe(&pip[0]);
	dup2(pip[1], 1);
	close(1);
	dprintf(2, "retval: %i\n", ft_printf("shit"));
	dprintf(2, "retval: %i\n", printf("shit"));
	return 0;
}
