build/m: src/main.c include/card.h
	mkdir -p build
	gcc -Iinclude src/main.c -o build/m

