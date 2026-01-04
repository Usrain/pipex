CC = cc
CFLAGS = -Wall -Wextra -Werror
NAME = pipex
INCLUDES = include/
BONUSINCLUDE = include_bonus/
SOURCESFOLDER = source
BONUSFOLDER = sourcebonus
SOURCES = error_handler.c \
		ft_calloc.c \
		ft_split.c \
		ft_strncmp.c \
		getcmd.c \
		pipex.c \
		strcat.c

BONUSSOURCES = error_handler_bonus.c \
			ft_calloc_bonus.c \
			ft_split_bonus.c \
			ft_strncmp_bonus.c \
			getcmd_bonus.c \
			pipex_bonus.c \
			strcat_bonus.c

SRCS = $(addprefix $(SOURCESFOLDER)/, $(SOURCES))
BONUS = $(addprefix $(BONUSFOLDER)/, $(BONUSSOURCES))

OBJS = $(SRCS:.c=.o)

BONUSOBJS = $(BONUS:.c=.o)

all: $(NAME)


%.o:%.c
	@$(CC) $(CFLAGS) -c $< -o $@ 
	@echo "\033[92m[succefully compiled $<]\033[0m"

$(NAME): $(OBJS) $(MLX)	
	@echo ""
	@echo "\033[94m╔════════════════════════════════════════════════════════════════════════════════════════════════════════════════╗\033[0m"
	@echo "\033[94m║                                                                                                                ║\033[0m"
	@echo "\033[94m║                                   ####    #   ####    #####   #     #                                          ║\033[0m"
	@echo "\033[94m║                                   #   #       #   #   #        #   #                                           ║\033[0m"
	@echo "\033[94m║                                   #   #   #   #   #   #         # #                                            ║\033[0m"
	@echo "\033[94m║                                   ####    #   ####    #####      #                     By: Malebrun            ║\033[0m"
	@echo "\033[94m║                                   #       #   #       #         # #                                            ║\033[0m"
	@echo "\033[94m║                                   #       #   #       #        #   #                                           ║\033[0m"
	@echo "\033[94m║                                   #       #   #       #####   #     #                                          ║\033[0m"
	@echo "\033[94m║                                                                                                                ║\033[0m"
	@echo "\033[94m╚════════════════════════════════════════════════════════════════════════════════════════════════════════════════╝\033[0m"
	@echo ""
	@echo ""
	@echo "\033[94m[compiling Pipex...]\033[0m"
	@echo ""
	@$(CC) $(CFLAGS) $(OBJS) -I$(INCLUDES) -o $(NAME) > /dev/null 2>&1
	@echo "\033[92m[Pipex is ready !!]\033[0m"

bonus: fclean $(BONUSOBJS)
	@echo ""
	@echo "\033[94m╔════════════════════════════════════════════════════════════════════════════════════════════════════════════════╗\033[0m"
	@echo "\033[94m║                                                                                                                ║\033[0m"
	@echo "\033[94m║                                   ####    #   ####    #####   #     #                                          ║\033[0m"
	@echo "\033[94m║                                   #   #       #   #   #        #   #                                           ║\033[0m"
	@echo "\033[94m║                                   #   #   #   #   #   #         # #                                            ║\033[0m"
	@echo "\033[94m║                                   ####    #   ####    #####      #                     By: Malebrun            ║\033[0m"
	@echo "\033[94m║                                   #       #   #       #         # #                                            ║\033[0m"
	@echo "\033[94m║                                   #       #   #       #        #   #                        with bonus         ║\033[0m"
	@echo "\033[94m║                                   #       #   #       #####   #     #                                          ║\033[0m"
	@echo "\033[94m║                                                                                                                ║\033[0m"
	@echo "\033[94m╚════════════════════════════════════════════════════════════════════════════════════════════════════════════════╝\033[0m"
	@echo ""
	@
	@echo "Compiling bonus..."
	@$(CC) $(CFLAGS) $(BONUSOBJS) -I$(BONUSINCLUDE)  -o $(NAME) > /dev/null 2>&1
	@echo "\033[92m[pipex with bonuses is ready !!]\033[0m"
	@echo ""
	@echo "\033[92m[have fun]\033[0m"


fclean: clean
	@echo "\033[94m[cleaning executable...]\033[0m"	
	@rm -f $(NAME) > /dev/null 2>&1
	@echo "\033[92m[executable cleaned succesfully..]\033[0m"	
	@echo ""

clean:
	@echo ""
	@echo "\033[94m[Cleaning objects ...]\033[0m"
	@rm -f $(OBJS) $(BONUSOBJS) > /dev/null 2>&1
	@echo "\033[92m[objects succesfully cleaned ...]\033[0m"
	@echo ""

re: fclean all

.PHONY: clean fclean all re bonus
