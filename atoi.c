/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lusampai <lusampai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 15:30:08 by lusampai          #+#    #+#             */
/*   Updated: 2026/03/15 11:13:50 by lusampai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "functions.h"

long	ft_atoi(char *str)
{
	long	total;
	int		sign;

	sign = 1;
	total = 0;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
	{
		str++;
	}
	while(*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = sign * -1;
		str++;		
	}
	while (*str >= '0' && *str <= '9')
	{
		total = (total * 10) + (*str - '0');
		str++;
	}
	return (total * sign);
}
