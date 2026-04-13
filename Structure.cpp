/*
Определить структурный тип, описывающий музыкальные альбомы(название
альбома, исполнитель, стиль, год выпуска, длительность, название и
продолжительность композиций альбома).Заполнить структурный массив 20 - ю
записями.Переписать из исходного массива в другой массив, информацию только о
тех альбомах, стиль которых фанк или соул.Затем новый массив отсортировать по
году выпуска.Вывести все данные по конкретному альбому.Вывести 3 самых
длинных альбома.Реализовать функцию изменения альбома.В отдельный массив
поместить все альбомы Linkin Park.Реализовать вывод отфильтрованных данных в
виде оберточной функции.
*/

#include <iostream>
#include <string>

const int SIZE = 5;

enum genre { hiphop, funk, soul, rap, rock };

struct track {
    std::string name;
    int duration;
};

struct album {
    std::string name;
    std::string artist;
    genre style;
    int release;
    int duration;

    track tracks[5];   
    int trackCount;
};

album albums[SIZE] = {
    {
        "WILD EA$T",
        "Saluki",
        hiphop,
        2023,
        4269,
    {
        {"BOY$", 331},
        {"OGNEI", 182},
        {"VEDMA", 227}
    }, 3
    }   
                    };

void printAlbum(const album& a) {
    std::cout << "------------------------" << std::endl;
    std::cout << "| " << "Album: " << a.name << std::endl;
    std::cout << "| " << "Artist: " << a.artist << std::endl;
    std::cout << "| " << "Year: " << a.release << std::endl;
    std::cout << "| " << "Duration: " << a.duration << std::endl;

    std::cout << "| " << "Tracks:" << std::endl;
    for (int i = 0; i < a.trackCount; i++) {
        std::cout << "| " << "  - " << a.tracks[i].name
            << "| " << " (" << a.tracks[i].duration << " sec)"
            << std::endl;
    }

    std::cout << "------------------------" << std::endl;
}

void main() {
    printAlbum(albums[0]);
}
