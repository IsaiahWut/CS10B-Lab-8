output: main.o Character.o Warrior.o Elf.o Wizard.o
	g++ main.o Character.o Warrior.o Elf.o Wizard.o -o output

main.o: main.cpp 
	g++ -c main.cpp

Character.o: Character.cpp Character.h
	g++ -c Character.cpp

Warrior.o: Warrior.cpp Warrior.h
	g++ -c Warrior.cpp

Elf.o: Elf.cpp Elf.h
	g++ -c Elf.cpp

Wizard.o: Wizard.cpp Wizard.h
	g++ -c Wizard.cpp

clean:
	rm *.o output