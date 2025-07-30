#include ‹iostream›
#include <fstream>
#include ‹string › #include <limits>
using namespace std;
int main() {
string filename, townName;
// Ask for the filename cout < "Enter the name of the
data file: ";
getline(cin, filename);
// Open the file
ifstream inFile(filename);
if (linFile) {
cerr « "Error opening
file: " « filename « endl;
return 1;
// Ask for the town name cout <<
"Enter the name of the
town: ";
getline(cin, townName);

//display the header
    cout << "Town Name: " << townName << endl;
    cout << "Population: " << population << endl;
  cout<< "(each * represents 1000 people)" << endl;
  const int start year = 1900;
  const int end year = 2000;
  int population;
int yearOffSet = 0;

  // Read the population data and
  display the bar chart
  while (inFile » population) {
  int currentYear = startYear
  + yearOffset * interval;
  // Display year
  cout < currentYear «
  " ";
  // Display bar of asterisks
  for (int i = 0; i<
  population; i += 1000) {
  cout « "*";
  cout « "\n";
  yearOffset+;
  inFile.close();
  return 0;
  