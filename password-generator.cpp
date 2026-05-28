#include <iostream>
#include <string>
#include <random>

int main(){

    const std::string lowercase = "abcdefghijklmnopqrstuvwxyz";

    const std::string uppercase = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    const std::string digits = "0123456789";

    const std::string symbols = "!@#$%^&*()-_=+";

    const std::string pool = lowercase + uppercase + digits + symbols;

    int length;

    std::cout << "how many characters";

    std::cin >> length;

    if (length <= 0) {
        std::cout << "length must be more than 0 and non negative number.\n";
        return 1;
    }

    std::random_device rd;
    std::mt19937 gen(rd());

    std::uniform_int_distribution<> pick(0, static_cast<int>(pool.size())-1);

    std::string password;
    for (int i = 0; i < length; ++i){
        password += pool[pick(gen)];
    }

    std::cout << "password is " << password << "\n";

    return 0;
}