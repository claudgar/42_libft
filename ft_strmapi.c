/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/19 17:42:24 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 14:08:41 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned
int, char))
{
	char			*new_str;
	unsigned int	i;

	if (s == NULL)
		return (NULL);
	new_str = ft_strdup(s);
	if (new_str == NULL)
		return (NULL);
	i = 0;
	while (new_str[i] != '\0')
	{
		new_str[i] = f(i, new_str[i]);
		i++;
	}
	return (new_str);
}

/*char	to_uppercase(unsigned int i, char c)
{
	(void) i;
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	else
		return (c);
}
int	main(void)
{
	char str[] = "hello";
	char *result;
	
	result = ft_strmapi(str, to_uppercase);
	printf("%s\n", result);
	free(result);
	return (0);
}*/

/*steps:
1.- Check if 's' is NULL; if so, return NULL.
3. Call ft_strdup to create a duplicate of the string 's' and assign 
   it to 'new_str'.
4. Check if 'new_str' is NULL (allocation failed); if so, return NULL.
5. Loop through each character in 'new_str' using an index variable 'i'.
6. For each character, call function 'f' with the current index 'i' 
   and the character at 'new_str[i]'.
7. Assign the result of function 'f' back to 'new_str[i]', modifying it.
8. Continue the loop until reaching the null terminator of 'new_str'.
9. Return the modified string 'new_str'.
*/