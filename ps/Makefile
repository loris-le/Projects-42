
NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -Iinclude -Ilibft -Ift_printf

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

PRINTF_DIR = ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

COMMON_SRCS = src/algorithms/complex.c /
			src/algorithms/.c

SRCS = src/main.c \
       src/simple.c \
       src/medium.c \
       src/utils_medium.c \
       src/complex.c \
       src/disorder.c \
       src/adaptive.c \
       src/benchmark.c \
       $(COMMON_SRCS)

BONUS_SRCS =	src/checker/main_checker_bonus.c \
            	src/checker/parse_checker_bonus.c \
            	src/checker/test_checker_bonus.c
            	$(COMMON_SRCS)

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

CHECKER_OBJS = src/checker/main_checker_bonus.o \
               src/checker/parse_checker_bonus.o \
               src/checker/test_checker_bonus.o

all: $(NAME)

bonus: $(NAME) $(BONUS_NAME)

$(NAME): $(OBJS) $(PRINTF) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) $(LIBFT) -o $(NAME)

$(BONUS_NAME): $(BONUS_OBJS) $(PRINTF) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(PRINTF) $(LIBFT) -o $(BONUS_NAME)

$(PRINTF): $(LIBFT)
	$(MAKE) -C $(PRINTF_DIR)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c include/push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	$(MAKE) -C $(PRINTF_DIR) clean
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re
