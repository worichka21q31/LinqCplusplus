#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <sstream>
#include <Windows.h>
#include <iomanip>
#include "RussName.h"
#include "RussSurname.h"

void static PrintPurse(std::vector<std::vector<std::string>> data)
{
    for (const auto& row : data) {
        for (const auto& cell : row) {
            std::cout << "\t" << cell << "\t" << std::setw(15);
        }
        std::cout << "\n";
    }
}
std::vector<std::vector<std::string>> static ReadCsv(const std::string path)
{
    std::vector<std::vector<std::string>> data;

    std::ifstream file(path);
    if (!file.is_open())
    {
        std::cout << "ААААА ЧТОООО НЕЕЕТ";
        return data;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::vector<std::string> row;
        std::stringstream ss(line);
        std::string cell;
        int currentColumn = 0;

        while (std::getline(ss, cell, ';')) {
            currentColumn++;
            if (currentColumn == 1 || currentColumn == 2 || currentColumn == 4) {
                row.push_back(cell);
            }
        }
        data.push_back(row);
    }
    file.close();
    return data;
}

std::string const russ_names_path = "C:\\Users\\Top\\Documents\\П411\\Калинин Максим\\LinqC++\\russian_names.csv";
std::string const russ_surnames_path = "C:\\Users\\Top\\Documents\\П411\\Калинин Максим\\LinqC++\\russian_surnames.csv";
int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    std::vector<std::vector<std::string>> data = ReadCsv(russ_surnames_path);

    RussSurname a(data);
    
}

