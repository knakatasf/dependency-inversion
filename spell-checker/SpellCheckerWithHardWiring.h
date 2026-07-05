#pragma once

#include <memory>
#include <string>
#include <vector>

class Dictionary;

class SpellCheckerWithHardWiring {
private:
    std::unique_ptr<Dictionary> dict_;

public:
    SpellCheckerWithHardWiring();
    ~SpellCheckerWithHardWiring();

    bool checkSpelling(const std::string& word) const;

    std::vector<std::string> correctSpelling(const std::string& typo) const;
};