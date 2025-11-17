NAME = astar

SRC = main.cpp Astar.cpp Node.cpp

default:
	g++ $(CXXFLAGS) $(SRC) -o $(NAME)