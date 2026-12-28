#include <array>
#include <iostream>
#include <sstream>
#include <string>

using Board = std::array<char, 9>;

bool won(const Board& board, char mark) {
    constexpr int lines[][3] = {
        {0,1,2}, {3,4,5}, {6,7,8}, {0,3,6},
        {1,4,7}, {2,5,8}, {0,4,8}, {2,4,6}
    };
    for (const auto& line : lines) {
        if (board[line[0]] == mark && board[line[1]] == mark &&
            board[line[2]] == mark) return true;
    }
    return false;
}

void display(const Board& board) {
    for (int i = 0; i < 9; ++i)
        std::cout << board[i] << (i % 3 == 2 ? "\n" : " | ");
}

int main() {
    Board board{'1','2','3','4','5','6','7','8','9'};
    for (int turn = 0; turn < 9;) {
        display(board);
        char mark = turn % 2 == 0 ? 'X' : 'O';
        std::cout << mark << " pick an empty square (1-9): ";
        std::string input;
        if (!std::getline(std::cin, input)) return 1;
        std::istringstream stream(input);
        int square;
        char extra;
        if (!(stream >> square) || stream >> extra || square < 1 || square > 9 ||
            board[square-1] == 'X' || board[square-1] == 'O') {
            std::cout << "Invalid move\n";
            continue;
        }
        board[square-1] = mark;
        ++turn;
        if (won(board, mark)) {
            display(board);
            std::cout << mark << " wins\n";
            return 0;
        }
    }
    display(board);
    std::cout << "Draw\n";
}
