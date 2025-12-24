#simple json parser in cpp

NAME	= json

STD		= -std=c++20

WARN	= -Wall -Wextra -Werror

CMD		= g++

FLAGS	= $(WARN) $(STD) -O0 -g

SRCS	= \
	JSON.cpp\
	Parser.cpp\
	main.cpp

OBJS	= $(SRCS:.cpp=.o)

all		: $(NAME)

$(NAME)	: $(OBJS)
	$(CMD) $(FLAGS) $(OBJS) -o $@

%.o		: %.cpp
	$(CMD) $(FLAGS) -c $< -o $@

clean 	:
	rm -f $(OBJS)

fclean	: clean
	rm -f $(NAME)

re		: fclean all

.PHONY	: all clean fclean re