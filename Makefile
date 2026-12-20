CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: analyzer

analyzer: main.o analyzer.o
	$(CXX) $(CXXFLAGS) -o analyzer main.o analyzer.o

main.o: main.cpp analyzer.h
	$(CXX) $(CXXFLAGS) -c main.cpp

analyzer.o: analyzer.cpp analyzer.h
	$(CXX) $(CXXFLAGS) -c analyzer.cpp

clean:
	rm -f *.o analyzer
