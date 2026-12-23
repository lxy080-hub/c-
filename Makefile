CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra -O2
TARGET = yuangong
SRCS = main.cpp yuangong.cpp ui.cpp wenjian.cpp qita.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp yuangong.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: all
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)
