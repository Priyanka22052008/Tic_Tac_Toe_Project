#include <iostream>
#include <string>
using namespace std;

int main()
{
	char board[3][3] = {
		{' ', ' ', ' '},
		{' ', ' ', ' '},
		{' ', ' ', ' '}};
	char playerx = 'X';
	char playero = 'O';
	char currentPlayer = playerx;
	int row, column;

	char winner = ' ';
	for (int i = 0; i < 9; i++)
	{
		cout << "     |       | " << endl;
		cout << "  " << board[0][0] << "  |   " << board[0][1] << "   |  " << board[0][2] << endl;
		cout << "_____|_______|_____" << endl;
		cout << "     |       | " << endl;
		cout << "  " << board[1][0] << "  |   " << board[1][1] << "   |  " << board[1][2] << endl;
		cout << "_____|_______|_____" << endl;
		cout << "     |       |" << endl;
		cout << "  " << board[2][0] << "  |   " << board[2][1] << "   |  " << board[2][2] << endl;

		if (winner != ' ')
		{
			break;
		}
		// displaying current player
		cout << "Current Player : " << currentPlayer << endl;

		// getting input from user

		while (true)
		{
			cout << "Enter which row and column:";
			cin >> row >> column;
			if (row < 0 || row > 2 || column < 0 || column > 2)
			{
				cout << "Invalid Input please try again" << endl;
			}
			else if (board[row][column] != ' ')
			{
				cout << "Tile is full." << endl;
			}
			else
			{
				break;
			}

			row = -1;
			column = -1;
			cin.clear();
			cin.ignore(10000, '\n');
		}

		// stroing x and o in the board
		board[row][column] = currentPlayer;

		// to switch the player to opposite
		currentPlayer = (currentPlayer == playerx) ? playero : playerx;

		/// deciding winner

		// condition 1-horizontal win
		for (int i = 0; i < 3; i++)
		{
			if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2])
			{
				winner = board[i][0];
				break;
			}
		}
		// condition 2-vertical win
		for (int j = 0; j < 3; j++)
		{
			if (board[0][j] != ' ' && board[0][j] == board[1][j] && board[1][j] == board[2][j])
			{
				winner = board[0][j];
				break;
			}
		}

		// diagonal win
		if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
		{
			winner = board[0][0];
		}
		else if (board[0][2] != ' ' && board[1][1] == board[0][2] && board[2][0] == board[1][1])
		{
			winner = board[0][2];
		}
	}

	if (winner != ' ')
	{
		cout << "The winner is " << winner << endl;
	}
	else
	{
		cout << "The match is tie" << endl;
	}
}
