NAME := zombie
CPPC := c++
CPPFLAGS := -Wall -Wextra -Werror
CPPVER := -std=c++98

SRCS := Zombie.cpp \
        newZombie.cpp \
		randomChump.cpp \
        main.cpp

OBJS := $(SRCS:.cpp=.o)

HEADERS := Zombie.hpp

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJS)
	$(CPPC) $(CPPFLAGS) $(CPPVER) $(OBJS) -o $(NAME)

%.o: %.cpp $(HEADERS)
	$(CPPC) $(CPPFLAGS) $(CPPVER) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: clean all
