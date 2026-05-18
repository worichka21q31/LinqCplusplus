#pragma once
#include <string>
#include <iostream>
#include <vector>
#include <stdexcept>

struct Usern
{
    int id_;
    std::string name_;
    std::string sex_ = " ";
};

class RussSurname
{
public:
    RussSurname(const std::vector<std::vector<std::string>>& data)
    {
        for (const auto& row : data) {
            if (row.size() < 2) {
                continue;
            }
            Usern u;
            u.id_ = std::stoi(row[0]); 
            u.name_ = row[1];          

            if (row.size() >= 3) {
                u.sex_ = row[2]; 
            }

            ListName.push_back(u);
        }
    }
private:
    std::vector<Usern> ListName;
};
