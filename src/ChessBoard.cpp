#include <bit>
#include <iostream>

class Chessboard
{
public:
    unsigned long long transformFieldToBit(std::string fieldString)
    {
        int x = 7 - (tolower(fieldString[0]) - 'a');
        int y = fieldString[1] - '1';

        return 1ULL << (x + 8 * y);
    }

    bool isSelectedFieldLegal(unsigned long long fieldBit)
    {
        return true;
    }

    bool isSelectedFieldLegal(unsigned long long startingBit, unsigned long long destinationBit)
    {
        return true;
    }

    void playMove(unsigned long long startingBit, unsigned long long destinationBit)
    {
        for(unsigned long long p : this->pieces) {
            if(p & startingBit != 0ULL) {
                p = (p ^ startingBit) | destinationBit;
            }
        }
        updateBoard(startingBit, destinationBit);
        this->turn = !this->turn;
    }

    bool whiteToMove()
    {
        return this->turn;
    }

    std::string toString()
    {
        std::string boardString =
            "    a   b   c   d   e   f   g   h\n"
            "  +---+---+---+---+---+---+---+---+\n";

        for (int i = 8; i > 0; i--)
        {
            boardString += std::to_string(i) + " |";

            for (int j = 0; j < 8; j++)
            {
                boardString += " ";
                boardString += board[8 - i][j];
                boardString += " |";
            }

            boardString += "\n  +---+---+---+---+---+---+---+---+\n";
        }

        boardString += "    a   b   c   d   e   f   g   h\n";

        return boardString;
    }

    bool isGameOver()
    {
        return false;
    }

private:
    char board[8][8] = {{'r', 'n', 'b', 'q', 'k', 'b', 'n', 'r'},
                        {'p', 'p', 'p', 'p', 'p', 'p', 'p', 'p'},
                        {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
                        {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
                        {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
                        {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
                        {'P', 'P', 'P', 'P', 'P', 'P', 'P', 'P'},
                        {'R', 'N', 'B', 'Q', 'K', 'B', 'N', 'R'}};
    unsigned long long blackPawns = 0b00000000'11111111'00000000'00000000'00000000'00000000'00000000'00000000;
    unsigned long long blackRooks = 0b10000001'00000000'00000000'00000000'00000000'00000000'00000000'00000000;
    unsigned long long blackKights = 0b01000010'00000000'00000000'00000000'00000000'00000000'00000000'00000000;
    unsigned long long blackBishops = 0b00100100'00000000'00000000'00000000'00000000'00000000'00000000'00000000;
    unsigned long long blackQueen = 0b00010000'00000000'00000000'00000000'00000000'00000000'00000000'00000000;
    unsigned long long blackKing = 0b00001000'00000000'00000000'00000000'00000000'00000000'00000000'00000000;

    unsigned long long whitePawns = 0b00000000'00000000'00000000'00000000'00000000'00000000'11111111'00000000;
    unsigned long long whiteRooks = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'10000001;
    unsigned long long whiteKights = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'01000010;
    unsigned long long whiteBishops = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'00100100;
    unsigned long long whiteQueen = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'00010000;
    unsigned long long whiteKing = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'00001000;

    unsigned long long pieces[12] = {blackPawns, blackRooks, blackKights, blackBishops, blackQueen, blackKing,
                            whitePawns, whiteRooks, whiteKights, whiteBishops, whiteQueen, whiteKing};

    bool turn = true;


    void updateBoard(unsigned long long startingBit, unsigned long long destinationBit) 
    {
        int startingPos = std::countr_zero(startingBit);
        int oldY = 7 - startingPos % 8;
        int oldX = 7 - startingPos / 8;

        int destinationPos = std::countr_zero(destinationBit);
        int newY = 7 - destinationPos % 8;
        int newX = 7 - destinationPos / 8;

        board[newX][newY] = board[oldX][oldY];
        board[oldX][oldY] = ' ';
    }
};