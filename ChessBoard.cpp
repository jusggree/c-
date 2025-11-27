/**
* Justin Green
**/

# include "ChessBoard.h"
# include <iostream>
using namespace std;



ChessBoard::ChessBoard() //default constructor. instantiates boardSize to 8.
{
	boardSize = 8;
	




}


/**
* parametized constructor. 
*
* @param  size -  intended size of board.
*      
**/
ChessBoard::ChessBoard(int size)
{
	if (size < 4)   //if size is less than 4, boardSize = 4.
	{
		boardSize = 4;
	}
	
	else if (size > 12)   //if size is greater than 12, boardSize = 12.
	{
		boardSize = 12;
	}

	else
	{
		boardSize = size;
	}

	for (int i = 0; i < boardSize; i++)          //creates blank board array
	{
		for (int j = 0; j < boardSize; j++)
		{
			board[i][j] = '*';
		}
	}




}

/**
* sets member variable size. creates blank board array similar to parametized constructor
* 
*
* @param  size - intended size of board
* @return  VOID
* 
*       
**/
void ChessBoard::setSize(int size)
{

	if (size < 4)
	{
		boardSize = 4;
	}
	
	else if (size > 12)
	{
		boardSize = 12;
	}
	
	else
	{
		boardSize = size;
	}

	for (int i = 0; i < boardSize; i++)
	{
		for (int j = 0; j < boardSize; j++)
		{
			board[i][j] = '*';
		}
   }
	   




}


/**
* basic getter function to make use of boardSize member variable
* 
* 
* @return size of chess board. for example if 8 is returned, the board is 8 x 8.
**/
int ChessBoard::getSize()
{

	
	
	
	
	return boardSize;
}


/**
* recursive function used to place queens upon the board. makes use of safeQueen 
* helper function.
*
* @param  firstParamName  first column selected to attemp queen placement
* @return  true if able to place queen, false if unable to place queen at given index
**/
bool ChessBoard::placeQueens(int column) 
{
	int row = 0; //begins at first row of board

	if (column >= boardSize) //board is full and solved
	{
		return true;
	}

	else
	{
		while (row < boardSize)  //traverse across board
		{
			if (safeQueen(column, row)) //place queen if index is safe
			{
				board[row][column] = 'Q'; 

				if (!placeQueens(column + 1)) //recursively checks if queen can be placed at next column and if not removes previous queen
				{
					board[row][column] = '*';
					row++; //continues check
				}

				else
				{
					return true; //board is successfully built
				}
			}

			else
			{
				row++; //continues traversal
			}
			
		}

		return false; //queens are unable to be placed
	}
	
	
}




/**
* function used to determine if queen problem can be solved at given ChessBoard object

* @return  true if able to be solved at object boardSize, and false if unable to be solved
**/
bool ChessBoard::solve()
{
	for (int i = 0; i < boardSize; i++) //traverses board at all columns for starting locations to run placeQueens function. 
		if (placeQueens(i))
		{
			return true;
		 }
	


	return false;
}


/**
* basic function used to print board array to screen
* 
*
* @return  VOID
**/
void ChessBoard::displayBoard()
{
	for (int i = 0; i < boardSize; i++)
	{
		for (int j = 0; j < boardSize; j++)
		{
			cout << board[i][j] << " ";
		}
		cout << endl;
	}
		


}


/**
* A basic description of the function here. Use multiple
* lines if necessary.
*
* @param  col - selected column used for check
* @param  row - selected row used for check
* @return  true if selected space is safe, false if it is not.
* @pre helper function, so there will never be a time where there is 
* not a valid column or row inputed as parameters.
**/
bool ChessBoard::safeQueen( int col, int row)
{
	int size = boardSize; 
	bool isSafe = true; //avoids multiple returns
	int i, j;


	for ( i = 0; i < row; i++) 
	{
		if (board[i][col] == 'Q')
		{
			isSafe = false;
		}
	}

	for ( i = row + 1; i < size; i++) 
	{
		if (board[i][col] == 'Q')
		{
			isSafe = false;
		}
	}

	for ( j = 0; j < col; j++)
	{
		if (board[row][j] == 'Q')
		{
			isSafe = false;
		}
	}

	for ( j = col + 1; j < size; j++) 
	{
		if (board[row][j] == 'Q')
		{
			isSafe = false;
		}
	}

	for ( i = row - 1,  j = col - 1; i >= 0 && j >= 0; i--, j--)
	{
		if (board[i][j] == 'Q')
		{
			isSafe = false;
		}
	}

	for ( i = row - 1,  j = col + 1; i >= 0 && j < size; i--, j++) 
	{
		if (board[i][j] == 'Q')
		{
			isSafe = false;
		}
	}

	for ( i = row + 1,  j = col - 1; i < size && j >= 0; i++, j--) 
	{
		if (board[i][j] == 'Q')
		{
			isSafe = false;
		}
	}

	for ( i = row + 1,  j = col + 1; i < size && j < size; i++, j++) 
	{
		if (board[i][j] == 'Q')
		{
			isSafe = false;
		}
	}


	return isSafe; //returns true if all previous checks pass
}