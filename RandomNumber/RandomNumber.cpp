#include <iostream>
#include <random>
#include <string>
#include <limits>

void greeting(int hiddenNumber) {
    std::cout << "Привет! Это игра, в которой нужно отгадать число (от 1 до 10), которое игра загадала.\n";
    std::cout << "(Число, которое выпало: " + std::to_string(hiddenNumber) + ")\n";
    std::cout << "\n";
}

int getRandomNumber() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 10);
    return dist(gen);
}

bool isWrittenNumberValid(int writtenNumber) {
    return (writtenNumber >= 1 && writtenNumber <= 10);
}


int getWrittenNumber() {
    int writtenNumber;

    while (true) {
        std::cout << "Введи число (От 1 до 10): \n";
        std::cin >> writtenNumber;

        if (std::cin.fail()) {
            std::cout << "\n\nERROR: Введи число, а не текст.\n\n\n";
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }

        if (isWrittenNumberValid(writtenNumber)) {
            return writtenNumber;
        }
        else {
            std::cout << "\n\nERROR: Число должно быть от 1 до 10\n\n\n";
        }
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");

    int hiddenNumber = getRandomNumber();
    greeting(hiddenNumber);

    bool guess = false;
    while (!guess) {
        int writtenNumber = getWrittenNumber();

        if (writtenNumber == hiddenNumber) {
            std::cout << "Поздравляю! Ты отгадал\n";
            guess = true;
        }
        else {
            std::cout << "Неправильно!\n";
        }
    }

    system("pause");
    return 0;
}