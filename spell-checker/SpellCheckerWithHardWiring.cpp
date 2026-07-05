#include "SpellCheckerWithHardWiring.h"

#include "Dictionary.h"
#include "EnglishDictionary.h"

SpellCheckerWithHardWiring::SpellCheckerWithHardWiring()
    : dict_(std::make_unique<EnglishDictionary>()) {}

SpellCheckerWithHardWiring::~SpellCheckerWithHardWiring() = default;

bool SpellCheckerWithHardWiring::checkSpelling(const std::string& word) const {
    return dict_->isValid(word);
}

std::vector<std::string>
SpellCheckerWithHardWiring::correctSpelling(const std::string& typo) const {
    std::vector<std::string> list;

    // Some code to generate spelling suggestions...
    // For example:
    // if (...) {
    //     list.push_back("suggestion");
    // }

    return list;
}