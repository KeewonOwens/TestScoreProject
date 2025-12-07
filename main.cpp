/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main()
{
 const int NUM_STUDENTS = 3;
 const int NUM_TESTS = 5;
 double countofFs = 0;
 double total;
 double average;
 double scores [NUM_STUDENTS][NUM_TESTS] = {{0, 10, 15, 20, 30},
 {40, 45, 50, 59, 60},
 {70, 80, 90, 95, 100}};

 ifstream inFile;
 string filename;

 cout << "Enter the filename please: ";
 cin >> filename;
 inFile.open(filename);

 while(!inFile){
 cout << "Error. Cannot open file. Please enter the correct file: ";
 cin >> filename;
 inFile.open(filename);
 }
 cout << "--------------------------------------\n";
//Average for Student
 for (int col = 0; col < NUM_TESTS; col++)
 {
 total = 0;

 for (int row = 0; row < NUM_STUDENTS; row++)
 total += scores[row][col];

 average = total / NUM_STUDENTS;

 cout << "Average per student " << (col + 1)
 << " is " << average << endl;

 }

 cout << "--------------------------------------\n";
 for (int row = 0; row < NUM_STUDENTS; row++)
 {
 total = 0;
 for (int col = 0; col < NUM_TESTS; col++)
 total += scores[row][col];

 average = total / NUM_TESTS;

 cout << "Average per test: " << (row + 1)
 << " is " << average << endl;

 if(NUM_TESTS >= 100)
 countofFs;
 }

 cout << "--------------------------------------\n";
 cout << "The overall best score is: " << average << endl;
 cout << "The number of Fs are: " << countofFs << endl;
}



