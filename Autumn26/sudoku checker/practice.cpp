#include <iostream>
#include <vector>
#include <cmath>

std::vector<int> get_subsquare(int subsquare_num, std::vector<int> grid) {
    std::vector<int> output;

    int grid_length = std::sqrt(grid.size());
    int square_length = std::sqrt(grid_length);

    int square_row = subsquare_num / square_length;
    int square_column = subsquare_num % square_length;

    for (int row = square_row * square_length; row < square_row * square_length + square_length; row++) {
        for (int column = square_column * square_length; column < square_column * square_length + square_length; column++) {
            output.push_back(grid[row * grid_length + column]);
        }
    }

    return output;
}

int main() {
    std::vector<int> grid = {1,1,1,1,2,2,2,2,3,3,3,3,4,4,4,4};
    std::vector<int> subsqr = get_subsquare(3, grid);
    for (int element : subsqr) {
        std::cout << element << std::endl;
    }
}