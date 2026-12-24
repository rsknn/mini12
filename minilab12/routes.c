#define _CRT_SECURE_NO_DEPRECATE
#include "routes.h"
#include <stdio.h>

BusRoute input_route(void) {
    BusRoute r;
    printf("Номер маршрута: ");
    scanf("%d", &r.number);
    printf("Начальная остановка: ");
    scanf("%39s", r.start_stop);
    printf("Конечная остановка: ");
    scanf("%39s", r.end_stop);
    printf("Длина маршрута (км): ");
    scanf("%lf", &r.length);
    printf("Количество остановок (не менее 2): ");
    scanf("%d", &r.stops);
    return r;
}

void print_route(BusRoute r) {
    printf("Маршрут №%d | %s -> %s | Длина: %.2lf км | Остановок: %d\n", r.number, r.start_stop, r.end_stop, r.length, r.stops);
}

int check(BusRoute r, double limit) {
    double avg = r.length / (r.stops - 1);
    if (avg < limit) {
        return 1;
    }
    else {
        return 0;
    }
}

int writefile(const char* fname, BusRoute r1, BusRoute r2, BusRoute r3) {
    FILE* out;
    if ((out = fopen(fname, "wt")) == NULL) {
        printf("Ошибка открытия файла для записи\n");
        return 0;
    }
    fprintf(out, "%d %s %s %.2lf %d\n", r1.number, r1.start_stop, r1.end_stop, r1.length, r1.stops);
    fprintf(out, "%d %s %s %.2lf %d\n", r2.number, r2.start_stop, r2.end_stop, r2.length, r2.stops);
    fprintf(out, "%d %s %s %.2lf %d\n", r3.number, r3.start_stop, r3.end_stop, r3.length, r3.stops);
    fclose(out);
    return 1;
}