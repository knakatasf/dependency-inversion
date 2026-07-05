#include "MySpellChecker.h"

MySpellChecker::MySpellChecker(const Dictionary& dict)
    : dict_(dict) {}

bool MySpellChecker::checkSpelling(const std::string& word) const {
    return dict_.isValid(word);
}

std::vector<std::string> MySpellChecker::correctSpelling(const std::string& typo) const {
    return dict_.suggest(typo);
}