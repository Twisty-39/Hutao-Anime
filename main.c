#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include <windows.h>
#include <time.h>
#include <ctype.h>

#include "seting.c"
#include "crud.c"
#include "validasi.c"
#include "tampungan_tampilan.c"
#include "menu.c"
#include "tampilan_awal.c"

void main()
{
    system("pause");

    ambil_data();

    loading();
    system("cls");
    pilihan_menu_login(); // jangan lupa hutao rgb
}
