Simulation: main.o body.o Vec3.o
	g++ main.o body.o Vec3.o -o Simulation

main.o: main.cpp body.h Vec3.h
	g++ -c main.cpp

body.o: body.cpp body.h Vec3.h
	g++ -c body.cpp

Vec3.o: Vec3.cpp Vec3.h
	g++ -c Vec3.cpp

clean:
	rm *.o Simulation