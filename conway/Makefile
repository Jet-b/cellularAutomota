BUILD_DIR ?= ../Build
CXX = g++
CXXFLAGS ?= -std=c++17 -Wall -Werror
TARGET := $(BUILD_DIR)/conway

SRC = main.cpp
HDR = ""

all: $(TARGET)

$(TARGET): $(SRC) Makefile | $(BUILD_DIR)
	$(CXX) $(CPPFLAGS) $(CXXFLAGS) $(LDFLAGS) "$<" $(LDLIBS) -o "$@"

$(BUILD_DIR):
	mkdir -p "$@"

clean:
	$(RM) "$(TARGET)"


.PHONY: all clean
