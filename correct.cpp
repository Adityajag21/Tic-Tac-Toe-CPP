#include<iostream>
#include<cstdio>

using namespace std;

#define SIDE 3

#define COMPUTER 1
#define HUMAN 2

#define COMPUTERMOVE 'O'
#define HUMANMOVE 'X'

void initialise(char board[][SIDE]);
void showInstructions();
void showBoard(char board[][SIDE]);
bool rowCrossed(char board[][SIDE]);
bool columnCrossed(char board[][SIDE]);
bool diagonalCrossed(char board[][SIDE]);
bool gameOver(char board[][SIDE]);
void declareWinner(int whoseTurn);
int minimax(char board[][SIDE], int depth, bool isAI);
int bestMove(char board[][SIDE], int moveIndex);
void playTicTacToe(int whoseTurn);

void initialise(char board[][SIDE])
{
    for(int i=0;i<SIDE;i++)
    {
        for(int j=0;j<SIDE;j++)
            board[i][j]='*';
    }
}

void showInstructions()
{
    printf("\nChoose a cell numbered from 1 to 9\n\n");

    printf("\t\t 1 | 2 | 3\n");
    printf("\t\t-----------\n");
    printf("\t\t 4 | 5 | 6\n");
    printf("\t\t-----------\n");
    printf("\t\t 7 | 8 | 9\n\n");
}

void showBoard(char board[][SIDE])
{
    printf("\n");

    printf("\t\t %c | %c | %c\n",
            board[0][0],board[0][1],board[0][2]);

    printf("\t\t-----------\n");

    printf("\t\t %c | %c | %c\n",
            board[1][0],board[1][1],board[1][2]);

    printf("\t\t-----------\n");

    printf("\t\t %c | %c | %c\n",
            board[2][0],board[2][1],board[2][2]);

    printf("\n");
}

bool rowCrossed(char board[][SIDE])
{
    for(int i=0;i<SIDE;i++)
    {
        if(board[i][0]==board[i][1] &&
           board[i][1]==board[i][2] &&
           board[i][0]!='*')
            return true;
    }

    return false;
}

bool columnCrossed(char board[][SIDE])
{
    for(int i=0;i<SIDE;i++)
    {
        if(board[0][i]==board[1][i] &&
           board[1][i]==board[2][i] &&
           board[0][i]!='*')
            return true;
    }

    return false;
}

bool diagonalCrossed(char board[][SIDE])
{
    if(board[0][0]==board[1][1] &&
       board[1][1]==board[2][2] &&
       board[0][0]!='*')
        return true;

    if(board[0][2]==board[1][1] &&
       board[1][1]==board[2][0] &&
       board[0][2]!='*')
        return true;

    return false;
}

bool gameOver(char board[][SIDE])
{
    return (rowCrossed(board) ||
            columnCrossed(board) ||
            diagonalCrossed(board));
}

void declareWinner(int whoseTurn)
{
    if(whoseTurn==COMPUTER)
        printf("\nCOMPUTER has won.\n");
    else
        printf("\nHUMAN has won.\n");
}

// Minimax Function
int minimax(char board[][SIDE], int depth, bool isAI)
{
    int score;
    int bestScore;

    // If someone has won
    if(gameOver(board))
    {
        if(isAI)
            return -10;
        else
            return 10;
    }

    // Draw
    if(depth == SIDE * SIDE)
        return 0;

    // Computer's turn (Maximizer)
    if(isAI)
    {
        bestScore = -999;

        for(int i=0;i<SIDE;i++)
        {
            for(int j=0;j<SIDE;j++)
            {
                if(board[i][j]=='*')
                {
                    board[i][j]=COMPUTERMOVE;

                    score=minimax(board,depth+1,false);

                    board[i][j]='*';

                    if(score>bestScore)
                        bestScore=score;
                }
            }
        }

        return bestScore;
    }

    // Human's turn (Minimizer)
    else
    {
        bestScore=999;

        for(int i=0;i<SIDE;i++)
        {
            for(int j=0;j<SIDE;j++)
            {
                if(board[i][j]=='*')
                {
                    board[i][j]=HUMANMOVE;

                    score=minimax(board,depth+1,true);

                    board[i][j]='*';

                    if(score<bestScore)
                        bestScore=score;
                }
            }
        }

        return bestScore;
    }
}


// Function to find best move for Computer
int bestMove(char board[][SIDE], int moveIndex)
{
    int x=-1;
    int y=-1;

    int score;
    int bestScore=-999;

    for(int i=0;i<SIDE;i++)
    {
        for(int j=0;j<SIDE;j++)
        {
            if(board[i][j]=='*')
            {
                board[i][j]=COMPUTERMOVE;

                score=minimax(board,moveIndex+1,false);

                board[i][j]='*';

                if(score>bestScore)
                {
                    bestScore=score;
                    x=i;
                    y=j;
                }
            }
        }
    }

    return (x*SIDE+y);
}

// Function to play Tic-Tac-Toe
void playTicTacToe(int whoseTurn)
{
    char board[SIDE][SIDE];

    int moveIndex = 0;
    int x, y;
    int n;

    initialise(board);

    showInstructions();
    showBoard(board);

    while(gameOver(board)==false && moveIndex != SIDE*SIDE)
    {
        if(whoseTurn == COMPUTER)
        {
            n = bestMove(board, moveIndex);

            x = n / SIDE;
            y = n % SIDE;

            board[x][y] = COMPUTERMOVE;

            printf("\nCOMPUTER has put %c in cell %d\n",
                    COMPUTERMOVE, n+1);

            showBoard(board);

            moveIndex++;
            whoseTurn = HUMAN;
        }

        else if(whoseTurn == HUMAN)
        {
            printf("\nAvailable positions : ");

            for(int i=0;i<SIDE;i++)
            {
                for(int j=0;j<SIDE;j++)
                {
                    if(board[i][j]=='*')
                        printf("%d ", (i*SIDE+j)+1);
                }
            }

            printf("\nEnter your position : ");
            scanf("%d",&n);

            n--;

            if(n<0 || n>=9)
            {
                printf("Invalid Position.\n");
                continue;
            }

            x = n / SIDE;
            y = n % SIDE;

            if(board[x][y]=='*')
            {
                board[x][y]=HUMANMOVE;

                printf("\nHUMAN has put %c in cell %d\n",
                        HUMANMOVE,n+1);

                showBoard(board);

                moveIndex++;
                whoseTurn=COMPUTER;
            }
            else
            {
                printf("\nPosition already occupied.\n");
            }
        }
    }

    if(gameOver(board))
    {
        // because turn already changed after winning move
        if(whoseTurn==COMPUTER)
            declareWinner(HUMAN);
        else
            declareWinner(COMPUTER);
    }
    else
    {
        printf("\nGame Draw.\n");
    }
}


// Main Function
int main()
{
    printf("\n--------------------------------------\n");
    printf("\t TIC - TAC - TOE\n");
    printf("--------------------------------------\n");

    char choice;
    char cont='y';

    do
    {
        printf("\nDo you want to start first? (y/n) : ");
        scanf(" %c",&choice);

        if(choice=='y' || choice=='Y')
            playTicTacToe(HUMAN);

        else if(choice=='n' || choice=='N')
            playTicTacToe(COMPUTER);

        else
        {
            printf("Invalid Choice\n");
            continue;
        }

        printf("\nDo you want to play again? (y/n) : ");
        scanf(" %c",&cont);

    }while(cont=='y' || cont=='Y');

    return 0;
}
