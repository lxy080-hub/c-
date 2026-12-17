CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
TARGET = tongxunlu
SRCS = main.cpp lianxiren.cpp ui.cpp wenjian.cpp qita.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp tongxunlu.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: all
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)
