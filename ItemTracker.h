#ifndef CORNER_GROCER_ITEMTRACKER_H_
#define CORNER_GROCER_ITEMTRACKER_H_

#include <string>
#include <map>

// ItemTracker reads the grocery input file, counts how many times each item
// shows up, and answers all the questions the menu can ask. keeping the counts
// and the logic in here means main just has to drive the menu.
class ItemTracker {
public:
   // remember which input file to read from
   ItemTracker(const std::string& t_inputFile);

   // read the file once and build the frequency map. returns false if the
   // file would not open so main can warn the user instead of crashing
   bool loadDataFromFile();

   // menu option 1: how many times did one specific item show up
   int getFrequency(const std::string& t_item) const;

   // menu option 2: print every item with its count
   void printAllFrequencies() const;

   // menu option 3: same counts but drawn as a histogram of asterisks
   void printHistogram() const;

   // backup: dump every item and count to frequency.dat at startup
   bool writeBackupFile(const std::string& t_outputFile) const;

private:
   std::map<std::string, int> m_frequencies;   // item name -> how many times seen
   std::string m_inputFile;                     // name of the file we read from
};

#endif  // CORNER_GROCER_ITEMTRACKER_H_
