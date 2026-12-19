################################
########## ARGUMENTS ###########

NAME = push_swap

CFLAGS = -Wall -Wextra -Werror

CC = gcc

INCLUDES = -Iincludes

LIBFT = lib/libft.a
################################
########### SOURCES ############

SRCS =	

OBJ = ${SRCS:.c=.o}

################################
############ RULES #############

all : ${NAME}

%.o: %.c
	$(CC) $(CFLAGS) ${INCLUDES} -c $< -o $@

${NAME}: ${OBJ}
	cp ${LIBFT} ${NAME}
	$(CC) $(CFLAGS) ${INCLUDES} ${OBJ} -o ${NAME} 

clean:
	rm -f ${OBJ}

fclean: clean
	rm -f ${NAME}

re: fclean all clean

.PHONY: all clean fclean re