NAME		= convert

CXX		= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98

SRCS		= main.cpp ScalarConverter.cpp

OBJS		= $(SRCS:.cpp=.o)

RM		= rm -f

all: $(NAME)

$(OBJS): %.o: %.cpp
	@$(CXX) $(CXXFLAGS) -c $< -o $@

$(NAME): $(OBJS)
	@$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

clean:
	@$(RM) $(OBJS)

fclean: clean
	@$(RM) $(NAME)

run:all
	@./${NAME} $(ARGS)

leak:all
	@valgrind --leak-check=full --show-leak-kinds=all ./${NAME} $(ARGS)

re: fclean all

.PHONY: all clean fclean re run leak
