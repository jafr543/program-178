#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>

using namespace std;

string EntertheString(string &word){




getline(cin,word);
return word;

}


string TransLetterstocapital(string &word){



for (short i=0;i<word.length();i++){

          {
            word[i] = toupper(word[i]);
          }

          }    return word;
                                     }

string  TransLetterstosmall (string &word){



for (short i=0;i<word.length();i++){

          {
            word[i] = tolower(word[i]);
          }

          }    return word;
}

int main(){

string word;

cout << "Pleas Enter Full String: \n\n";
EntertheString(word);

cout << "\nTrans String Letters to Capital Letters: " <<
TransLetterstocapital(word);

cout << "\n\nTrans String Letters to small Letters: " <<
TransLetterstosmall(word) << endl;

}
