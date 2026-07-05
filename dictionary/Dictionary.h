#pragma once

#include <string>
#include <vector>

class Dictionary {
public:
    virtual ~Dictionary() = default;

    virtual bool isValid(const std::string& word) const = 0;

    virtual std::vector<std::string> suggest(const std::string& typo) const = 0;
};