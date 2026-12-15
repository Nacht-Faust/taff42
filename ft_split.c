/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rphilipo <rphilipo@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:45:12 by rphilipo          #+#    #+#             */
/*   Updated: 2026/11/20 15:52:20 by rphilipo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

static int	ft_setnumber(char *s, char set)
{
	int	i;
	int	setnumber;
	int	flag;

	i = 0;
	setnumber = 0;
	while (s[i])
	{
		flag = 0;
		while (s[i] && s[i] != set)
		{
			if (flag == 0)
				setnumber++;
			flag = 1;
			i++;
		}
		if (s[i])
			i++;
	}
	return (setnumber);
}

static int	ft_splitlen(char *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static char	*fill(char *s, char c)
{
	char	*word;
	int		j;

	j = 0;
	word = malloc (sizeof(char) * (ft_splitlen(s, c) + 1));
	if (!word)
		return (NULL);
	while (s[j] && s[j] != c)
	{
		word[j] = s[j];
		j++;
	}
	word[j] = '\0';
	return (word);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		setnumber;
	char	**fsplit;

	i = 0;
	if (!s)
		return (NULL);
	setnumber = ft_setnumber((char *)s, c);
	fsplit = malloc (sizeof(char *) * (setnumber + 1));
	if (!fsplit)
		return (NULL);
	fsplit[setnumber] = NULL;
	while (i < setnumber)
	{
		while (*s && *s == c)
			s++;
		fsplit[i] = fill((char *)s, c);
		if (!fsplit[i])
			return (NULL);
		s += ft_splitlen((char *)s, c);
		i++;
	}
	return (fsplit);
}

/*int	main()
{
	char	split[] = "  Noah   de cajoux a une grosse veste sa  race  ";
	char	c = ' ';
	char	**fsplit;
	int	setnumber;
	int	i;

	i = 0;
	setnumber = ft_setnumber(split, c);
	printf("%d\n", setnumber);
	fsplit = ft_split(split, c);
	while (i < setnumber)
	{
		printf("tab[%d] = %s\n", i, fsplit[i]);
		i++;
	}
}*/
