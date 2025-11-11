CXX=c++

SRC=ClapTrap.cpp main.cpp 

OBJ=$(SRC:.cpp=.o)

NAME = cpp3

CXXFLAGS = -Wall -Wextra -Werror -std=c++98

all: ${NAME}

${NAME}:${OBJ}
	${CXX} ${CXXFLAGS} ${OBJ} -o ${NAME}

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re