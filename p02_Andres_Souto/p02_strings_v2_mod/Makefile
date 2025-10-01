# Nombre del ejecutable
EXECUTABLE = p02_strings

# Directorio de los archivos fuente
SRC_DIR = src

# Archivos fuente
SOURCES = $(wildcard $(SRC_DIR)/*.cc)

# Archivos objeto
OBJECTS = $(SOURCES:.cc=.o)

# Compilador y banderas
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g

# Regla principal
all: $(EXECUTABLE)

# Regla para compilar el ejecutable
$(EXECUTABLE): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $@ $^

# Regla para compilar archivos objeto
%.o: %.cc
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Regla para limpiar los archivos generados
clean:
	rm -f $(SRC_DIR)/*.o $(EXECUTABLE)