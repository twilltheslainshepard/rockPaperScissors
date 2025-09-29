//Rock Paper Scissors Game
//Author: twilltheslainshepard

#include <iostream>
#include <algorithm> //this is for the transform func
using namespace std; //this elminites having to use std:: 


string toUpperFunc(string playAgain){
    string temp = playAgain;
    transform(temp.begin(), temp.end(), temp.begin(), ::toupper);
    return temp;
}

string playAgainFunc(string playAgain){
    cout << "Would you like to play again? (YES/NO): ";
    cin >> playAgain;
    playAgain = toUpperFunc(playAgain);
    return playAgain;
}

string toLowerFunc(string userInput){
    transform(userInput.begin(), userInput.end(), userInput.begin(), ::tolower);
    return userInput;
}

string userInputCheck(string userInput, string playAgain){
    if(userInput != "rock" && userInput != "paper" && userInput != "scissors"){
        cout << "Error, wrong input\n";
        playAgain = "NO";
    }
    return playAgain;
}

string rpsFunction(){
    string rpsArray[] = {"rock", "paper", "scissors"};
    string programsPick = rpsArray[rand() % 3];
    cout << "Opponent: " << programsPick << "\n";
    return programsPick;
}

void winnerFunc(string userInput, string programsPick) {
    if(userInput == "rock" && programsPick == "paper"){
        cout << "You Win!\n";
    } else if(userInput == "paper" && programsPick == "rock"){
        cout << "You Win!\n";
    } else if(userInput == "scissors" && programsPick == "paper"){
        cout << "You Win!\n";
    } else if(userInput == programsPick){
        cout << "It's a tie!\n";
    } else{
        cout << "You Lose, Loser!\n";
    }
}

int main(){
    
    //variables 
    string userInput;
    string playAgain = "YES";
    int roundCounter = 1;

    cout << "Welcome to Rock, Paper, Scissors\n\n";

    //Initiate the game
    while(playAgain == "YES"){ 
        cout << "Round " << roundCounter << "\n";
        cout << "Enter Rock, Paper, or Scissors: ";
        cin >> userInput;

        userInput = toLowerFunc(userInput);
        playAgain = userInputCheck(userInput, playAgain);
        if(playAgain == "NO"){
            break;
        }
        
        string pickProgram = rpsFunction();
        winnerFunc(userInput, pickProgram);

        playAgain = playAgainFunc(playAgain);
        roundCounter += 1; 
    }
    return 0;
}

// g++ src/rockPaperScissors.cpp -o build/executableRPS
// ./build/executableRPS