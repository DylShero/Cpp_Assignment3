CXX      := g++
CXXFLAGS := --std=c++23 -Wextra -Wall
LDFLAGS  := -lstdc++exp

assignment3: assignment3.o portfolio.o
	$(CXX) $(CXXFLAGS) -o assignment3 assignment3.o portfolio.o $(LDFLAGS)

assignment3.o: assignment3.cc instruments.h portfolio.h
	$(CXX) $(CXXFLAGS) -c assignment3.cc

portfolio.o: portfolio.cc portfolio.h
	$(CXX) $(CXXFLAGS) -c portfolio.cc

.PHONY: clean
clean:
	rm -f *.o assignment3