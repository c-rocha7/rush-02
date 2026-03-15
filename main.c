/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lusampai <lusampai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 11:29:40 by lusampai          #+#    #+#             */
/*   Updated: 2026/03/15 09:56:49 by lusampai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "functions.h"

int main(int argc, char **argv)
{
	t_dict	*numbers;
	long		number;

	if (argc == 2)
	{
		numbers = opener();
		if (!numbers)
		{
			write(1, "Erro ao tentar abrir/ler o dicionário", 39);
			return (1);
		}
		number = ft_atoi(argv[1]);
		print_number(numbers, number);
		write(1, "\n", 1);
		free(numbers);
	}
	else if (argc == 3)
	{
		
	}
	else
	{
		write(1, "Você deve inserir uma quantidade válidade argumentos", 55);
	}
	return (0);
}
