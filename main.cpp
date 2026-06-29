#include "ItemTracker.h"
#include <iostream>
#include <string>
using namespace std;

// show the four choices the user can pick from
void printMenu() {
   cout << "\n  ===== Corner Grocer Item Tracker =====\n";
   cout << "  1. Look up how often one item was bought\n";
   cout << "  2. Print all item frequencies\n";
   cout << "  3. Print frequencies as a histogram\n";
   cout << "  4. Exit\n";
   cout << "  Enter your choice (1-4): ";
}

// read a menu choice as a line and parse it, so typing letters or junk
// does not break the program. returns 0 for anything invalid
int getMenuChoice() {
   string line;
   getline(cin, line);
   try {
      return stoi(line);   // throws if the line is not a number
   } catch (const exception&) {
      return 0;            // 0 is not a valid option so the loop reprompts
   }
}

// main is just the driver: set up the tracker, write the backup, run the menu
int main() {
   // build the tracker and load the day's records
   ItemTracker tracker("CS210_Project_Three_Input_File.txt");

   if (!tracker.loadDataFromFile()) {
      cout << "  Error: could not open CS210_Project_Three_Input_File.txt\n";
      cout << "  Make sure it sits in the same folder as the program.\n";
      return 1;
   }

   // requirement: write frequency.dat at the start with no user action
   if (!tracker.writeBackupFile("frequency.dat")) {
      cout << "  Warning: could not write the frequency.dat backup file.\n";
   }

   int choice = 0;
   do {
      printMenu();
      choice = getMenuChoice();

      if (choice == 1) {
         // option 1: ask for an item and report its count
         cout << "  Enter the item to look up: ";
         string item;
         getline(cin, item);
         int count = tracker.getFrequency(item);
         cout << "  " << item << " was purchased " << count << " time(s).\n";
      }
      else if (choice == 2) {
         tracker.printAllFrequencies();
      }
      else if (choice == 3) {
         tracker.printHistogram();
      }
      else if (choice == 4) {
         cout << "  Goodbye!\n";
      }
      else {
         // anything else (including junk input) lands here
         cout << "  Invalid choice. Please enter a number from 1 to 4.\n";
      }

   } while (choice != 4);

   return 0;
}
