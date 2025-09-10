# Simple C++ Console Application using GNU GCC 13
# Usage:
#   make        # builds the app
#   make run    # runs the app
#   make clean  # removes build files

CXX = g++
CXXFLAGS = -std=c++20 -Wall -Wextra -O0 -g
TARGET = main
SRC = main.cpp Student.cpp Course.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC)

run: $(TARGET)
	./$(TARGET)

clean:
	del $(TARGET).exe 2>nul || rm -f $(TARGET) $(TARGET).exe
