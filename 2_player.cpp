//#include<iostream>
//using namespace std;
//const int row = 3, col = 3;
//void initialize(char board[row][col]);
//void display(char board[row][col]);
//bool validmove(char board[row][col], int x, int y);
//void move(char board[row][col], int x, int y, int turn, char& sign);
//bool win(char board[row][col], char sign);
//bool draw(char board[row][col]);
//void turnchange(int& turn);
//int main()
//{
//	char board[row][col]{ '-' };
//	int turn = 1;
//	int choice = 1;
//	char sign = 'O';
//	int x = 0, y = 0;
//	initialize(board);
//	while (true)
//	{
//		display(board);
//		do
//		{
//			if (turn == 1)
//			{
//				cout << "Player 1 Turn ." << endl;
//
//			}
//			else if (turn == 2)
//			{
//				cout << "Player 2 Turn ." << endl;
//			}
//			cout << "Enter Position in Row ." << endl;
//			cin >> x;
//			cout << "Enter Position in Column ." << endl;
//			cin >> y;
//			x--;
//			y--;
//
//		} while (!validmove(board, x, y));
//		move(board, x, y, turn, sign);
//		if (win(board, sign))
//		{
//			cout << "Player " << turn << " Win ." << endl;
//			break;
//		}
//		else if (draw(board))
//		{
//			cout << "Game Draw ." << endl;
//			cout << "Press 1 to Restart Game ." << endl;
//			cout << "Press 0 to Exit Game ." << endl;
//			cin >> choice;
//			if (choice == 0)
//			{
//				break;
//			}
//			initialize(board);
//		}
//		turnchange(turn);
//		system("cls");
//	}
//	return 0;
//}
//void initialize(char board[row][col])
//{
//	for (int i = 0;i < row;i++)
//	{
//		for (int j = 0;j < col;j++)
//		{
//			board[i][j] = '-';
//		}
//	}
//}
//void display(char board[row][col])
//{
//	
//	for (int i = 0;i < row;i++)
//	{
//		cout << " ";
//		for (int j = 0;j < col;j++)
//		{
//			cout << board[i][j] ;
//			if (j != row - 1)
//			{
//				cout << " | ";
//			}
//		}
//		cout << endl;
//		cout << "----------"<<endl;
//	}
//}
//bool validmove(char board[row][col], int x, int y)
//{
//	if (x >= row || y >= col)
//	{
//		return false;
//	}
//	if (board[x][y] != '-')
//	{
//		return false;
//	}
//	return true;
//
//}
//void move(char board[row][col], int x, int y, int turn, char& sign)
//{
//	if (turn == 1)
//	{
//		sign = 'O';
//	}
//	else if (turn == 2)
//	{
//		sign = 'X';
//	}
//	board[x][y] = sign;
//}
//bool win(char board[row][col], char sign)
//{
//	bool flag = true;
//	for (int i = 0;i < row;i++)
//	{
//		flag = true;
//		for (int j = 0;j < col;j++)
//		{
//			if (board[i][j] != sign)
//			{
//				flag = false;
//			}
//		}
//		if (flag)
//		{
//			return true;
//		}
//	}
//	for (int j = 0;j < col;j++)
//	{
//		flag = true;
//		for (int i = 0;i < row;i++)
//		{
//			if (board[i][j] != sign)
//			{
//				flag = false;
//			}
//		}
//		if (flag)
//		{
//			return true;
//		}
//	}
//	flag = true;
//	for (int i = 0;i < row;i++)
//	{
//		if (board[i][i] != sign)
//		{
//			flag = false;
//		}
//	}
//	if (flag)
//	{
//		return true;
//	}
//	int k = row;
//	flag = true;
//	for (int i = 0;i < row;i++)
//	{
//		k--;
//		if (board[i][k] != sign)
//		{
//			flag = false;
//		}
//	}
//	if (flag)
//	{
//		return true;
//	}
//	return false;
//}
//bool draw(char board[row][col])
//{
//	for (int i = 0;i < row;i++)
//	{
//		for (int j = 0;j < col;j++)
//		{
//			if (board[i][j] == '-')
//			{
//				return false;
//			}
//		}
//	}
//	return true;
//}
//void turnchange(int& turn)
//{
//	if (turn == 2)
//	{
//		turn--;
//	}
//	else if (turn == 1)
//	{
//		turn++;
//	}
//}