#include <iostream>
#include <string> // FIX 1: Добавил библиотеку для std::string (на некоторых компиляторах без неё код не соберется)

using namespace std;

int main() {
    int x;
    int y;
    int choice;

    bool keepWork = true; 
    while (keepWork) { // Можно писать просто while (keepWork) вместо == true
        
        // FIX 2: Перенес ввод чисел ВНУТРЬ цикла while. 
        // Раньше они запрашивались один раз до цикла, и на втором круге калькулятор считал бы всё время одни и те же числа.
        std::cout << "Type first num: ";
        std::cin >> x;

        std::cout << "Type second num: ";
        std::cin >> y;

        std::cout << "What do you want to do? \n";
        std::cout << "1. + \n";
        std::cout << "2. - \n";
        std::cout << "3. / \n";
        std::cout << "4. * \n";
        std::cout << "5. % \n";
        
        std::cout << "Your choice?: ";
        std::cin >> choice;

        // FIX 3: Заменил || (ИЛИ) на && (И). 
        // С || условие (choice >= 1 || choice <= 5) было ВСЕГДА истинным для любого числа (например, 100 >= 1 — это true), поэтому блок else никогда бы не сработал.
        if (choice >= 1 && choice <= 5) {
            switch (choice) {
                case 1:
                    std::cout << "Result: " << x + y << endl;
                    break;
                case 2:
                    std::cout << "Result: " << x - y << endl;
                    break;
                case 3:
                    // FIX 4: Защита от деления на ноль, иначе программа крашнется
                    if (y == 0) {
                        std::cout << "Error: Cannot divide by zero!\n";
                    } else {
                        std::cout << "Result: " << x / y << endl;
                    }
                    break;
                case 4:
                    std::cout << "Result: " << x * y << endl;
                    break;
                case 5:
                    // FIX 4.1: Для остатка от деления y тоже не может быть 0
                    if (y == 0) {
                        std::cout << "Error: Cannot divide by zero!\n";
                    } else {
                        std::cout << "Result: " << x % y << endl;
                    }
                    break;
            }
        }
        else {
            std::cout << "You didn't write the right number. Maybe you don't want to work :/ \n";
            break;
        }

        std::string question;
        
        // FIX 5: Убрал дублирование кода (у тебя было два одинаковых блока if-else подряд).
        // Сделал один аккуратный цикл, который крутится, пока пользователь не введет правильную букву.
        bool validAnswer = false;
        while (!validAnswer) { // Знак ! означает "НЕ" (пока ответ НЕ правильный)
            std::cout << "Do you want to close the app (Y or n)? ";
            std::cin >> question;

            if (question == "N" || question == "n") {
                std::cout << "Okay, we keep going! \n\n";
                validAnswer = true; // Выходим из цикла вопроса, но остаемся в главном цикле
            }
            else if (question == "Y" || question == "y") { // FIX 6: У тебя во втором цикле была опечатка (question == "Y" || question == "n") и забыт questionAgain = false (программа зависла бы навсегда!)
                std::cout << "Okay, have a good day!\n"; 
                validAnswer = true; // Выходим из цикла вопроса
                keepWork = false;   // Выходим из главного цикла программы
            }
            else {
                std::cout << "You didn't type Yes or No. Please try again! \n";
            }
        }
    }

    return 0;
}

