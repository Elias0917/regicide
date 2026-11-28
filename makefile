CXXFLAGS = -std=c++17 -Wall -Wextra -Wpedantic -g
SRC      = $(wildcard *.cpp)

regicide: $(SRC) $(wildcard *.hpp)
	$(CXX) $(CXXFLAGS) -o $@ $(SRC)

debug: CXXFLAGS += -fsanitize=address,undefined
debug: regicide

clean:
	rm -f regicide