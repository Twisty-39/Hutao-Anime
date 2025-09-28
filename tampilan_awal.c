#include <windows.h>
#include <conio.h>
#include <stdio.h>

////////////////////// PROTOTYPE /////////////////
void pilihan_menu_login();
void case_daftar();
void case_login();

void pilihan_menu();
void bingkai(int panjang, int lebar, int x, int y, int text, int bg, int waktu);
void isi_bingkai_tombol(int panjang, int lebar, int x, int y, int warna);
void bingkai_tombol(int panjang, int lebar, int x, int y, int text, int bg);
void bingkai_tombol_2(int panjang, int lebar, int x, int y, int text, int bg);
void text(const char *text_isi, int x, int y, int text, int bg);

void case_daftar()
{
    system("cls");
    isi_bingkai_tombol(116, 28, 2, 2, 2);
    bingkai(120, 30, 0, 0, 4, 2, 0);
    art_daftar(33, 5, 1, 2);

    text("<< ESC untuk kembali >>", 9, 27, 0, 2);
    bingkai_tombol_2(80, 3, 20, 13, 3, 15);
    bingkai_tombol_2(80, 3, 20, 17, 3, 15);
    bingkai_tombol_2(80, 3, 20, 21, 3, 15);

    text("buat username : ", 25, 14, 0, 15);
    text("masukan gmail : ", 25, 18, 0, 15);
    text("buat password : ", 25, 22, 0, 15);

    registerUser();
}

void case_login()
{
    system("cls");
    isi_bingkai_tombol(116, 28, 2, 2, 2);
    bingkai(120, 30, 0, 0, 4, 2, 0);
    art_login(36, 5, 1, 2);

    text("<< ESC untuk kembali >>", 9, 27, 0, 2);
    bingkai_tombol_2(80, 3, 20, 15, 3, 15);
    bingkai_tombol_2(80, 3, 20, 19, 3, 15);

    text("masukan username : ", 25, 16, 0, 15);
    text("masukan password : ", 25, 20, 0, 15);

    login();
}

// fungsi pilih login/daftar (halaman_utama = 1)
void pilihan_menu_login()
{
    halaman_esc = 2;
    halaman_utama = 1;

    isi_bingkai_tombol(116, 28, 2, 2, 2);
    bingkai(120, 30, 0, 0, 4, 2, 0);

    hutao_rgb(jika);
    jika = 1;

    // Quote headline
    color(14, 2);
    koordinat(41, 14);
    printf("Selamat datang di");
    color(1, 2);
    koordinat(59, 14);
    printf("Hutao");
    color(8, 2);
    koordinat(64, 14);
    printf(".");
    color(13, 2);
    koordinat(65, 14);
    printf("id");
    color(14, 2);
    koordinat(67, 14);
    printf(", User_san-");
    Sleep(15);
    koordinat(42, 15);
    printf("petualangan dimulai saat kamu masuk.");
    garis_kecil(44, 8, 2, 38, 16);

    hutao();

    int pilih;
    int posisi = 0;

    bingkai_tombol(26, 5, 26, 20, 3, 2);
    bingkai_tombol(26, 5, 68, 20, 3, 2);

    text("<< ESC untuk keluar >>", 9, 27, 0, 2);

    isi_bingkai_tombol(24, 3, 27, 21, 6);
    isi_bingkai_tombol(24, 3, 69, 21, 5);
    text("LOG IN", 78, 22, 8, 5);
    text(">> DAFTAR <<", 33, 22, 1, 6);

    while (1)
    {
        pilih = getch();

        if (pilih == 0 || pilih == 224)
        {
            pilih = getch();

            if (pilih == 75)
            {
                if (posisi == 1)
                {
                    posisi = 0;
                    isi_bingkai_tombol(24, 3, 27, 21, 6);
                    isi_bingkai_tombol(24, 3, 69, 21, 5);
                    text("LOG IN", 78, 22, 8, 5);
                    text(">> DAFTAR <<", 33, 22, 1, 6);
                }
            }
            else if (pilih == 77)
            {
                if (posisi == 0)
                {
                    posisi = 1;
                    isi_bingkai_tombol(24, 3, 27, 21, 5);
                    isi_bingkai_tombol(24, 3, 69, 21, 6);
                    text("DAFTAR", 36, 22, 8, 5);
                    text(">> LOG IN <<", 75, 22, 1, 6);
                }
            }
        }
        else if (pilih == 13) // Enter
        {
            if (posisi == 0)
            {
                case_daftar();
                break;
            }
            else if (posisi == 1)
            {
                case_login();
                break;
            }
        }
        else if (pilih == 27) // ESC
        {
            art_keluar();
        }
    }
}
