OS := $(shell uname)
t ?= 1
ifeq ($(OS), Linux)
make: main.cpp
	g++ -g -std=c++20 main.cpp
test: make
	./a.out < input > result
	diff result output
debug: make
	gdb -ex "break main.cpp:21 if t == $(t)" -ex "run < input" ./a.out
clean:
	rm -rf ./a.out
endif
ifeq ($(OS), Darwin)
make: main.cpp
	g++-16 -g -std=c++20 main.cpp
test: make
	./a.out < input > result
	cat input
	cat output
	cat result
	diff output result
debug: make
	lldb -o "breakpoint set -f main.cpp -l 21 -c 't==$(t)'" -o "process launch -i ./input" ./a.out
clean:
	rm -rf ./a.out
endif
