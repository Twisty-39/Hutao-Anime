#include <windows.h>
#include <conio.h>

// 1 warna text headline
// 2 warna backround
// 3 warna bingkai tombol
// 4 warna bingkai cmd
// 5 warna isi tombol tidak terpilih
// 6 warna isi tombol terpilih

//index user
int userID = 0;

// edit
int edit = 0;

// varialbel global untuk esc
int halaman_esc = 0;
int halaman_utama = 1; 
int halaman;           // pointer untuk case menu
int jika = 0;


/////////////////////// PROTOTYPE /////////////////////////////
void koordinat(int x, int y);
void color(int new_text, int new_bg);
void bingkai(int panjang, int lebar, int x, int y, int text, int bg, int waktu);
void text(const char *text_isi, int x, int y, int text, int bg);
void bingkai_tombol(int panjang, int lebar, int x, int y, int text, int bg);
void bingkai_tombol_2(int panjang, int lebar, int x, int y, int text, int bg);
void garis(int panjang, int text, int bg, int x, int y);
void isi_bingkai_tombol(int panjang, int lebar, int x, int y, int warna);

void sorting_gmail(char *email);
void pilihan_menu_login();

// Fungsi koordinat
void koordinat(int x, int y)
{
    COORD koordinat;
    koordinat.X = x;
    koordinat.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), koordinat);
}

// Fungsi warna text dan background
void color(int new_text, int new_bg)
{
    int color_attribute = new_text + (new_bg * 16);
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color_attribute);
}

// Fungsi bingkai utama
void bingkai(int panjang, int lebar, int x, int y, int text, int bg, int waktu)
{
    color(text, bg);
    for (int i = 0; i < lebar; i++)
    {
        koordinat(x, y + i);
        for (int j = 0; j < panjang; j++)
        {
            if (i == 0 || i == lebar - 1)
            {
                Sleep(waktu);
                printf("%c", 219);
            }
            else if (j == 0 || j == panjang - 1)
            {
                Sleep(waktu);
                printf("%c%c", 219, 219);
                j += 2;
            }
            else
            {
                printf(" ");
            }
        }
        if (i < lebar - 1)
        {
            printf("\n");
        }
    }
}

// Fungsi text apung
void text(const char *text_isi, int x, int y, int text, int bg)
{
    color(text, bg);
    koordinat(x, y);
    printf("%s", text_isi);
}

// Fungsi bingkai tombol
void bingkai_tombol(int panjang, int lebar, int x, int y, int text, int bg)
{
    color(text, bg);
    for (int i = 0; i < lebar; i++)
    {
        koordinat(x, y + i);
        for (int j = 0; j < panjang; j++)
        {
            if (i == 0)
            {
                printf("%c", 220);
            }
            else if (i == lebar - 1)
            {
                printf("%c", 223);
            }
            else if (j == 0 || j == panjang - 1)
            {
                printf("%c", 219);
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}

// Fungsi bingkai tombol (reverse)
void bingkai_tombol_2(int panjang, int lebar, int x, int y, int text, int bg)
{
    color(text, bg);
    for (int i = 0; i < lebar; i++)
    {
        koordinat(x, y + i);
        for (int j = 0; j < panjang; j++)
        {
            if (j == 0 || j == panjang - 1 || (j == 0 && i == 0))
            {
                printf("%c", 219);
            }
            else if (i == 0)
            {
                printf("%c", 223);
            }
            else if (i == lebar - 1)
            {
                printf("%c", 220);
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}

// Fungsi garis
void garis(int panjang, int text, int bg, int x, int y)
{
    color(text, bg);
    koordinat(x, y);
    for (int i = 0; i < panjang; i++)
    {
        printf("%c", 219);
    }
}

// Fungsi garis (kecil)
void garis_kecil(int panjang, int text, int bg, int x, int y)
{
    color(text, bg);
    koordinat(x, y);
    for (int i = 0; i < panjang; i++)
    {
        printf("%c", 22);
    }
}

// Fungsi warna isi bingkai
void isi_bingkai_tombol(int panjang, int lebar, int x, int y, int warna)
{
    for (int i = 0; i < lebar; i++)
    {
        color(warna, warna);
        koordinat(x, y + i);
        for (int j = 0; j < panjang; j++)
        {
            if (i == 0 || i == lebar - 1 || j == 0 || j == panjang - 1)
            {
                printf("%c", 219);
            }
            else
            {
                printf(" ");
            }
        }
        if (i < lebar)
        {
            printf("\n");
        }
    }
}
