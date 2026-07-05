#include "EnglishDictionary.h"

EnglishDictionary::EnglishDictionary()
    : words_{"hello", "world", "apple", "banana", "computer", "dictionary"} {}

bool EnglishDictionary::isValid(const std::string& word) const {
    return words_.contains(word);
}

std::vector<std::string> EnglishDictionary::suggest(const std::string& typo) const {
    std::vector<std::string> suggestions;

    // Very simple example logic.
    // Real spell checkers use edit distance or more advanced algorithms.
    for (const auto& word : words_) {
        if (!word.empty() && !typo.empty() && word[0] == typo[0]) {
            suggestions.push_back(word);
        }
    }

    return suggestions;
}