# executable file to create and its dependancies
prog : Final_driver.o  Files.o Container.o Algorithms.o # Jake Yee || Sean s (minor typo fixed)
	g++ -std=c++11 -o prog Final_driver.o  Files.o Container.o Algorithms.o  
# file dependencies
Files.o : Files.h  #Jake Yee
	g++ -std=c++11 -c Files.cpp
Algorithms.o : Algorithms.h  #Stefon Sauers
	g++ -std=c++11 -c Algorithms.cpp
Container.o : Container.h # Jake Yee
	g++ -std=c++11 -c Container.cpp
Final_driver.o : Container.h Files.h Algorithms.h # Jake Yee (Sean s fixed typo)
	g++ -std=c++11 -c Final_driver.cpp
# files to remove
clean: # Jake Yee
	rm Files.o Container.o Final_driver.o Algorithms.o
	rm prog
