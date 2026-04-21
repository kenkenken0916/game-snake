CXX=g++
CXXFLAGS=-std=c++17 -O2 -Wall -Iinclude
LIBS=-lncurses

SRC=src/main.cpp src/game.cpp src/render.cpp

all: snake

snake: $(SRC)
	$(CXX) $(CXXFLAGS) -o snake $(SRC) $(LIBS)

clean:
	rm -f snake
