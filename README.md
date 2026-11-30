# Welcome to My Mastermind
***

## Task
The problem to solve was create a game named MY_MASTERMIND who consist to find 4 numbers into 0 and 8 in right
order, the player enter his answe with stardart input.
The game will receive parameter -c the code to find, if -c is not fill the game take random number to find;
and -t the attemps, the numbers of answer you are right, if it not fill attemps take 10 by default.
afte any round the game give at the player the output to know the number of character where are good place 
and misplace.
if player enter input where size is different of 4 or input where one character between 0 to 8 the game don't 
accept the input.
To crete that game we can use only 8 function of libc.  

## Description
First i initialize the parameter of game code and attemps, if attemps is set on parameter i take it else is 
default 10, same for code just if code is not set i generate a ramdon code with rand function.
Then i start the game with a message, execute the game attemps times from 0 to attemps - 1 rounds, i print 
the number of the round, each round execute in game loop (while true), 
1. i get the input with read method
2. if the last return is less or equal than 0, so last return of read was ctrl + d (EOF) then i stop the game
3. Test if input size is different to 4 or if any character of input are not between 0 to 8, then said it to
the player and restart the game loop until the player enter a goo input
4. Test if the code is equal to the input then concrats the player and exit the game 
5. The player don't found the good code so count all character who are great placed and character who are 
misplaced and say it to the player
6. break the round loop to go to the next round

## Installation
To install the game just use make, in the make file i have configure the command all you can use it like that
```
make all
```
the output will are 
1. main.o
2. my_mastermin_lib.o
3. my_mastermind

you can remove all this compile file with this command
```
make fclean
```

## Usage
execute the binary file after compilation
```
./my_mastermind -c [CODE] -t [ATTEMPS]
```
the arguments is optional and you can add it in any order.
you can also type
```
./my_mastermind -t [ATTEMPS] -c [CODE]
```
or 
```
./my_mastermind -t [ATTEMPS]
```
the code will be random
```
./my_mastermind -c [CODE]
```
the atemps will be 10
```
./my_mastermind
```
the code will be random and the attemps will be 10.

### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
