#include <iostream>

int main(int argc, char* argv[])
{
    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return 0;
    }
    else
    {
        for (int i = 1; i < argc; i++)
        {
            for (int y = 0; argv[i][y]; y++)
            {
                if (argv[i][y] >= 'a' && argv[i][y] <= 'z')
                    std::cout << static_cast<char>(argv[i][y] - 32);
                else
                    std::cout << argv[i][y];
            }
            std::cout << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}