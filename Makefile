CC = gcc
TARGET = aclog
SOURCE = main.c functions.c 

compile:
	$(CC) $(SOURCE) -o $(TARGET)
