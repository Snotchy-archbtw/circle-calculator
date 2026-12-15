#include <numbers>
#include <cmath>
#include <iostream>
#include <cstdlib>
#include <algorithm>
#include <cctype>

bool is_number(const std::string& s)
{
    char* end = nullptr;
    double val = strtod(s.c_str(), &end);
    return end != s.c_str() && *end == '\0' && val != HUGE_VAL;
}

int main(){
    using std::string;
    float radius;
    string input;
    std::cout << "\n●-------○◔◑◕● Circle Calculator ●◕◑◔○-------●\n\n";
    std::cout << "Circle radius: ";
    std::cin >> input;
    if(is_number(input)==1){
        radius = std::stof(input);

        std::cout << "\n◑ Diameter:      " << (radius * 2) << "\n";
        std::cout << "○ Circumference: " << (2 * std::numbers::pi *radius) << "\n";
        std::cout << "● Area:          " << (std::numbers::pi * (radius * radius) ) << "\n";
        std::cout << "● Sphere Volume:          " << ( (4.0 / 3.0) * std::numbers::pi * pow(radius, 3) ) << "\n\n";
        return 0;
    }else{

        std::transform(input.begin(), input.end(), input.begin(),
            [](unsigned char c){ return std::tolower(c); });

        if(input=="q" || input=="quit" || input=="stop" || input=="exit" || input=="close"){
            return 2;
        }
        std::cout << "Input isn't a number\n";
        return 1;
    }

    return 0;
}
