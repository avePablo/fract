/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pabalvar <pabalvar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/09 17:04:30 by pabalvar          #+#    #+#             */
/*   Updated: 2025/05/09 17:11:38 by pabalvar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	input_error(int error)
{
	if (error == 1)
		ft_putstr_fd(ERROR_MSG1, STDERR_FILENO);
	else if (error == 2)
		ft_putstr_fd(ERROR_MSG2, STDERR_FILENO);
	exit(EXIT_FAILURE);
}

int	main(int argc, char **argv)
{
	t_fractal	fractal;

	if ((argc == 2 && !ft_strncmp(argv[1], "mandelbrot", 10)) || (argc == 4
			&& !ft_strncmp(argv[1], "julia", 5)))
	{
		fractal.name = argv[1];
		if (!ft_strncmp(fractal.name, "julia", 5))
		{
			fractal.julia_x = ft_atod(argv[2]);
			fractal.julia_y = ft_atod(argv[3]);
			if (!fractal.julia_x || !fractal.julia_y)
				input_error(2);
		}
		start_fractal(&fractal);
		show_fractal(&fractal);
		mlx_loop(fractal.mlx);
	}
	else
		input_error(1);
	return (0);
}
