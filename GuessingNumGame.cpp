#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
 
srand(time(0));
int SecretNumber = rand() % 1000 + 1;
int guess;
int attempts = 0;
cout << "Welcome to the *Number Guessing Game*" << endl;
cout << "I chose a number between 1 and 1000 try to guess it" << endl;
do {
    cout << "Enter your guess: ";
    cin >> guess;
    attempts++;

    if(guess > SecretNumber){
        cout << "The number is less than that\n";
    }else if(guess < SecretNumber){
        cout << "The number is greater than that\n";
    }else{
        cout << "Well done! you guessed the right number after " << attempts << " attempts.\n"; 
    }
}while (guess != SecretNumber);








    return 0;
}