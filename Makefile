CXX = g++
CXXFLAGS = -std=c++17 -Wall -O2

# Default target: compile the code executable
code: code.cpp complex.hpp
	$(CXX) $(CXXFLAGS) -o code code.cpp

# Test target
test: test.cpp complex.hpp
	$(CXX) $(CXXFLAGS) -o test test.cpp

# Clean target
clean:
	rm -f code test *.o

.PHONY: clean
