/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lusampai <lusampai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/15 12:00:00 by lusampai          #+#    #+#             */
/*   Updated: 2026/03/15 12:00:00 by lusampai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "functions.h"

static int	ft_streq(char *a, char *b)
{
	while (*a && *b && *a == *b)
	{
		a++;
		b++;
	}
	return (*a == *b);
}

char	*dict_lookup(t_dict *dict, char *key)
{
	int	i;

	i = 0;
	while (dict[i].key)
	{
		if (ft_streq(dict[i].key, key))
			return (dict[i].value);
		i++;
	}
	return (NULL);
}

static void	print_word(t_dict *dict, long n)
{
	char	key[20];
	char	*word;

	sprintf(key, "%ld", n);
	word = dict_lookup(dict, key);
	if (word)
		write(1, word, ft_strlen(word));
}

void	print_number(t_dict *dict, long n)
{
	if (n < 0)
	{
		write(1, "minus ", 6);
		print_number(dict, -n);
		return ;
	}
	if (n >= 1000000000000L)
	{
		print_number(dict, n / 1000000000000L);
		write(1, " ", 1);
		print_word(dict, 1000000000000L);
		if (n % 1000000000000L)
		{
			write(1, " ", 1);
			print_number(dict, n % 1000000000000L);
		}
		return ;
	}
	if (n >= 1000000000L)
	{
		print_number(dict, n / 1000000000L);
		write(1, " ", 1);
		print_word(dict, 1000000000L);
		if (n % 1000000000L)
		{
			write(1, " ", 1);
			print_number(dict, n % 1000000000L);
		}
		return ;
	}
	if (n >= 1000000)
	{
		print_number(dict, n / 1000000);
		write(1, " ", 1);
		print_word(dict, 1000000);
		if (n % 1000000)
		{
			write(1, " ", 1);
			print_number(dict, n % 1000000);
		}
		return ;
	}
	if (n >= 1000)
	{
		print_number(dict, n / 1000);
		write(1, " ", 1);
		print_word(dict, 1000);
		if (n % 1000)
		{
			write(1, " ", 1);
			print_number(dict, n % 1000);
		}
		return ;
	}
	if (n >= 100)
	{
		print_number(dict, n / 100);
		write(1, " ", 1);
		print_word(dict, 100);
		if (n % 100)
		{
			write(1, " ", 1);
			print_number(dict, n % 100);
		}
		return ;
	}
	if (n >= 20)
	{
		print_word(dict, (n / 10) * 10);
		if (n % 10)
		{
			write(1, "-", 1);
			print_word(dict, n % 10);
		}
		return ;
	}
	print_word(dict, n);
}
