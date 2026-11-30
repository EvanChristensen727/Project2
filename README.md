# CSCE 2100 Project 2

The purpose of this code is to create a mock system for a college, including information to navigate the campus, on department hierarchy, and the ability to look up facilities based on their ID.

## Running

Run the `make` command in the same directory as the makefile, with the data, include, and src folders in that directory.

## Directory

data
----buildings.txt
----connections.txt
----departments.txt
----facilities.txt

incude
----Campus.h
----DepartmentNode.h
----DepartmentTree.h
----Facility.h
----FacilityHashTable.h

src
----Campus.cpp
----DepartmentNode.cpp
----DepartmentTree.cpp
----Facility.cpp
----FacilityHashTable.cpp
----main.cpp

test_data (variable contents)

README.md

CONTRIBUTIONS.txt

.gitignore

## Loading Specific Data

To select a folder to load data from, pass the directory relative to the "Project2" folder (ie to use test_data ./src/main.exe "./test_data/")