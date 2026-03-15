/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   open_read.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lusampai <lusampai@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/14 14:57:38 by lusampai          #+#    #+#             */
/*   Updated: 2026/03/15 11:45:46 by lusampai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "functions.h"

#define BUFFSIZE (690*1024)

int reader(int fd, t_dict *numbers)
{
    unsigned char *buf = malloc(BUFFSIZE);
    char *ptr;
    int i = 0;
    ssize_t bytes_read;

    if (fd < 0 || !buf)
    {
        free(buf);
        return (-1);
    }
    bytes_read = read(fd, buf, BUFFSIZE - 1);
    if (bytes_read <= 0)
    {
        free(buf);
        return (-1);
    }
    buf[bytes_read] = '\0';
    ptr = (char *)buf;
    while (*ptr)
    {
        while (*ptr == '\n' || *ptr == ' ') ptr++; // enquanto o ponteiro for \n ou um espaço, o ponteiro passará para o próx endereço de memória
        if (*ptr == '\0') break; // se a string chegar no final, para o while externo (break)
        numbers[i].key = ptr; // atribui tudo à key
        while (*ptr && *ptr != ':') ptr++; // vai andando na string enquanto ela existir até chegar no :
        if (*ptr == ':') *ptr++ = '\0'; // quando chegar no : corta a string adicionando um \0 onde tem o : e passando para o próx endereço de memória
        while (*ptr == ' ') ptr++; // enquanto for espaço, passa pro próx endereço
        numbers[i].value = ptr; // adiciona tudo que vem dps do \0 ao value
        while (*ptr && *ptr != '\n') ptr++; // enquanto o ponteiro não chegar no \n (final do value, ou seja, o numero escrito por extenso) passa pro próx endereço
        if (*ptr == '\n') *ptr++ = '\0'; // quando chega no \n, corta o resto da string para ficar apenas o nome do número
        i++; //passa para o próximo "objeto" do struct adicionando o indice
    }
    numbers[i].key = NULL; // sentinela para dict_lookup saber onde parar
    return (0);
}

t_dict	*opener(void)
{
	int		fd;
	t_dict	*numbers;

	fd = open("numbers.dict", O_RDONLY);
	numbers = malloc(sizeof(t_dict) * 1024);
	if (!numbers)
		return (NULL);
	if (reader(fd, numbers) == -1)
	{
		free(numbers);
		close(fd);
		return (NULL);
	}
	close(fd);
	return (numbers);
}
