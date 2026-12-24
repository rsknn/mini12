#ifndef ROUTES_H
#define ROUTES_H

//Описание автобусного маршрута (вариант 7).
typedef struct {
    int number;          // Номер маршрута 
    char start_stop[40]; // Начальная остановка (без пробелов) 
    char end_stop[40];   // Конечная остановка (без пробелов) 
    double length;       // Длина маршрута в километрах 
    int stops;           // Количество остановок (не менее 2) 
} BusRoute;

/**
 * Считывает данные об одном автобусном маршруте с клавиатуры.
 * @return заполненная структура BusRoute
 */
BusRoute input_route(void);

/**
 * Выводит информацию об автобусном маршруте в консоль.
 * @param r структура с данными маршрута
 */
void print_route(BusRoute r);

/**
 * Проверяет, меньше ли среднее расстояние между остановками заданного порога.
 * @param r структура с данными маршрута
 * @param limit пороговое значение среднего расстояния (км)
 * @return 1, если среднее расстояние меньше limit; иначе 0
 */
int check(BusRoute r, double limit);

/**
 * Записывает три маршрута в текстовый файл.
 * @param fname путь к выходному файлу
 * @param r1 первый маршрут
 * @param r2 второй маршрут
 * @param r3 третий маршрут
 * @return 1 при успешной записи, 0 при ошибке открытия файла
 */
int writefile(const char* fname, BusRoute r1, BusRoute r2, BusRoute r3);

#endif