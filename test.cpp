#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
  int ult = 0;
  while (ult == 0){
    srand(time(nullptr));
    char decide;
    char check = 'n';
    int generate = (rand() % 100) + 1;
    int input = 0;
    int answer = generate;
    int game = 0;
    int guess;
    while (game == 0){
      cout << "Enter a number as your guess!";
      cin >> input;
      guess = input;
      cout << "you entered:" << input << endl;
      if (guess > answer){
	cout << "Your answer was too high!";
      }
      if (guess < answer){
	cout << "Your answer was too low!";
      }
      if (guess == answer){
	cout << "You guessed it!";
	game = 1;
      }
    }
    cout << "Would you like to keep playing?(y/n)";
    cin >> decide;
    if (decide == check){
      ult = 1;
    }
  }
  
  return 0;
}
