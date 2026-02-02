/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 22:09:33 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 13:46:57 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int,
char*))
{
	unsigned int	i;

	if (s == NULL || f == NULL)
		return ;
	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}

/*void	modification(unsigned int index, char *c)
{
	(void)index;
	*c += 1;
}

int	main(void)
{
	char	str[] = "hello";

	ft_striteri(str, modification);
	printf("%s\n", str);
	return (0);
}*/
/* steps:
1. Declare function ft_striteri with parameters: string 's' and 
function pointer 'f'.
2. Check if 's' or 'f' is NULL; if so, exit the function (return).
3. Loop through each character in string 's' using an index.
4. For each character, call function 'f' with the current index and 
the character pointer.
5. The function modifies the string directly and does not return 
any value.
*/