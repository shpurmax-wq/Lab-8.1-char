#include <iostream>
#include <cstring>

const int MAX_INPUT_LEN = 256;
const int MAX_OUTPUT_LEN = MAX_INPUT_LEN * 2;

// рахує кількість входжень "while"
int countWhile(const char* str) {
    int count = 0;
    int len = strlen(str);

    for (int i = 0; i <= len - 5; i++) {
        if (strncmp(&str[i], "while", 5) == 0) {
            count++;
            i += 4;
        }
    }
    return count;
}

// замінює кожне "while" на "***"
void replaceWhile(const char* input, char* output) {
    int j = 0;
    int len = strlen(input);

    for (int i = 0; i < len; i++) {
        if (strncmp(&input[i], "while", 5) == 0) {
            output[j++] = '*';
            output[j++] = '*';
            output[j++] = '*';
            i += 4;
        }
        else {
            output[j++] = input[i];
        }
    }
    output[j] = '\0';
}

int main() {
    char user_string[MAX_INPUT_LEN];
    char changed_string[MAX_OUTPUT_LEN];

    std::cout << "Enter string:" << std::endl;
    std::cin.getline(user_string, MAX_INPUT_LEN);

    int count = countWhile(user_string);

    replaceWhile(user_string, changed_string);

    std::cout << "\nStart string : " << user_string << std::endl;
    std::cout << "Modified string : " << changed_string << std::endl;

    if (count > 0) {
        std::cout << "Count of 'while': " << count << std::endl;
    }
    else {
        std::cout << "Error: no 'while' groups found" << std::endl;
    }

    return 0;
}
