/*
HIGHER OR LOWER Game
Version: 2
*/
#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>
using namespace std;

int main()
{
	bool gameContinue = true;

	while (gameContinue)
	{
		srand(time(0)); //seeds RNG once
		int gameSelection;
		char userInput;

		//### USER INPUT: START SCREEN ###//
		cout << "\n";
		cout << "=======================\n";
		cout << "|| HIGHER  OR  LOWER ||\n";
		cout << "=======================\n";
		cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
		cout << "Please pick your gamemode:\n";
		cout << " [1] One-Die\n";
		cout << " [2] Two-Dice\n";
		cout << " [3] Three-Dice\n";
		cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
		cout << "Selection: "; cin >> gameSelection;

		//### DICE RANDOMIZATION ###//

		// PLAYER
		int userDice1 = (rand() % 6) + 1; //sets range to 0-5 and shifts by +1 to set range to 1-6
		int userDice2 = (rand() % 6) + 1;
		int userDice3 = (rand() % 6) + 1;
		// PLAYER DICE SUMS
		int userSum_2d6 = userDice1 + userDice2;                 //Note: "2d6" and "3d6" mean: "Two 6-Sided Dice" and "Three 6-Sided Dice" respectively
		int userSum_3d6 = userDice1 + userDice2 + userDice3;

		// COMPUTER
		int comDice1 = (rand() % 6) + 1;
		int comDice2 = (rand() % 6) + 1; 
		int comDice3 = (rand() % 6) + 1; 
		// COMPUTER DICE SUMS
		int comSum_2d6 = comDice1 + comDice2;
		int comSum_3d6 = comDice1 + comDice2 + comDice3;

		switch (gameSelection)
		{
		//### ONE-DIE GAMEMODE ###//
					case 1: 
						cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
						cout << "GAMEMODE: One-Die\n";
						cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
						cout << "You rolled a: " << userDice1 << endl; 
						cout << " \n";
						cout << "Is the Computer Higher (H) or Lower (L)?: ";
						cin >> userInput;

						if (userDice1 == comDice1)
						{
							cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
							cout << "The Computer rolled a: " << comDice1 << endl; 
							cout << userDice1 << " = " << comDice1 << endl;
							cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
							cout << "You Tied\n";
							break;
						}
						else
						{
							//Higher Responses
							if ((userInput == 'H' || userInput == 'h') && userDice1 < comDice1) // Higher Win Condition
							{
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "You guessed: Higher.\n";
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "The computer rolled a: " << comDice1 << endl;
								cout << "Player's " << userDice1 << " < Computer's " << comDice1 << endl;
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "Player wins!\n";
								break;
							}
							else if ((userInput == 'H' || userInput == 'h') && userDice1 > comDice1) // Higher Lose Condition
							{
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "You guessed: Higher.\n";
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "The computer rolled a: " << comDice1 << endl;
								cout << "Player's " << userDice1 << " > Computer's " << comDice1 << endl;
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "Computer wins!\n";
								break;
							}

							//Lower Responses
							else if ((userInput == 'L' || userInput == 'l') && userDice1 > comDice1) // Lower Win Condition
							{
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "You guessed: Lower.\n";
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "The computer rolled a: " << comDice1 << endl;
								cout << "Player's " << userDice1 << " > Computer's " << comDice1 << endl;
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "Player wins!\n";
								break;
							}
							else if ((userInput == 'L' || userInput == 'l') && userDice1 < comDice1) // Lower Lose Condition
							{
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "You guessed: Lower.\n";
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "The computer rolled a: " << comDice1 << endl;
								cout << "Player's " << userDice1 << " < Computer's " << comDice1 << endl;
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "Computer wins!\n";
								break;
							}
						}
		//### TWO-DICE GAMEMODE ###//
					case 2:
						cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
						cout << "GAMEMODE: Two-Dice\n";
						cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
						cout << "You rolled a: " << userDice1 << " and " << userDice2 << endl;
						cout << "Sum: " << userSum_2d6 << endl;
						cout << " \n";
						cout << "Is the Computer Higher (H) or Lower (L)?: ";
						cin >> userInput;

						if (userSum_2d6 == comSum_2d6)
						{
							cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
							cout << "The Computer's dice sum is: " << comSum_2d6 << endl;
							cout << userSum_2d6 << " = " << comSum_2d6 << endl;
							cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
							cout << "You Tied\n";
							break;
						}
						else
						{
							//Higher Responses
							if ((userInput == 'H' || userInput == 'h') && userSum_2d6 < comSum_2d6) // Higher Win Condition 
							{
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "You guessed: Higher.\n";
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "The computer rolled a: " << comDice1 << " and " << comDice2 << ", for a sum of: " << comSum_2d6 << endl;
								cout << "Player's " << userSum_2d6 << " < Computer's " << comSum_2d6 << endl; 
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "Player wins!\n";
								break;
							}
							else if ((userInput == 'H' || userInput == 'h') && userDice1 > comDice1) // Higher Lose Condition 
							{
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n"; 
								cout << "You guessed: Higher.\n";
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n"; 
								cout << "The computer rolled a: " << comDice1 << " and " << comDice2 << ", for a sum of: " << comSum_2d6 << endl;
								cout << "Player's " << userSum_2d6 << " > Computer's " << comSum_2d6 << endl; 
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "Computer wins!\n";
								break;
							}

							//Lower Responses
							else if ((userInput == 'L' || userInput == 'l') && userSum_2d6 > comSum_2d6) // Lower Win Condition
							{
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "You guessed: Lower.\n";
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "The computer rolled a: " << comDice1 << " and " << comDice2 << ", for a sum of: " << comSum_2d6 << endl; 
								cout << "Player's " << userSum_2d6 << " > Computer's " << comSum_2d6 << endl; 
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "Player wins!\n";
								break;
							}
							else if ((userInput == 'L' || userInput == 'l') && userSum_2d6 < comSum_2d6) // Lower Lose Condition
							{
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "You guessed: Lower.\n";
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "The computer rolled a: " << comDice1 << " and " << comDice2 << ", for a sum of: " << comSum_2d6 << endl; 
								cout << "Player's " << userSum_2d6 << " < Computer's " << comSum_2d6 << endl;
								cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
								cout << "Computer wins!\n";
								break;
							}
						}

		//### THREE-DICE GAMEMODE ###//
					case 3:
						cout << "Test Response: Three-Dice\n";
						break;
		}
		//### PLAY AGAIN PROMPT ###//
		bool YN;
		cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
		cout << "Play again? (1 = Yes, 0 = No): ";
		cin >> YN;

		if (YN == 0)
		{
			gameContinue = false;
		}
	}
}