#include <iostream>
#include <fstream>
#include <string>

std::string replace_all(std::string str, std::string s1, std::string s2)
{
    std::string result;
    size_t pos = 0;
    size_t found_pos;

    while ((found_pos = str.find(s1, pos)) != std::string::npos)
    {
        result += str.substr(pos, found_pos - pos);
        result += s2;
        pos = found_pos + s1.length();
    }
    result += str.substr(pos);
    return result;
}

int main(int ac, char **av)
{
    if (ac != 4)
    {
        std::cerr << "./sed_is_for_losers <filename> <s1> <s2>" << std::endl;
        return 1;
    }
    std::string filename = av[1];
    std::string s1 = av[2];
    std::string s2 = av[3];
    std::string line;
    std::string content;
    std::string result;

    std::ifstream input(filename.c_str());
    if (!input.is_open())
    {
        std::cerr << "read fail" << std::endl;
        return 1;
    }
    if (s1.empty())
    {
        std::cerr << "empty 's1'" << std::endl;
        return 1;
    }
    while (std::getline(input, line))
    {
        content += line;
        if (!input.eof())
            content += "\n";
    }
    result = replace_all(content, s1, s2);
    std::ofstream output((filename + ".replace").c_str());
    if (!output.is_open())
    {
        std::cerr << "save fail" << std::endl;
        return 1;
    }
    output << result;
    return 0;
}