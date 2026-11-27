#include <iostream>
#include "Chessboard.cpp"

int main()
{
    Chessboard b;
    std::string moveString;
    long long moveBit;

    while (!b.isGameOver())
    {
        std::cout << b.toString();
        do
        {
            std::cin >> moveString;
            moveBit = b.transformToBit(moveString);
        } while (!b.isMoveLegal(moveBit));

        b.playMove(moveBit);
    }
    return 0;
}