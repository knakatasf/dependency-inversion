#pragma once

#include "Dictionary.h"
#include "SpellChecker.h"

#include <string>
#include <vector>

class MySpellChecker : public SpellChecker {
private:
    const Dictionary& dict_;

public:
    explicit MySpellChecker(const Dictionary& dict);

    bool checkSpelling(const std::string& word) const override;

    std::vector<std::string> correctSpelling(const std::string& typo) const override;
};