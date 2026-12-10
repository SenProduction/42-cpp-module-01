NAME := main
CPPC := c++
CPPFLAGS := -Wall -Wextra -Werror
CPPVER := -std=c++98

SRCS := main.cpp

OBJS := $(SRCS:.cpp=.o)

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJS)
	$(CPPC) $(CPPFLAGS) $(CPPVER) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(CPPC) $(CPPFLAGS) $(CPPVER) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: clean all
