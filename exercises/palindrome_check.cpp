#include <cctype>
#include <iostream>
#include <string>

bool is_palindrome(const std::string& text) {
    std::size_t left = 0;
    std::size_t right = text.size();

    while (left < right) {
        while (left < right &&
               !std::isalnum(static_cast<unsigned char>(text[left]))) {
            ++left;
        }
        while (left < right &&
               !std::isalnum(static_cast<unsigned char>(text[right - 1]))) {
            --right;
        }
        if (left < right &&
            std::tolower(static_cast<unsigned char>(text[left])) !=
                std::tolower(static_cast<unsigned char>(text[right - 1]))) {
            return false;
        }
        ++left;
        --right;
    }
    return true;
}

int main() {
    const std::string phrase = "A man, a plan, a canal: Panama";
    std::cout << (is_palindrome(phrase) ? "palindrome\n" : "not a palindrome\n");
}
