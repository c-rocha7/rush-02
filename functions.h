/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   functions.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lusampai <lusampai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 11:34:29 by lusampai          #+#    #+#             */
/*   Updated: 2026/03/15 10:46:24 by lusampai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct s_dict{
	char *key;
	char *value;
} t_dict;

int		ft_strlen(char *str);
long		ft_atoi(char *str);
	t_dict	*opener(void);
	int		reader(int fd, t_dict *numbers);
	char	*dict_lookup(t_dict *dict, char *key);
	void	print_number(t_dict *dict, long n);

#endif
