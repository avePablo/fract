
NAME = fractol
CC = cc
CFLAGS = -g -Wall -Wextra -Werror
INCLUDES = -Iincludes -Ilibft/includes -Iminilibx_linux 
LDFLAGS = -L$(LIBFTDIR) -lft -L$(MLXDIR) -lmlx -lX11 -lXext -lm


SRCDIR = sources
OBJDIR = objects
LIBFTDIR = libft
MLXDIR = minilibx_linux


SRCS = main.c \
	inicialization.c \
	events.c \
	show_fractal.c \
	utils.c



OBJS = $(SRCS:$(SRCDIR)/%.c=$(OBJDIR)/%.o)


all: libft mlx $(NAME)

$(NAME): $(OBJS)
	@$(CC) $(CFLAGS) $(INCLUDES) $(OBJS) $(LDFLAGS) -o $(NAME)

$(OBJDIR)/%.o: $(SRCDIR)/%.c
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

libft:
	@$(MAKE) -C $(LIBFTDIR)

mlx:
	@$(MAKE) -C $(MLXDIR)

clean:
	@rm -rf $(OBJDIR)
	@$(MAKE) -C $(LIBFTDIR) clean
	@$(MAKE) -C $(MLXDIR) clean

fclean: clean
	@rm -rf $(NAME) $(OBJDIR)
	@$(MAKE) -C $(LIBFTDIR) fclean

re: fclean all

.PHONY: all clean fclean re libft mlx
