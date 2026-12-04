#include <iostream>
#include <vector>

std::vector<double> get_column (int& column, std::vector<std::vector<double>>& matrix) {
    std::vector<double> out;
    for (std::vector<double> row : matrix) {
        out.push_back(row[column]);
    }

    return out;
}

double scalar_product(std::vector<double> v1, std::vector<double> v2) {
    double output = 0;
    for (int i = 0; i < v1.size(); i++) {
        output += v1[i] * v2[i];
    }
    return output;
}

int main() {
    std::vector<std::vector<double>> out;
    std::vector<std::vector<double>> matrix1 = {{1,2,3}, {4,5,6}, {7,8,9}};
    std::vector<std::vector<double>> matrix2 = {{1,2,3}, {4,5,6}, {7,8,9}};

    int n_row = 3;
    int n_column = 3;

    for (int row = 0; row < n_row; row ++) {
        std::vector<double> tmp;
        for (int col = 0; col < n_column; col ++) {
            tmp.push_back(scalar_product(matrix1[row], get_column(col, matrix2)));
        }
        out.push_back(tmp);
    }

    for (std::vector<double> row : out) {
        for (double num : row) {
            std::cout << num << " ";
        }
        std::cout << std::endl;
    }
}