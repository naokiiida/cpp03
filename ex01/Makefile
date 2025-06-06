NAME:=ScavTrap
CC:=c++
SAN := -fsanitize=address -g
CFLAGS := -Wall -Wextra -Werror -std=c++98
ODIR=obj/
SRCS:=main.cpp ClapTrap.cpp ScavTrap.cpp
OBJS= $(SRCS:%.cpp=$(ODIR)%.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $(NAME) $^

$(ODIR)%.o: %.cpp | $(ODIR)
	$(CC) $(CFLAGS) -o $@ -c $<

$(ODIR):
	mkdir $@
clean:
	rm -rf $(ODIR)

fclean: clean
	rm -rf $(NAME)

re: fclean
	@make all

leak: $(OBJS)
	$(CC) $(CFLAGS) $(SAN) -o $(NAME) $^
	ASAN_OPTIONS=detect_leaks=1 ./$(NAME)

run: $(NAME)
	./$< main.cpp

.PHONY: all clean fclean re
