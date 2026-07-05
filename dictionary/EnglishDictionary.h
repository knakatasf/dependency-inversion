#pragma once

#include "Dictionary.h"

#include <string>
#include <unordered_set>
#include <vector>

class EnglishDictionary : public Dictionary {
private:
    std::unordered_set<std::string> words_;

public:
    EnglishDictionary();

    bool isValid(const std::string& word) const override;

    std::vector<std::string> suggest(const std::string& typo) const override;
};