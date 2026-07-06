#include <iostream>
#include "utils.cpp"

int main()
{
    std::string email;

    while (true)
    {
        try
        {
            std::cout << "Enter your email: ";
            std::cin >> email;
            check_email(email);

            std::cout << "Valid email!" << std::endl;
            break;
        }
        catch (const std::invalid_argument& e)
        {
            std::cout << e.what() << std::endl;
        }
    }

    return 0;
}
