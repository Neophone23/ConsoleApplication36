#include "FilmLibrary.h"
#include <clocale>

int main() {
    setlocale(LC_ALL, "Russian");
    FilmLibrary library;
    int choice;
    string title;
    int year;
    double rating;

    do {
        cout << "\nфильмы" << endl;
        cout << "1. Добавить фильм" << endl;
        cout << "2. Удалить фильм" << endl;
        cout << "3. Найти фильм" << endl;
        cout << "4. Показать все фильмы" << endl;
        cout << "5. Сортировать по году" << endl;
        cout << "6. Сортировать по названию" << endl;
        cout << "7. Сортировать по рейтингу" << endl;
        cout << "0. Выход" << endl;
        cout << "Выберите действие: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            cout << "Название: ";
            getline(cin, title);
            cout << "Год: ";
            cin >> year;
            cout << "Рейтинг (0-10): ";
            cin >> rating;
            cin.ignore();
            library.addFilm(Film(title, year, rating));
            break;

        case 2:
            cout << "Название фильма для удаления: ";
            getline(cin, title);
            library.removeFilm(title);
            break;

        case 3:
            cout << "Название фильма для поиска: ";
            getline(cin, title);
            {
                Film* f = library.findFilm(title);
                if (f) {
                    f->printInfo();
                }
                else {
                    cout << "Фильм не найден" << endl;
                }
            }
            break;

        case 4:
            cout << "\nСписок фильмов:" << endl;
            library.printAll();
            break;

        case 5:
            library.sortByYear();
            break;

        case 6:
            library.sortByTitle();
            break;

        case 7:
            library.sortByRating();
            break;

        case 0:
            break;

        default:
            cout << "Неверный выбор" << endl;
        }
    } while (choice != 0);

    return 0;
}