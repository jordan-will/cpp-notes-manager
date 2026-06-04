CXX = g++

CXXFLAGS = -Wall -Wextra -std=c++20

TARGET = notes

SRCDIR = src
INCDIR = include
BUILDDIR = build

SRC = $(wildcard $(SRCDIR)/*.cpp)

OBJ = $(patsubst $(SRCDIR)/%.cpp,\
      $(BUILDDIR)/%.o,\
      $(SRC))

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) $^ -o $@

$(BUILDDIR)/%.o: $(SRCDIR)/%.cpp
	mkdir -p $(BUILDDIR)
	$(CXX) $(CXXFLAGS) -I$(INCDIR) -c $< -o $@

run: all
	./$(TARGET)

clean:
	rm -rf $(BUILDDIR)
	rm -f $(TARGET)

.PHONY: all run clean