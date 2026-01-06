NAME = push_swap
LIBFT_NAME = libft.a

# Compilateur et règles de compilation
CC = cc
CFLAGS = -Wall -Wextra -Werror -g3
LIB_DIR = libft

SRC_DIR = src
OBJ_DIR = obj
INCLUDES_DIR = includes

# Tout les .c
SRCS = $(addprefix $(SRC_DIR)/, push.c rotate.c reverse_rotate.c swap.c push_swap.c \
	algorithms.c pick_and_sort.c print_tests.c about_max_or_min_2.c parsing.c \
	sort_little.c about_max_or_min.c pick_and_sort_reverse.c utils.c initialize.c parsing2.c)

# Tout les .c compilés en .o
OBJS = $(addprefix $(OBJ_DIR)/, $(notdir $(SRCS:.c=.o)))

HEADER = $(INCLUDES_DIR)/push_swap.h

all : $(NAME)

$(NAME): makelibft $(OBJS)
	$(CC) $(OBJS) $(LIB_DIR)/$(LIBFT_NAME) -o $(NAME)

makelibft:
	@if [ ! -e $(LIB_DIR)/$(LIBFT_NAME) ]; then \
		$(MAKE) -C $(LIB_DIR); \
		cp $(LIB_DIR)/$(LIBFT_NAME) .; \
		mv $(LIBFT_NAME) $(NAME); \
	fi

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.c | $(OBJ_DIR)
	@$(CC) $(CFLAGS) -I$(INCLUDES_DIR) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

clean:
	$(MAKE) -C $(LIB_DIR) clean 
	rm -f $(OBJS)

fclean: clean
	$(MAKE) -C $(LIB_DIR) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: clean fclean re all
