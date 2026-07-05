#include "EnglishDictionary.h"
#include "MySpellChecker.h"

#include <iostream>

int main() {
    EnglishDictionary dictionary;

    MySpellChecker spellChecker(dictionary);

    std::string word = "hello";

    if (spellChecker.checkSpelling(word)) {
        std::cout << word << " is spelled correctly.\n";
    } else {
        std::cout << word << " is misspelled.\n";
    }

    std::string typo = "helo";

    std::cout << "Suggestions for " << typo << ":\n";

    for (const auto& suggestion : spellChecker.correctSpelling(typo)) {
        std::cout << "- " << suggestion << '\n';
    }

    return 0;
}