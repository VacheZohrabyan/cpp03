NAME = FragTrap

GCC = c++

GCCFLAGS = -Wall -Wextra -Werror -Wno-shadow -std=c++98#-fsanitize=address

SOURCE = main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp DiamondTrap.cpp

OBJS = $(SOURCE:.cpp=.o)

all: $(NAME)

%.o: %.cpp
	$(GCC) $(GCCFLAGS) -c $< -o $@

$(NAME): $(OBJS)
	$(GCC) $(GCCFLAGS) $(OBJS) -o $(NAME)

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean fclean re