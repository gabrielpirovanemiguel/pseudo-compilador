CXXFLAGS = -std=c++23
CXX = g++

main: main.cpp
	$(CXX) $(CXXFLAGS) main.cpp -o main

