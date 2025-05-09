/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pabalvar <pabalvar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 12:54:32 by psevilla          #+#    #+#             */
/*   Updated: 2025/05/09 18:00:58 by pabalvar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "libft.h" 
# include "mlx.h"   
# include <X11/X.h>
# include <X11/keysym.h>
# include <fcntl.h>  
# include <math.h>   
# include <stdio.h>  
# include <stdlib.h> 
# include <string.h> 
# include <unistd.h> 

# define ERROR_MSG1 \
	"Error: invalid input\n\t./fractol mandelbrot\n\t \
	./fractol julia <double> <double>\n"
# define ERROR_MSG2 "Error: invalid input for Julia\n"

// Tamaño de la ventana
# define WIDTH 800
# define HEIGHT 800

// Colores
# define BLACK 0X000000
# define WHITE 0xFFFFFF

typedef struct s_img
{
	void	*img;
	char	*addr;
	int		bpp;
	int		line_len;
	int		endian;
}			t_img;

typedef struct s_complex
{
	double	x;
	double	y;
}			t_complex;

typedef struct s_fractal
{
	void	*mlx;
	void	*win;
	char	*name;
	t_img	img;
	double	zoom;
	double	move_x;
	double	move_y;
	int		escape_value;
	int		resolution;
	double	julia_x;
	double	julia_y;
}			t_fractal;

// main.c
void		input_error(int error);
int			main(int argc, char **argv);

// inicialization.c
void		start_data(t_fractal *fractal);
void		start_fractal(t_fractal *fractal);

// events.c
int			close_fractal(t_fractal *fractal);
int			key_parse(int key, t_fractal *fractal);
int			mouse_parse(int button, int x, int y, t_fractal *fractal);

// show_fractal.c
void		show_fractal(t_fractal *fractal);

// utils.c
double		scale_num(double unscaled, double min, double new_max,
				double old_max);
t_complex	ft_square(t_complex num);
t_complex	ft_sum(t_complex num1, t_complex num2);
double		ft_atod(const char *s);

#endif
