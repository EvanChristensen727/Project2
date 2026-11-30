#ifndef FACILITY_HASHTABLE_H
#define FACILITY_HASHTABLE_H

    #include <iostream>
    #include <vector>
    #include <list>
    #include <utility> //pairs
    #include "Facility.h"
    #include <cctype>
    #include <iomanip>

    const int HASHTABLE_SIZE = 50;
    using namespace std;

    class FacilityHashTable
    {
        public:
            FacilityHashTable();
            int HashFunc(string s);                     // hash function for input string
            bool DataInTable(string f, bool c, bool m); // f is facID to search for, c is if collisions are to be counted, m controls if messages should be printed
            void AddData(Facility d);                   // d is data to add
            void PrintTable();                          // more of a "verify it worked" thing rn
            string StrTrim(string name);                // function taken from campus to make ReadFacilities easier
            bool LoadFacilities(string fileName);       // read facilities into hashmap from file
            bool CheckBuildings(string bld);            // check if building exists
            void LoadBuildings(list<string> l);         // read buildings from a pre-existing list of strings
            void SearchByName(string n);                // linear search by name, displays multiple matching results
            bool SearchByCategory(string c, bool m);            // linear search by category, displays multiple matching results, returns true if there is a category that matches, m controls messages
            void CategoryReport();
        private:
            vector< list<Facility> > table;
            int collisions;
            int totalFacilities;
            list<string> buildings;                     // list of buildings taken from Campus, makes sure that building actually exists.
            list< pair<string,int> > categoryTrack;
    };


#endif
