CXX=g++
CXXFLAGS= -Wall
INCLUDE_FLAGS=-lm
.PHONY: clean main
BUILD_DIR=./build
SRC_DIR=./src

main:$(BUILD_DIR)/main.o
	$(CXX) -o $(BUILD_DIR)/main $< $(INCLUDE_FLAGS) $(CXXFLAGS)

$(BUILD_DIR)/main.o:$(SRC_DIR)/main.cpp
	$(CXX) -c $(SRC_DIR)/main.cpp -o $@ $(CXXFLAGS)

clean:
	rm -rf $(BUILD_DIR)/*.o $(BUILD_DIR)/main