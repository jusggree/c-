/** 
* Justin Green
**/

#ifndef CHESS_BOARD
#define CHESS_BOARD

using namespace std;
#include <iostream>


class ChessBoard
{
private:
	char board[12][12] = {                                       //instantiated board used for display
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'},
		{'*','*','*','*','*','*','*','*','*','*','*','*'}	
	};
	int boardSize;    // size of board
	bool safeQueen( int col, int row); //private helper function used to determine if a given space is safe




public:
	ChessBoard(); //default constructor
	ChessBoard(int size); //constructor with size parameter
	void setSize(int size);  //setter
	int getSize();   //getter
	bool placeQueens(int column); //recursive function used to place queens upon board with use of safeQueen function
	bool solve(); //non-recursive function used to call placeQueens function
	void displayBoard(); //displays board array


};















































#endif