// Driver program for the ChessBoard class
// which solves the N-Queens problem for
// board sizes of 4 to 12.

#include <iostream>
#include "ChessBoard.h"


int main()
{
	
	// Create a board
	ChessBoard myBoard;

	/* Loop through board sizes from 3 to 13.
	   Since 3 and 13 are invalid you should see
	   board sizes 4 and 12 twice. */
	myBoard.setSize(5);
	myBoard.displayBoard();
	cout << endl;
	myBoard.placeQueens(0);
	myBoard.displayBoard();

	




	return 0;
	
}