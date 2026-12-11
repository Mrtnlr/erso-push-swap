NAME = pushswap.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = 	bench_output/bench_output.c            parser/parser_options.c\
		bench_output/ft_write.c                radix/radix.c\
		chunk_sort/chunk_sort.c                radix/radix_masks.c\
		operation/push_operations.c            radix/radix_moves.c\
		operation/reverse_rotate_operations.c  radix/radix_sort.c\
		operation/rotate_operations.c          radix/radix_three.c\
		operation/swap_operations.c            selection_sort/selection_sort.c\
		parser/ft_atoi.c                       utils/ft_disorder.c\
		parser/parser_args.c                   utils/ft_list_utils.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean:clean
	rm -f $(NAME)

re:fclean all

.PHONY: all clean fclean re