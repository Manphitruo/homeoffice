# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/20 12:39:15 by munoguer          #+#    #+#              #
#    Updated: 2026/12/04 19:22:02 by munoguer         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

SRCS = ft_printf.c utils.c ft_putptr.c
OBJS = $(SRCS:.c=.o)
INCS = ft_printf.h libft/libft.h
LIBDIR = libft
LIBFT = $(LIBDIR)/libft.a

CFLAGS = -Wall -Werror -Wextra
AR = ar rcs

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(AR) $@ $(OBJS)

$(LIBFT):
	$(MAKE) -C $(LIBDIR)
	cp $(LIBFT) $(NAME)

%.o: %.c $(INCS)
	@cc $(CFLAGS) -c $< -o $@

clean:
	@rm -fv $(OBJS)
	$(MAKE) -C $(LIBDIR) clean

fclean: clean
	@rm -fv $(NAME)
	$(MAKE) -C $(LIBDIR) fclean

re: fclean all

allclean: all clean

.PHONY: all clean fclean re allclean