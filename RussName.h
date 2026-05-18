#pragma once
#include <string>
#include <vector>
struct UserName
{
    int id_;
    std::string name_;

};

class RussName
{
public:
    RussName(const std::vector<std::vector<std::string>>& data)
    {
        for (const auto& row : data) {
                UserName u;
                u.id_ = std::stoi(row[0]); 
                u.name_ = row[1];         
       
                ListName.push_back(u);

        }
    }
private:
    std::vector<UserName> ListName;
};