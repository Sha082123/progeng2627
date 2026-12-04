#include <iostream>
#include <fstream>
#include <vector>

int main() {
    std::ifstream infile;
    std::string filename;
    std::vector<std::string> file_contents;
    std::vector<std::string> words_to_check;
    std::cout << "Enter name of file";
    std::cin >> filename;
    infile.open(filename);

    std::string tmp;
    while (infile >> tmp) {
        file_contents.push_back(tmp);
    }

    infile.close();

    std::cout << "Enter name of check file";
    std::cin >> filename;
    infile.open(filename);
    while (infile >> tmp) {
        words_to_check.push_back(tmp);
    }

    infile.close();

    std::cout << "Enter name of output file";
    std::cin >> filename;
    std::ofstream outfile;
    outfile.open(filename);

    for (int checker = 0; checker < words_to_check.size(); checker++) {
        int count = 0;
        for (int word = 0; word < file_contents.size(); word++) {
            if (words_to_check[checker] == file_contents[word]) {
                count++;
            }
        }
        outfile << words_to_check[checker] << " " << count << std::endl;
    }

    outfile.close();

}