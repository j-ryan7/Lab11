/*
Jaden Ryan
4/9/2026

Program Description: Output the layout of an airplane and allow the user to pick a seat.
*/
#include<iostream>
#include<string>
using namespace std;				
const int ROWS = 8;					//This is out here because it made the void function actually work.
const int COLUMNS = 13;
int findRowIndex(int thisRow);				//This function checks if the row selected is valid
int findSeatIndex(char thisSeat);			//This function checks if the column selected is valid
void displaySeatColumn(char seats[ROWS][COLUMNS]);			//This function outputs the plane seating

int main() {
	int arrayRow = 0;				//This stores the row for the array
	int arrayColumn = 0;			//This stores the column for the array
	char SeatIndex = ' ';			//This stores the index for the seat to use for the function
	string seatChoice;				//This stores the user input for the seat choice
	char Seats[ROWS][COLUMNS] = {									//This array stores all the values for the airplane seats
		{'D','D','D','D','D','D','D','D','D','D','D','D',' '},
		{'C','C','C','C','C','C','C','C','C','C','C','C',' '},
		{' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
		{' ',' ',' ',' ',' ',' ',' ',' ',' ','1','1','1','1'},
		{'1','2','3','4','5','6','7','8','9','0','1','2','3'},
		{' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
		{'B','B','B','B','B','B','B','B','B','B','B','B','B'},
		{'A','A','A','A','A','A','A','A','A','A','A','A','A'}
	};
	while (true) {						//This loop runs until 'Q' is entered, which breaks it
		displaySeatColumn(Seats);				//This runs the void function to print out the current layout, as well as prompt the user for seat input
		cin >> seatChoice;						//This stores the seat choice
		if ((seatChoice.length()) == 2) {		//This checks if the seat choice is 2 chars. If so, it's in rows 1-9, and you only need to check for 1 digit of the user input
			arrayColumn = seatChoice[0] - '0';			//Google told me this is how to convert a number in a char to an integer. I don't know how it works, but it does.
			SeatIndex = seatChoice[1];					//This takes the second char of the user input, which is the letter they selected.
		}
		else if ((seatChoice.length()) == 3) {			//If it's 3 chars, then it's rows 10-13, so I need 2 digits from the user input.
			arrayColumn = (10 + (seatChoice[1] - '0'));			//The first digit can't be greater than 1, and since it's in the tens place, just add 10 to the value of the second digit.
			SeatIndex = seatChoice[2];							//This takes the third char of the user input, which is where the letter is stored.
		}
		else if (seatChoice == "Q") {						//If they entered Q, this breaks the loop.
			break;
		}
		arrayColumn = (findRowIndex(arrayColumn) - 1);			//This checks if the chosen seat is within the bounds of the plane. It subtracts 1 because arrays start from 0, so the user inputting row 1 becomes 0.
		arrayRow = findSeatIndex(SeatIndex);					//This checks if the chosen seat is within the bounds of the plane. It doesn't need to subtract 1 because it returns the correct value outright.
		if ((arrayRow >= 0) && (arrayRow <= 7) && (arrayColumn >= 0) && (arrayColumn <= 12)) {	//If the seat is within the bounds, then it takes the position of the seat, and replaces it with X.
			Seats[arrayRow][arrayColumn] = 'X';
		}
		cout << endl;			//I put an endline in here for clarity between seat choices.
	}


	return 0;
}

int findRowIndex(int thisRow) {
	if (thisRow > 13) {						//If the selected integer is greater than 13, the number of rows, we output that there's no such seat.
		cout << "Sorry, no such seat exists on the CRJ 200.";
		return 16;				//I returned 16 because it's higher than the possible value of columns, so the if statement that replaces a value with X will not run.
	}
	else {				//Otherwise it works, so simply return the value.
		return thisRow;
	}
}

int findSeatIndex(char thisSeat) {			//This checks through each valid input and returns the appropriate array row according to the seat letter.
	if (thisSeat == 'D') {
		return 0;
	}
	else if (thisSeat == 'C') {
		return 1;
	}
	else if (thisSeat == 'B') {
		return 6;
	}
	else if (thisSeat == 'A') {
		return 7;
	}
	else {						//Otherwise it's not a valid seat, so we tell them that and return a value high enough that the last if statement in the main function will not run.
		cout << "Sorry, no such seat exists on the CRJ 200." << endl;
		return 10;
	}
}

void displaySeatColumn(char seats[ROWS][COLUMNS]) {
	for (int x = 0; x < 8; x++) {				//This runs through each row
		for (int y = 0; y < 13; y++) {			//This runs through each column
			cout << seats[x][y] << " ";		//This outputs the value off the current column and row, running through each value as the for loops increase
		}
		cout << endl;						//This puts an endline between each row so it is properly formatted, and not one long line of characters
	}
	cout << "Enter a seat or Q to quit: ";		//This prompts the user to input their choice
}