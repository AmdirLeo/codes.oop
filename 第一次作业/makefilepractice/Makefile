all: test
	./main

test: sum.o minus.o product.o divide.o functions.h
	g++ -c main.cpp -o main.o -DPLUS
	g++ main.o sum.o minus.o product.o divide.o -o main

debug: minus.o product.o divide.o functions.h
	g++ -c main.cpp -o main.o -DPLUS
	g++ -c sum.cpp -o sum.o -DDEBUG
	g++ main.o sum.o minus.o product.o divide.o -o main
	./main

minus: functions.h minus.o
	g++ -c sum.cpp -o sum.o
	g++ -c main.cpp -o main.o -DPLUS -DMINUS
	g++ main.o sum.o minus.o -o main 
	./main

product: functions.h product.o
	g++ -c sum.cpp -o sum.o
	g++ -c main.cpp -o main.o -DPLUS -DPRODUCT
	g++ main.o sum.o product.o -o main
	./main

divide: functions.h divide.o
	g++ -c sum.cpp -o sum.o
	g++ -c main.cpp -o main.o -DPLUS -DDIVIDE
	g++ main.o sum.o divide.o -o main
	./main

main.o: main.cpp functions.h
	g++ -c main.cpp -o main.o

sum.o: sum.cpp functions.h
	g++ -c sum.cpp -o sum.o

minus.o: minus.cpp functions.h
	g++ -c minus.cpp -o minus.o

product.o: product.cpp functions.h
	g++ -c product.cpp -o product.o

divide.o: divide.cpp functions.h
	g++ -c divide.cpp -o divide.o

clean:
	rm -f main
	rm -f *.o


