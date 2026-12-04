#include <iostream>
#include <vector>

std::vector<int> find_words(std::vector<std::string> word_list, std::string string) {
    std::vector<int> positions;
    for (std::string word_to_check : word_list) {
        for (int i = 0; i < string.size(); i++) {
            if (string[i] == word_to_check[0]) {
                bool match = true;
                std::vector<int> tmp_pos;
                for (int j = 0; j < word_to_check.size() && match == true; j++) {
                    if (i+j > string.size()) {
                        match = false;
                    } else {
                        if (string[i+j] != word_to_check[j]) {
                            match = false;
                        } else {
                            tmp_pos.push_back(i+j);
                        }
                    }
                }

                if (match) {
                    for (int pos : tmp_pos) {
                        positions.push_back(pos);
                    }
                }
            }
        }
    }

    return positions;
}

int main() {
    std::string string = "000hello000bye0000";
    std::vector<std::string> word_list = {"hello", "bye"};
    std::vector<int> output = find_words(word_list, string);

    int last = output[output.size() - 1];
    output.erase(output.begin() + output.size() - 1);
    for (int pos : output) {
        std::cout << pos << ", ";
    }
    std::cout << last << std::endl;
}