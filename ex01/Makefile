# **************************************************************************** #
#                                MAKEFILE                                      #
# **************************************************************************** #

NAME			= phonebook

CXX				= c++
CXXFLAGS		= -Wall -Wextra -Werror -std=c++98

SRCS			= main.cpp \
				  PhoneBook.cpp \
				  Contact.cpp

OBJ_DIR			= obj
OBJS			= $(SRCS:%.cpp=$(OBJ_DIR)/%.o)

GREEN			= \033[0;32m
YELLOW			= \033[0;33m
RESET			= \033[0m

# **************************************************************************** #

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)
	@printf "$(GREEN)✔ $(NAME) built$(RESET)\n"

$(OBJ_DIR):
	@mkdir -p $@

$(OBJ_DIR)/%.o: %.cpp | $(OBJ_DIR)
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR)
	@printf "$(YELLOW)✦ objects removed$(RESET)\n"

fclean: clean
	rm -f $(NAME)
	@printf "$(YELLOW)✦ $(NAME) removed$(RESET)\n"

re: fclean all

.PHONY: all clean fclean re
