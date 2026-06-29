#include "ItemTracker.h"
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// just hang on to the file name for now, the actual read happens in loadDataFromFile
ItemTracker::ItemTracker(const string& t_inputFile) {
   m_inputFile = t_inputFile;
}

// open the input file and count every word. each line is one item.
bool ItemTracker::loadDataFromFile() {
   ifstream inFile(m_inputFile);

   // bail out cleanly if the file is not where we expect it
   if (!inFile) {
      return false;
   }

   string item;
   while (inFile >> item) {
      // map magic: if the item is new it starts at 0 then we bump it,
      // if we have seen it before we just bump the existing count
      m_frequencies[item]++;
   }

   inFile.close();
   return true;
}

// look up one item. map::count tells us if it exists so we do not
// accidentally create a 0 entry just by checking
int ItemTracker::getFrequency(const string& t_item) const {
   auto it = m_frequencies.find(t_item);
   if (it != m_frequencies.end()) {
      return it->second;   // found it, return the count
   }
   return 0;   // not in the file at all
}

// menu 2: walk the whole map and print "Item count" on each line.
// a std::map is already sorted alphabetically so the list comes out tidy
void ItemTracker::printAllFrequencies() const {
   cout << "\n  Item Frequencies\n";
   cout << "  ----------------\n";
   for (const auto& pair : m_frequencies) {
      cout << "  " << left << setw(14) << pair.first << pair.second << "\n";
   }
   cout << "\n";
}

// menu 3: same data but draw one asterisk per purchase
void ItemTracker::printHistogram() const {
   cout << "\n  Item Frequency Histogram\n";
   cout << "  ------------------------\n";
   for (const auto& pair : m_frequencies) {
      cout << "  " << left << setw(14) << pair.first;
      // print one * for each time the item was bought
      for (int i = 0; i < pair.second; ++i) {
         cout << "*";
      }
      cout << "\n";
   }
   cout << "\n";
}

// startup backup: write every item and count to frequency.dat, no user input.
// returns false if the file could not be opened for writing
bool ItemTracker::writeBackupFile(const string& t_outputFile) const {
   ofstream outFile(t_outputFile);

   if (!outFile) {
      return false;
   }

   for (const auto& pair : m_frequencies) {
      outFile << pair.first << " " << pair.second << "\n";
   }

   outFile.close();
   return true;
}
