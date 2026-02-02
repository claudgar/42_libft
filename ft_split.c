/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 23:19:45 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 14:22:38 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_words_count(const char *s, char c)
{
	size_t	count;
	int		in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		if (*s == c)
		{
			in_word = 0;
		}
		s++;
	}
	return (count);
}

static int	next_word_index(const char *s, char c, int *i)
{
	while (s[*i] == c && s[*i] != '\0')
		(*i)++;
	return (*i);
}

char	**ft_split(char const *s, char c)
{
	char	**split;
	int		words;
	int		i;
	int		j;
	int		h;

	j = 0;
	i = 0;
	h = 0;
	words = ft_words_count(s, c);
	split = malloc((words + 1) * sizeof(char *));
	if (split == NULL)
		return (NULL);
	while (s[i] != '\0')
	{
		j = next_word_index(s, c, &i);
		while (s[i] != c && s[i] != '\0')
			i++;
		if (j < i)
			split[h++] = ft_substr(s, j, i - j);
	}
	split[h] = NULL;
	return (split);
}

/*int	main(void)
{
	char *s = "   i was     sleeping";
	char c = ' ';
	char **result = ft_split(s, c);
	int i = 0;
	while(result[i])
	{
		printf("%s\n", result[i]);
		i++;
	}
	return(0);
}*/