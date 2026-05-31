# Compiler and flags
CXX      := g++
CXXFLAGS := -Wall -Wextra -O2 -std=c++17

# Target executable name
TARGET   := graph_program

# Source and object files
SRCS     := main.cpp graph.cpp
OBJS     := $(SRCS:.cpp=.o)
HEADERS  := graph.h

# Default rule
all: $(TARGET)

# Link object files to create the executable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

# Compile source files into object files
%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up build files
clean:
	rm -f $(OBJS) $(TARGET)

# Phony targets to prevent conflicts with files of the same name
.PHONY: all clean