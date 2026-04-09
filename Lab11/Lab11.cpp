#include<iostream>
#include<string>
#include<cctype>
using namespace std;
const int ROWS = 8;
const int COLUMNS = 13;
int findRowIndex(int thisRow);
int findSeatIndex(char thisSeat);
void displaySeatColumn(char seats[ROWS][COLUMNS]);

int main() {
	const int ROWS = 8;
	const int COLUMNS = 13;
	int arrayRow = 0;
	int arrayColumn = 0;
	char SeatIndex = ' ';
	string seatChoice;
	char Seats[ROWS][COLUMNS] = {
		{'D','D','D','D','D','D','D','D','D','D','D','D',' '},
		{'C','C','C','C','C','C','C','C','C','C','C','C',' '},
		{' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
		{' ',' ',' ',' ',' ',' ',' ',' ',' ','1','1','1','1'},
		{'1','2','3','4','5','6','7','8','9','0','1','2','3'},
		{' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' ',' '},
		{'B','B','B','B','B','B','B','B','B','B','B','B','B'},
		{'A','A','A','A','A','A','A','A','A','A','A','A','A'}
	};
	while (true) {
		displaySeatColumn(Seats);
		cin >> seatChoice;
		if ((seatChoice.length()) == 2) {
			arrayColumn = seatChoice[0] - '0';
			SeatIndex = seatChoice[1];
		}
		else if ((seatChoice.length()) == 3) {
			arrayColumn = ((seatChoice[0] - '0') * 10) + (seatChoice[1] - '0');
			SeatIndex = seatChoice[2];
		}
		else if (seatChoice == "Q") {
			break;
		}
		arrayColumn = (findRowIndex(arrayColumn) - 1);
		arrayRow = findSeatIndex(SeatIndex);
		if ((arrayRow >= 0) && (arrayRow <= 7) && (arrayColumn >= 0) && (arrayColumn <= 12)) {
			Seats[arrayRow][arrayColumn] = 'X';
		}
		cout << endl;
	}


	return 0;
}

int findRowIndex(int thisRow) {
	if (thisRow > 13) {
		cout << "Sorry, no such seat exists on the CRJ 200.";
		return 16;
	}
	else {
		return thisRow;
	}
}

int findSeatIndex(char thisSeat) {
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
	else {
		cout << "Sorry, no such seat exists on the CRJ 200." << endl;
		return 10;
	}
}

void displaySeatColumn(char seats[ROWS][COLUMNS]) {
	for (int x = 0; x < 8; x++) {
		for (int y = 0; y < 13; y++) {
			cout << seats[x][y] << " ";
		}
		cout << endl;
	}
	cout << "Enter a seat or Q to quit: ";
}