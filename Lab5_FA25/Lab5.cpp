//Miriam Pantoja Gonzalez
//Computer Science
//Professor Busch
//November 11, 2025

#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>




int main() {

	std::string WinMessages[] = { //These strings help with outputting a different winning message each time, same with outputting losing messages or if user wants to replay
	 " Yippie you won!",
	 " Good job on winning!",
	 " Terrific job on guessing the special on the Number Guessing Game!",
	 " You won the Number Guessing Game!",
	 " Hooray you got the special number!",
	 " WWW's meaning you won!!!!",
	 " Bravo you guessed the special number!",
	 " Great Job! You won the Number Guessing Game!",
	 " You have guessed the special number, good job!",
	 " You have guessed the special number, yayyy!!"
	};


	std::string LostMessages[] = {
	 " Oops you have run out of guesses, meaning you losed the Number Guessing Game :( ",
	 " You lost, better luck next time.",
	 " Try better next time cause you lost",
	 " You ran out of guesses, do better next time.",
	 " Losed Number Guessing Game :(",
	 " Oh no! You lost.",
	 " Don't give up, you can do better next time on the Number Guessing Game",
	 " Better luck next time.",
	 " Dun Duun Dunnnnn, you lost.",
	 " :( Perdiste (You lost)"

	};

	std::string replayMessages[] = {
	 " Would you like to play again the Number Guessing Game? "
	 " Want to try again?",
	 " Do it again?",
	 " Again?",
	 " One more time?",
	 " Play again??",
	 " Fun huh, want to try again?",
	 " If you lost, want to try again?",
	 " Wanna give it a go again?",
	 " Lets do it again??"
	};

	srand(static_cast<unsigned int>(time(0)));
	char playAgain;


	do {
		int special = rand() % 100 + 1; //Having a random number being special number from 1 to 100
		int maxAttempts = 20;
		int guess;
		int attempts = 0;
		bool won = false;
		int wins = 0;
		int losses = 0;




		std::cout << "Welcome to the Number Guessing Game! ";
		std::cout << "Please guess a number from 0 to 100." << std::endl;
		attempts++;

		do { //What the code should do everything inside the do-while loop
			std::cout << "Enter your guess: " << std::endl;
			std::cin >> guess;
			attempts++;

			if (guess == special) { //Inside this if expression it says if the guess is equal to the special number the user has won the game
				won = true;
				wins += 1;
				break;
			}
			else if (guess < special) { //If the user guess a number lower than the special than it will 
				std::cout << "Your guess it too low try again." << std::endl;
			}
			else {
				std::cout << "Your guess is too high, please try again." << std::endl;
			}

		} while (attempts < 20);

		int Output = rand() % 10; //From the ten different messages that can be outputted, only one randomly selected one will output
		if (won) {
			std::cout << WinMessages[Output]; //If user won then one of the random "WinMessages" string will be outputted for the player
		} else {
			std::cout << LostMessages[Output]; //Outputs a losing message for not guessing the special number because user would guess too high or too low
			std::cout << "The special number is: " << special << std::endl;
			losses += 1; //tallies up the amount of loses the user has had throughout the game and tells user 
		}


		std::cout << replayMessages[0] << std::endl; //Once the user has won or used up all their guesses, they will be asked if they want to play again
		std::cin >> playAgain;

		switch (playAgain) { //User will be asked if they want to play again by inserting y or Y as yes or n or N as no
		case 'y':
		case 'Y':
			std::cout << " Alright, lets start a new game. ";
		case 'n':
		case 'N':
			std::cout << " Thanks for playing the Number Guessing Game! Have a good day! " << std::endl;
		default:
			std::cout << "Exiting Game. " << std::endl;
			playAgain = 'y' || 'Y';
			break;
		}
		std::cout << "You had " << wins << " wins and " << losses << " losses" << std::endl; //Tells the user the amount of losses and wins they had
	} while (playAgain == 'y' || playAgain == 'Y');

	

	return 0;
	}
	

		