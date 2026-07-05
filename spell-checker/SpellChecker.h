#pragma once

#include <string>
#include <vector>

class SpellChecker {
public:
    virtual ~SpellChecker() = default;

    virtual bool checkSpelling(const std::string& word) const = 0;

    virtual std::vector<std::string> correctSpelling(const std::string& typo) const = 0;
};