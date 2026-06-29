# CS 210 Portfolio: Corner Grocer

This repository contains my Project Three submission for CS 210, the Corner Grocer item-tracking program written in C++. It is part of my Computer Science program portfolio.

## Project Files
- `main.cpp` (driver and menu logic)
- `ItemTracker.h` and `ItemTracker.cpp` (class header and implementation)
- `CS210_Project_Three_Input_File.txt` (sample input data)

## Project Summary

The Corner Grocer program solves an inventory analysis problem for a small grocery store. The store wanted a way to understand which items customers purchased most often so they could rearrange their produce layout based on demand. The program reads a text file containing a running list of every item sold during the day, counts how many times each item appears, and lets the user interact with that data through a menu.

The menu gives the user four options: look up the purchase frequency of a single item, print every item with its frequency, print a text-based histogram of all item frequencies, and exit. On startup the program also backs the frequency data up to a `frequency.dat` file so the counts are preserved outside of memory.

## What I Did Well

I leaned on the right data structure for the job. Using a `map` to store each item as a key and its count as the value made the frequency counting clean and efficient instead of managing parallel arrays or repeated loops. Looking up a single item became a near instant operation rather than a full scan.

I also kept the program logic separated from the main flow by putting the counting, lookup, and printing behavior inside an `ItemTracker` class. The main function ends up mostly handling the menu and passing user choices to the class, which keeps each piece focused on one job.

## Where I Could Enhance the Code

The biggest improvement would be stronger input validation. Right now the menu assumes the user enters a clean integer. Wrapping the input in a loop that checks the stream state and clears bad input would stop the program from breaking when someone types a letter instead of a number. That makes it more robust and secure against unexpected input.

I could also make the file names configurable instead of hard coding the input and backup file paths. Passing them in as arguments or reading them from a config value would make the program adaptable to other stores or data sets without editing the source. A case insensitive item lookup would be another small win, since "Spinach" and "spinach" currently count as different items.

## Most Challenging Pieces

The histogram output was the part I had to work through most carefully. Lining up the item names and then printing the right number of repeated characters to represent each count took some trial and error with loops and string formatting. I overcame it by building the loop in small steps, testing with a tiny sample file first, and printing intermediate values so I could see exactly what the loop was producing before scaling it to the full data set.

Tools and resources I am adding to my support network include the official C++ reference documentation for the standard library containers, the SNHU tutoring and instructor resources, and developer communities like Stack Overflow for working through specific syntax and logic questions.

## Transferable Skills

Working with maps and key value pairs transfers to almost any project that involves counting, grouping, or fast lookups, which comes up constantly in data processing. File input and output is another skill I will reuse anytime a program needs to read external data or persist results. Designing the program around a class with clear responsibilities is a habit that carries into larger object oriented projects and team codebases.

## Maintainability, Readability, and Adaptability

I kept the program maintainable by separating concerns into a dedicated class so logic can be updated in one place without touching the menu code. I made it readable with descriptive variable and function names, consistent formatting, and inline comments that explain the intent behind each section rather than restating the obvious. I built in adaptability through the menu structure, since adding a new feature mostly means adding a menu option and a matching function rather than rewriting existing logic.
