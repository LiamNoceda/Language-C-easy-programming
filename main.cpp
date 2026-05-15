#include <iostream>

bool checkam(int height, int age)
{
    if (height > 140 && age > 12)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    int user_hei = 134;
    int user_ag = 10;

    bool resulte = checkam(user_hei, user_ag);

    if (resulte)
    {
        std::cout << "соответствует минимальному порогу: 140 и 12"
                  << std::endl;
    }
    else
    {
        std::cout << "не соответствует минимальному порогу: 140 и 12"
                  << std::endl;
    }

    return 0;
}
