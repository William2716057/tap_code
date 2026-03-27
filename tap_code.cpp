#include <iostream>
#include <cctype>
#include <map>

using namespace std;


int main() {
  char matrix[5][5] = {
        //need to be in quotes
        {'A','B','C','D','E'},
        {'F','G','H','I','J'},
        {'K','L','M','N','O'},
        {'P','Q','R','S','T'},
        {'U','V','W','X','Y'}
   //input letter, return coordinates
   //replace each index number with matching '.' count
  };

    //std::map<char, std::string> dotMap;
 
    map<char, string> dotMap;
    dotMap['0'] = ".";
    dotMap['1'] = "..";
    dotMap['2'] = "...";
    dotMap['3'] = "....";
    dotMap['4'] = ".....";
   
//code for inputing words
  string input;
  cout << "Enter message: ";
  cin >> input;
 
 // for (char c : input) {
   // c = toupper(c);
   
    //bool found = false;
   
  //}
 
  //input = toupper(input);
 
for (char c : input) {
        c = toupper(c);
        bool found = false;

        for (int i = 0; i < 5 && !found; i++) {
            for (int j = 0; j < 5 && !found; j++) {
                if (matrix[i][j] == c) {
                    cout << dotMap['0' + i] <<" "<< dotMap['0' + j] << endl;
                    found = true;
                }
            }
        }
       
                if (!found) {
            cout << "Not in table!";
           
                }
          }
    cout << endl;
    return 0;
  }
