TARGET = my_mastermind
CFLAGS = -Wall -Wextra -Werror
SRC = main.c my_mastermind_lib.c
OBJ = main.o my_mastermind_lib.o

all : $(TARGET)

$(TARGET) : $(OBJ)
	gcc $(CFLAGS) -o $(TARGET) $(OBJ)

$(OBJ) : $(SRC)
	gcc $(CFLAGS) -c $(SRC)

clean:
	rm -f *.o

fclean: clean
	rm -f $(TARGET)

re: fclean all