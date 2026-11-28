#include <string>

class Chessboard
{
public:
    long long transformFieldToBit(std::string fieldString)
    {
        return 0;
    }

    bool isSelectedFieldLegal(long long fieldBit)
    {
        return false;
    }

    bool isSelectedFieldLegal(long long startingBit, long long destinationBit)
    {
        return false;
    }

    void playMove(long long startingBit, long long destinationBit)
    {
        for(long long p : this->pieces) {
            if(p & startingBit != 0) {
                p = (p ^ startingBit) | destinationBit;
            }
        }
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
    long long blackPawns = 0b00000000'11111111'00000000'00000000'00000000'00000000'00000000'00000000;
    long long blackRooks = 0b10000001'00000000'00000000'00000000'00000000'00000000'00000000'00000000;
    long long blackKights = 0b01000010'00000000'00000000'00000000'00000000'00000000'00000000'00000000;
    long long blackBishops = 0b00100100'00000000'00000000'00000000'00000000'00000000'00000000'00000000;
    long long blackQueen = 0b00010000'00000000'00000000'00000000'00000000'00000000'00000000'00000000;
    long long blackKing = 0b00001000'00000000'00000000'00000000'00000000'00000000'00000000'00000000;

    long long whitePawns = 0b00000000'00000000'00000000'00000000'00000000'00000000'11111111'00000000;
    long long whiteRooks = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'10000001;
    long long whiteKights = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'01000010;
    long long whiteBishops = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'00100100;
    long long whiteQueen = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'00010000;
    long long whiteKing = 0b00000000'00000000'00000000'00000000'00000000'00000000'00000000'00001000;

    long long pieces[12] = {blackPawns, blackRooks, blackKights, blackBishops, blackQueen, blackKing,
                            whitePawns, whiteRooks, whiteKights, whiteBishops, whiteQueen, whiteKing};

    bool turn;
};