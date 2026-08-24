CC = gcc
CFLAGS = -Wall -Wextra -std=c99

# Nombre del archivo ejecutable
TARGET = calculadora

# Archivos objeto necesarios
OBJ = main.o calculadora.o

# Regla por defecto al ejecutar 'make'
all: $(TARGET)

# Enlazar los objetos para crear el ejecutable
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

# Compilar main.c a main.o
main.o: main.c calculadora.h
	$(CC) $(CFLAGS) -c main.c

# Compilar calculadora.c a calculadora.o
calculadora.o: calculadora.c calculadora.h
	$(CC) $(CFLAGS) -c calculadora.c

# Limpiar archivos generados (para usar: 'make clean')
clean:
	rm -f $(OBJ) $(TARGET)