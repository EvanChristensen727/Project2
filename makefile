CXX = g++
CXXFLAGS = -Wall -std=c++17 -Iinclude

program.out: main.o Campus.o DepartmentNode.o DepartmentTree.o Facility.o FacilityHashTable.o
	$(CXX) $(CXXFLAGS) main.o Campus.o DepartmentNode.o DepartmentTree.o Facility.o FacilityHashTable.o -o program.out

main.o: src/main.cpp include/Campus.h include/DepartmentNode.h include/DepartmentTree.h include/Facility.h include/FacilityHashTable.h
	$(CXX) $(CXXFLAGS) -c src/main.cpp -o main.o

Campus.o: src/Campus.cpp include/Campus.h
	$(CXX) $(CXXFLAGS) -c src/Campus.cpp -o Campus.o

DepartmentTree.o: src/DepartmentTree.cpp include/DepartmentTree.h include/DepartmentNode.h
	$(CXX) $(CXXFLAGS) -c src/DepartmentTree.cpp -o DepartmentTree.o

DepartmentNode.o: src/DepartmentNode.cpp include/DepartmentNode.h
	$(CXX) $(CXXFLAGS) -c src/DepartmentNode.cpp -o DepartmentNode.o

FacilityHashTable.o: src/FacilityHashTable.cpp include/FacilityHashTable.h include/Facility.h
	$(CXX) $(CXXFLAGS) -c src/FacilityHashTable.cpp -o FacilityHashTable.o

Facility.o: src/Facility.cpp include/Facility.h
	$(CXX) $(CXXFLAGS) -c src/Facility.cpp -o Facility.o

clean:
	rm -f *.o program.out