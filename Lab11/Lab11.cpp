#include<iostream>
using namespace std;

int findRowIndex(int thisRow);
int findSeatIndex(char thisSeat);
void displaySeatColumn(char seats[][ROWS], int column);

int main() {
	const int ROWS = 8;
	const int COLUMNS = 13;
	int RowIndex = 0;
	char SeatIndex = '0';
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




		cout << "Enter a seat or Q to quit: ";
		cin >> seatChoice;
		RowIndex = seatChoice[0];
	}


	return 0;
}

int findRowIndex(int thisRow) {
	if (thisRow > 13) {
		cout << "Sorry, no such seat exists on the CRJ 200.";
		return 0;
	}
	else {
		return thisRow;
	}
}

int findSeatIndex(char thisSeat) {

}

void displaySeatColumn(char seats[][ROWS], int column) {

}