# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: claudgar <claudgar@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/29 14:11:33 by claudgar          #+#    #+#              #
#    Updated: 2024/11/01 21:33:29 by claudgar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

LIB = ar rcs
RM = rm -f

CC = gcc
CCFLAGS = -Wall -Wextra -Werror

NAME = libft.a
SRC =	ft_atoi.c ft_itoa.c ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c ft_isprint.c\
	ft_memset.c ft_strlcat.c ft_strlcpy.c ft_strlen.c ft_tolower.c\
	ft_toupper.c ft_strncmp.c ft_memcmp.c ft_calloc.c ft_bzero.c\
	ft_memcpy.c ft_strdup.c ft_substr.c ft_strjoin.c ft_memmove.c\
	ft_strchr.c ft_strrchr.c ft_strtrim.c ft_memchr.c ft_putchar_fd.c\
	ft_putstr_fd.c ft_strnstr.c ft_putendl_fd.c ft_putnbr_fd.c ft_striteri.c\
	ft_strmapi.c ft_split.c 

SOURCES_BON	= ft_lstnew.c ft_lstadd_front.c ft_lstsize.c \
	ft_lstlast.c ft_lstadd_back.c ft_lstdelone.c ft_lstclear.c \
	ft_lstiter.c ft_lstmap.c \

OBJ = $(SRC:.c=.o)

OBJECTS_BON = $(SOURCES_BON:.c=.o) 

all: $(NAME)

$(NAME): $(OBJ) $(INCLUDE)
	$(LIB) $(NAME) $(OBJ)

bonus: all $(OBJECTS_BON)
		ar rcs $(NAME) $(OBJECTS_BON)

%.o: %.c
	$(CC) $(CCFLAGS) -c $< -o $@  

clean:
	$(RM) $(OBJ) $(BONUSOBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

rebonus: fclean bonus

.PHONY: all clean fclean re