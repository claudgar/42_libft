/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 22:09:33 by claudgar          #+#    #+#             */
/*   Updated: 2024/11/02 13:47:30 by claudgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar(char c, int fd)
{
	write(fd, &c, 1);
}

void	ft_putnbr_fd(int n, int fd)
{
	if (n == -2147483648)
	{
		write(fd, "-", 1);
		write(fd, "2", 1);
		ft_putnbr_fd(147483648, fd);
	}
	else if (n < 0)
	{
		write(fd, "-", 1);
		ft_putnbr_fd(-n, fd);
	}
	else if (n == 0)
		write(fd, "0", 1);
	else
	{
		if (n > 9)
			ft_putnbr_fd(n / 10, fd);
		ft_putchar('0' + (n % 10), fd);
	}
}

/*int main(void)
{
	int fd = 1;
	int num = 8;

	ft_putnbr_fd(num, fd);
	ft_putchar('\n');
	return 0;
}*/