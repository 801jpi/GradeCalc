
#define NOMINMAX

#include <windows.h>
#include <iostream>
#include <limits>
#include <exception>
#include "include/Discipline.h"

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int choice = -1;
    bool isRunning = true;

    while (isRunning)
    {
        std::cout << "\n========== GradeCalc ==========\n";
        std::cout << "1. Керування дисциплінами\n";
        std::cout << "2. Перегляд оцінок\n";
        std::cout << "3. Додавання та редагування оцінок\n";
        std::cout << "4. Навчальні цілі\n";
        std::cout << "5. Прогнозування результатів\n";
        std::cout << "0. Вихід\n";
        std::cout << "===============================\n";
        std::cout << "Ваш вибір: ";

        if (!(std::cin >> choice))
        {
            std::cin.clear();
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n');

            std::cout << "Помилка: введіть ціле число.\n";
            continue;
        }

        switch (choice)
        {
        case 1:
        {
            try
            {
                Discipline discipline(1, "Математика", 100.0);

                std::cout << "\n--- Створення дисципліни ---\n";
                std::cout << "ID: " << discipline.getId() << '\n';
                std::cout << "Назва: " << discipline.getName() << '\n';
                std::cout << "Максимум балів: "
                    << discipline.getMaxPoints() << '\n';

                discipline.editDiscipline("Фізика", 120.0);

                std::cout << "\n--- Редагування дисципліни ---\n";
                std::cout << "Нова назва: "
                    << discipline.getName() << '\n';
                std::cout << "Новий максимум балів: "
                    << discipline.getMaxPoints() << '\n';

                discipline.archive();

                std::cout << "\n--- Архівування ---\n";
                std::cout << "Дисципліна в архіві: "
                    << (discipline.getIsArchived() ? "Так" : "Ні")
                    << '\n';

                discipline.restore();

                std::cout << "\n--- Відновлення ---\n";
                std::cout << "Дисципліна в архіві: "
                    << (discipline.getIsArchived() ? "Так" : "Ні")
                    << '\n';
            }
            catch (const std::exception& error)
            {
                std::cout << "Помилка: " << error.what() << '\n';
            }

            break;
        }

        case 2:
            std::cout << "Розділ перегляду оцінок.\n";
            break;

        case 3:
            std::cout << "Розділ керування оцінками.\n";
            break;

        case 4:
            std::cout << "Розділ навчальних цілей.\n";
            break;

        case 5:
            std::cout << "Розділ прогнозування результатів.\n";
            break;

        case 0:
            std::cout << "Завершення роботи GradeCalc.\n";
            isRunning = false;
            break;

        default:
            std::cout << "Невірний пункт меню. Спробуйте ще раз.\n";
            break;
        }

        if (isRunning)
        {
            std::cout << "\nНатисніть Enter для продовження...";
            std::cin.ignore(
                std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin.get();
        }
    }

    return 0;
}
