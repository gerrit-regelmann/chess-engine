#include <iostream>
#include "Chessboard.cpp"

int main()
{
    Chessboard b;
    std::string selectedFieldString;
    unsigned long long selectedFieldBit, destinationFieldBit;

    while (!b.isGameOver())
    {
        std::cout << b.toString();
        
        // Select a field
        do
        {
            std::cout << (b.whiteToMove() ? "White" : "Black") << " to move, select a field:";
            std::cin >> selectedFieldString;
            selectedFieldBit = b.transformFieldToBit(selectedFieldString);
        } while (!b.isSelectedFieldLegal(selectedFieldBit));
        
        // Select the target field
        do
        {
            std::cout << "Select a destination field:";
            std::cin >> selectedFieldString;
            destinationFieldBit = b.transformFieldToBit(selectedFieldString);
        } while (!b.isSelectedFieldLegal(selectedFieldBit, destinationFieldBit));

        b.playMove(selectedFieldBit, destinationFieldBit);
    }
    return 0;
}