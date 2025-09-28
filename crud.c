#include <stdio.h>
#include <string.h>
#include <stdbool.h>

///////////////////// PROTOTYPE //////////////////////////
void ambil_data();
void simpan_data_di_file();
void inisialisasi_admin();
void registerUser();
void login();
int cek_duplikasi(char *username, char *gmail);
void edit_byUser(int UserId);
void editProfile(int userId);
void menu_admin();
void tampilkan_daftar_user();
void editUser();
void banUser();
void unbanUser();

void pilihan_menu();
void hiden_pw(char *password);
void user_name(char *ussname);
void case_login();
void case_daftar();
void art_keluar();

typedef struct
{
    char username[50];
    char gmail[50];
    char password[50];
    int isAdmin;  // 0 = User, 1 = Admin
    int isActive; // 1 = Active, 0 = Banned
} User;

User users[25]; // maksimal user
int jumlah_user = 0;

void ambil_data()
{
    FILE *file = fopen("users.txt", "r");

    jumlah_user = 0;
    while (fscanf(file, "%s %s %s %d %d",
                  users[jumlah_user].username, users[jumlah_user].gmail,
                  users[jumlah_user].password, &users[jumlah_user].isAdmin,
                  &users[jumlah_user].isActive) != EOF)
    {
        jumlah_user++;
    }
    fclose(file);
}

void simpan_data_di_file()
{
    FILE *file = fopen("users.txt", "w");

    for (int i = 0; i < jumlah_user; i++)
    {
        fprintf(file, "%s %s %s %d %d\n",
                users[i].username, users[i].gmail, users[i].password,
                users[i].isAdmin, users[i].isActive);
    }
    fclose(file);

    ambil_data();
}

void inisialisasi_admin()
{
    strcpy(users[jumlah_user].username, "fajar");
    strcpy(users[jumlah_user].gmail, "fajar@gmail.com");
    strcpy(users[jumlah_user].password, "hutao123");
    users[jumlah_user].isAdmin = 1;
    users[jumlah_user].isActive = 1;
    jumlah_user++;
}

void registerUser()
{
    if (jumlah_user >= 25)
    {
        for (int i = 0; i <= 10; i++)
        {
            Sleep(250);
            if (i % 2 == 0)
            {
                text("! Error code 404 : Server penuh, coba lagi lain kali !", 33, 25, 1, 2);
            }
            else
            {
                text("                                                      ", 33, 25, 1, 2);
            }
        }
        pilihan_menu_login();
    }

    User newUser;

    text("buat username : ", 25, 14, 0, 15);
    text("masukan gmail : ", 25, 18, 0, 15);
    text("buat password : ", 25, 22, 0, 15);

    koordinat(41, 14);
    user_name(newUser.username);
    koordinat(41, 18);
    sorting_gmail(newUser.gmail);
    koordinat(41, 22);
    hiden_pw(newUser.password);

    // Validasi duplikasi
    if (cek_duplikasi(newUser.username, newUser.gmail))
    {
        for (int i = 0; i <= 10; i++)
        {
            Sleep(250);
            if (i % 2 == 0)
            {
                text("! Error: Username atau Gmail sudah digunakan !", 37, 25, 1, 2);
            }
            else
            {
                text("                                              ", 37, 25, 1, 2);
            }
        }
        Sleep(200);
        case_daftar();
    }

    newUser.isAdmin = 0;  // Regular user by default
    newUser.isActive = 1; // Active account
    users[jumlah_user++] = newUser;

    text("SELAMAT, ANDA BERHASIL MENDAFTAR !", 43, 25, 1, 2);
    simpan_data_di_file();
    Sleep(1000);
    case_login();
}

void login()
{
    char username[50], password[50];
    bool search = false;
    text("masukan username : ", 25, 16, 0, 15);
    text("masukan password : ", 25, 20, 0, 15);

    koordinat(44, 16);
    user_name(username);
    koordinat(44, 20);
    hiden_pw(password);

    for (int i = 0; i < jumlah_user; i++)
    {
        if (strcmp(users[i].username, username) == 0 &&
            strcmp(users[i].password, password) == 0 &&
            users[i].isActive == 1)
        {

            if (users[i].isAdmin)
            {
                search = true;
                menu_admin();
            }
            else
            {
                search = true;
                userID = i;
                pilihan_menu();
            }
        }
    }
    if (search == false)
    {
        for (int i = 0; i <= 10; i++)
        {
            Sleep(250);
            if (i % 2 == 0)
            {
                text("! Username salah atau akun di Banned !", 41, 23, 1, 2);
            }
            else
            {
                text("                                      ", 41, 23, 0, 2);
            }
        }
        Sleep(200);
        case_login();
    }
}

int cek_duplikasi(char *username, char *gmail)
{
    for (int i = 0; i < jumlah_user; i++)
    {
        if (strcmp(users[i].username, username) == 0)
        {
            return 1; // Duplikasi username
        }
        if (strcmp(users[i].gmail, gmail) == 0)
        {
            return 2; // Duplikasi Gmail
        }
    }
    return 0; // Tidak ada duplikat
}

void edit_byUser(int UserId)
{
    edit = 1;

    isi_bingkai_tombol(74, 20, 23, 6, 15);
    isi_bingkai_tombol(70, 1, 25, 7, 6);
    isi_bingkai_tombol(70, 17, 25, 8, 5);

    text("X", 93, 7, 1, 6);
    text("D:\\fajar_sidik\\user.exe", 26, 7, 1, 6);
    koordinat(40, 9);
    color(2, 5);
    printf("Hii %s, apa yang mau dirubah?", users[UserId].username);

    bingkai_tombol_2(66, 3, 27, 11, 3, 2);
    isi_bingkai_tombol(64, 1, 28, 12, 2);

    bingkai_tombol_2(66, 5, 27, 15, 3, 2);
    isi_bingkai_tombol(64, 3, 28, 16, 2);

    bingkai_tombol_2(66, 3, 27, 21, 3, 2);
    isi_bingkai_tombol(64, 1, 28, 22, 2);

    text("PILIH YANG MAU DI EDIT", 49, 12, 1, 2);

    color(1, 2);
    koordinat(32, 16);
    printf("1.  Username    %c", 4);
    koordinat(32, 17);
    printf("2.  Gmail        ");
    koordinat(32, 18);
    printf("3.  Password     ");

    int pilihan;
    int posisi = 0; // Posisi awal

    while (1)
    {
        pilihan = getch();

        if (pilihan == 0 || pilihan == 224)
        {
            pilihan = getch();

            if (pilihan == 72)
            { // Arrow up
                posisi = (posisi - 1 + 3) % 3;
            }
            else if (pilihan == 80)
            { // Arrow down
                posisi = (posisi + 1) % 3;
            }

            const char *menu[] = {"1.  Username    ", "2.  Gmail       ", "3.  Password    "};
            for (int i = 0; i < 3; i++)
            {
                if (i == posisi)
                {
                    koordinat(32, 16 + i * 1);
                    printf("%s%c", menu[i], 4);
                }
                else
                {
                    koordinat(32, 16 + i * 1);
                    printf("%s  ", menu[i]);
                }
            }
        }
        else if (pilihan == 13)
        { // Enter key
            if (posisi == 0)
            {
                char newUsername[50];
                text("Masukan Username baru : ", 32, 22, 1, 2);
                user_name(newUsername);

                if (cek_duplikasi(newUsername, users[UserId].username) == 1)
                {
                    bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                    isi_bingkai_tombol(64, 3, 28, 16, 6);
                    text("Error: Username sudah digunakan !", 43, 17, 1, 6); // 23
                }
                else
                {
                    strcpy(users[UserId].username, newUsername);
                    bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                    isi_bingkai_tombol(64, 3, 28, 16, 6);
                    text("AKUN BERHASIL DI UPDATE", 48, 17, 1, 6); // 23
                    isi_bingkai_tombol(64, 1, 28, 22, 2);
                    text("! tekan ESC untuk kembali !", 46, 22, 1, 2); // 23
                }
            }
            else if (posisi == 1)
            {
                char newGmail[50];
                text("Masukan Gmail baru : ", 32, 22, 1, 2);
                sorting_gmail(newGmail);

                if (cek_duplikasi(users[UserId].gmail, newGmail) == 2)
                {
                    bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                    isi_bingkai_tombol(64, 3, 28, 16, 6);
                    text("Error: Gmail sudah digunakan !", 44, 17, 1, 6); // 23
                }
                else
                {
                    strcpy(users[UserId].gmail, newGmail);
                    bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                    isi_bingkai_tombol(64, 3, 28, 16, 6);
                    text("AKUN BERHASIL DI UPDATE", 48, 17, 1, 6); // 23
                    isi_bingkai_tombol(64, 1, 28, 22, 2);
                    text("! tekan ESC untuk kembali !", 46, 22, 1, 2); // 23
                }
            }
            else if (posisi == 2)
            {
                char newPassword[50];
                text("Masukan Password baru : ", 32, 22, 1, 2);
                hiden_pw(newPassword);

                edit = 0;

                strcpy(users[UserId].password, newPassword);
                bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                isi_bingkai_tombol(64, 3, 28, 16, 6);
                text("AKUN BERHASIL DI UPDATE", 48, 17, 1, 6); // 23
                isi_bingkai_tombol(64, 1, 28, 22, 2);
                text("! tekan ESC untuk kembali !", 46, 22, 1, 2); // 23
            }

            simpan_data_di_file();

            while (1)
            {
                pilihan = getch();

                if (pilihan == 27)
                {
                    isi_bingkai_tombol(3, 1, 92, 7, 1);
                    text("X", 93, 7, 2, 1);
                    Sleep(400);
                    isi_bingkai_tombol(3, 1, 92, 7, 6);
                    text("X", 93, 7, 1, 1);

                    pilihan_menu();
                    break;
                }
            }
            break;
        }
        else if (pilihan == 27)
        { // Escape key
            isi_bingkai_tombol(3, 1, 92, 7, 1);
            text("X", 93, 7, 2, 1);
            Sleep(400);
            isi_bingkai_tombol(3, 1, 92, 7, 6);
            text("X", 93, 7, 1, 1);

            pilihan_menu();
            break;
        }
    }
    edit_byUser(UserId);
}

void editProfile(int userId)
{
    isi_bingkai_tombol(80, 22, 38, 1, 15);
    bingkai_tombol_2(30, 7, 63, 3, 4, 15);

    text("Error code 440: kami", 68, 5, 0, 15);
    text("tidak dapat menampilkan", 66, 6, 0, 15);
    text("foto profil anda !", 69, 7, 0, 15);

    bingkai_tombol_2(70, 3, 43, 11, 4, 15);
    bingkai_tombol_2(70, 3, 43, 15, 4, 15);
    bingkai_tombol_2(70, 3, 43, 19, 4, 15);

    text("Username anda  : ", 47, 12, 0, 15);
    color(1, 15);
    printf("%s", users[userId].username);
    text("Gmail anda     : ", 47, 16, 0, 15);
    color(1, 15);
    printf("%s", users[userId].gmail);
    text("Password anda  : ", 47, 20, 0, 15);
    color(1, 15);
    printf("%s", users[userId].password);

    int pilih;
    int posisi = 0;

    bingkai_tombol(26, 5, 48, 24, 3, 15);
    bingkai_tombol(26, 5, 83, 24, 3, 15);

    isi_bingkai_tombol(24, 3, 49, 25, 6);
    isi_bingkai_tombol(24, 3, 84, 25, 5);
    text("EDIT PROFIL?", 90, 26, 8, 5);
    text(">> KELUAR <<", 55, 26, 1, 6);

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
                    isi_bingkai_tombol(24, 3, 49, 25, 6);
                    isi_bingkai_tombol(24, 3, 84, 25, 5);
                    text("EDIT PROFIL?", 90, 26, 8, 5);
                    text(">> KELUAR <<", 55, 26, 1, 6);
                }
            }
            else if (pilih == 77)
            {
                if (posisi == 0)
                {
                    posisi = 1;
                    isi_bingkai_tombol(24, 3, 49, 25, 5);
                    isi_bingkai_tombol(24, 3, 84, 25, 6);
                    text("KELUAR", 58, 26, 8, 5);
                    text(">> EDIT PROFIL? <<", 87, 26, 1, 6);
                }
            }
        }
        else if (pilih == 13) // Enter
        {
            if (posisi == 0)
            {
                art_keluar();
                break;
            }
            else if (posisi == 1)
            {
                edit_byUser(userId);
                break;
            }
        }
        else if (pilih == 27) // ESC
        {
            pilihan_menu();
        }
    }
}

void menu_admin()
{
    halaman_esc = 1;
    halaman_utama = 3;

    system("cls");
    isi_bingkai_tombol(116, 28, 2, 2, 2);

    bingkai(120, 30, 0, 0, 4, 2, 0);
    bingkai(84, 30, 36, 0, 4, 2, 0);
    isi_bingkai_tombol(80, 28, 38, 1, 15);

    text("DASBOARD", 12, 2, 14, 2);
    text("ADMIN", 21, 2, 1, 2);
    text("INGIN MENGUBAH SESUATU ?", 7, 3, 14, 2);
    garis_kecil(26, 8, 2, 6, 4);

    while (1)
    {
        int pilih;
        int posisi = 0;
        char *menu[] = {"    DATA USER", "  EDIT DATA USER", "     BAN USER", "    UNBAN USER"};
        int total_menu = sizeof(menu) / sizeof(menu[0]);

        for (int i = 0; i < total_menu; i++)
        {
            bingkai_tombol(26, 5, 6, 5 + (i * 6), 3, 2);
        }

        for (int i = 0; i < total_menu; i++)
        {
            if (i == posisi)
            {
                isi_bingkai_tombol(24, 3, 7, 6 + (i * 6), 6);
                text(menu[i], 10, 7 + (i * 6), 1, 6);
            }
            else
            {
                isi_bingkai_tombol(24, 3, 7, 6 + (i * 6), 5);
                text(menu[i], 10, 7 + (i * 6), 8, 5);
            }
        }

        while (1)
        {
            pilih = getch();

            if (pilih == 0 || pilih == 224)
            {
                pilih = getch();

                if (pilih == 72) // Arrow up
                {
                    posisi = (posisi - 1 + total_menu) % total_menu;
                }
                else if (pilih == 80) // Arrow down
                {
                    posisi = (posisi + 1) % total_menu;
                }

                for (int i = 0; i < total_menu; i++)
                {
                    if (i == posisi)
                    {
                        isi_bingkai_tombol(24, 3, 7, 6 + (i * 6), 6);
                        text(menu[i], 10, 7 + (i * 6), 1, 6);
                    }
                    else
                    {
                        isi_bingkai_tombol(24, 3, 7, 6 + (i * 6), 5);
                        text(menu[i], 10, 7 + (i * 6), 8, 5);
                    }
                }
            }
            else if (pilih == 13)
            {

                switch (posisi)
                {
                case 0:
                    tampilkan_daftar_user();
                    break;
                case 1:
                    editUser();
                    break;
                case 2:
                    banUser();
                    break;
                case 3:
                    unbanUser();
                    break;
                }
            }
            else if (pilih == 27)
            {
                art_keluar();
                simpan_data_di_file();
            }
        }
    }
}

void tampilkan_daftar_user()
{
    for (int i = 0; i < jumlah_user; i++)
    {
        Sleep(50);
        koordinat(40, 1 + i + 1);
        if (users[i].isActive == 1)
        {
            color(14, 15);
            printf("%c ", 30);

            color(5, 15);
            printf("%d. ", i + 1);

            color(14, 15);
            printf("Username : %s, Gmail : %s",
                   users[i].username, users[i].gmail);

            koordinat(108, 1 + i + 1);
            printf("Aktif");
        }
        else if (users[i].isActive == 0)
        {
            color(1, 15);
            printf("%c ", 31);

            color(5, 15);
            printf("%d. ", i + 1);

            color(1, 15);
            printf("Username : %s, Gmail : %s",
                   users[i].username, users[i].gmail);

            koordinat(108, 1 + i + 1);
            printf("Nonaktif");
        }
    }
}

void editUser()
{
    edit = 1;

    char username[50];
    bool search = false;
    int userId = -1;

    isi_bingkai_tombol(74, 20, 23, 6, 15);
    isi_bingkai_tombol(70, 1, 25, 7, 6);
    isi_bingkai_tombol(70, 17, 25, 8, 5);

    text("X", 93, 7, 1, 6);
    text("D:\\fajar_sidik\\admin.exe", 26, 7, 1, 6);
    text("AKUN MANA YANG INGIN DI EDIT ?", 45, 9, 2, 5);

    bingkai_tombol_2(66, 3, 27, 11, 3, 2);
    isi_bingkai_tombol(64, 1, 28, 12, 2);

    bingkai_tombol_2(66, 5, 27, 15, 3, 2);
    isi_bingkai_tombol(64, 3, 28, 16, 2);

    bingkai_tombol_2(66, 3, 27, 21, 3, 2);
    isi_bingkai_tombol(64, 1, 28, 22, 2);

    text("Masukan akun target : ", 32, 12, 1, 2);
    user_name(username);

    if (strcmp(username, "fajar") == 0)
    {
        bingkai_tombol_2(66, 5, 27, 15, 3, 6);
        isi_bingkai_tombol(64, 3, 28, 16, 6);
        for (int i = 0; i <= 10; i++)
        {
            Sleep(250);
            if (i % 2 == 0)
            {
                bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                isi_bingkai_tombol(64, 3, 28, 16, 6);
                text("Error code 156 : Status akun adalah Admin !", 38, 17, 1, 6); // 23
            }
            else
            {
                bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                isi_bingkai_tombol(64, 3, 28, 16, 6);
            }
        }
        editUser();
    }

    for (int i = 0; i < jumlah_user; i++)
    {
        if (strcmp(users[i].username, username) == 0)
        {
            userId = i;
            search = true;

            text("INGAT ! JANGAN NAMAIN YANG ANEH-ANEH !", 41, 9, 2, 5);
            isi_bingkai_tombol(64, 1, 28, 12, 2);
            text("PILIH YANG MAU DI EDIT", 49, 12, 1, 2);

            color(1, 2);
            koordinat(32, 16);
            printf("1.  Username    %c", 4);
            koordinat(32, 17);
            printf("2.  Gmail        ");
            koordinat(32, 18);
            printf("3.  Password     ");

            int pilihan;
            int posisi = 0; // Posisi awal

            while (1)
            {
                pilihan = getch();

                if (pilihan == 0 || pilihan == 224)
                {
                    pilihan = getch();

                    if (pilihan == 72)
                    { // Arrow up
                        posisi = (posisi - 1 + 3) % 3;
                    }
                    else if (pilihan == 80)
                    { // Arrow down
                        posisi = (posisi + 1) % 3;
                    }

                    const char *menu[] = {"1.  Username    ", "2.  Gmail       ", "3.  Password    "};
                    for (int i = 0; i < 3; i++)
                    {
                        if (i == posisi)
                        {
                            koordinat(32, 16 + i * 1);
                            printf("%s%c", menu[i], 4);
                        }
                        else
                        {
                            koordinat(32, 16 + i * 1);
                            printf("%s  ", menu[i]);
                        }
                    }
                }
                else if (pilihan == 13)
                { // Enter key
                    if (posisi == 0)
                    {
                        char newUsername[50];
                        text("Masukan Username baru : ", 32, 22, 1, 2);
                        user_name(newUsername);

                        if (cek_duplikasi(newUsername, users[userId].username) == 1)
                        {
                            bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                            isi_bingkai_tombol(64, 3, 28, 16, 6);
                            text("Error: Username sudah digunakan !", 43, 17, 1, 6); // 23
                        }
                        else
                        {
                            strcpy(users[userId].username, newUsername);
                            bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                            isi_bingkai_tombol(64, 3, 28, 16, 6);
                            text("AKUN BERHASIL DI UPDATE", 48, 17, 1, 6); // 23
                            isi_bingkai_tombol(64, 1, 28, 22, 2);
                            text("! tekan ESC untuk kembali !", 46, 22, 1, 2); // 23
                        }
                    }
                    else if (posisi == 1)
                    {
                        char newGmail[50];
                        text("Masukan Gmail baru : ", 32, 22, 1, 2);
                        sorting_gmail(newGmail);

                        if (cek_duplikasi(users[userId].gmail, newGmail) == 2)
                        {
                            bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                            isi_bingkai_tombol(64, 3, 28, 16, 6);
                            text("Error: Gmail sudah digunakan !", 44, 17, 1, 6); // 23
                        }
                        else
                        {
                            strcpy(users[userId].gmail, newGmail);
                            bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                            isi_bingkai_tombol(64, 3, 28, 16, 6);
                            text("AKUN BERHASIL DI UPDATE", 48, 17, 1, 6); // 23
                            isi_bingkai_tombol(64, 1, 28, 22, 2);
                            text("! tekan ESC untuk kembali !", 46, 22, 1, 2); // 23
                        }
                    }
                    else if (posisi == 2)
                    {
                        char newPassword[50];
                        text("Masukan Password baru : ", 32, 22, 1, 2);
                        hiden_pw(newPassword);

                        edit = 0;

                        strcpy(users[userId].password, newPassword);
                        bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                        isi_bingkai_tombol(64, 3, 28, 16, 6);
                        text("AKUN BERHASIL DI UPDATE", 48, 17, 1, 6); // 23
                        isi_bingkai_tombol(64, 1, 28, 22, 2);
                        text("! tekan ESC untuk kembali !", 46, 22, 1, 2); // 23
                    }

                    simpan_data_di_file();

                    while (1)
                    {
                        pilihan = getch();

                        if (pilihan == 27)
                        {
                            isi_bingkai_tombol(3, 1, 92, 7, 1);
                            text("X", 93, 7, 2, 1);
                            Sleep(400);
                            isi_bingkai_tombol(3, 1, 92, 7, 6);
                            text("X", 93, 7, 1, 1);

                            menu_admin();
                            break;
                        }
                    }
                    break;
                }
                else if (pilihan == 27)
                { // Escape key
                    isi_bingkai_tombol(3, 1, 92, 7, 1);
                    text("X", 93, 7, 2, 1);
                    Sleep(400);
                    isi_bingkai_tombol(3, 1, 92, 7, 6);
                    text("X", 93, 7, 1, 1);

                    menu_admin();
                    break;
                }
            }
        }
    }

    if (search == false)
    {
        isi_bingkai_tombol(64, 1, 28, 12, 2);
        for (int i = 0; i <= 10; i++)
        {
            Sleep(250);
            if (i % 2 == 0)
            {
                text("! AKUN TIDAK DITEMUKAN !", 48, 12, 1, 2); // 24
            }
            else
            {
                isi_bingkai_tombol(64, 1, 28, 12, 2);
            }
        }
    }
    editUser();
}

void banUser()
{
    char username[50];
    char periv[50];
    bool search = false;

    isi_bingkai_tombol(74, 20, 23, 6, 15);
    isi_bingkai_tombol(70, 1, 25, 7, 6);
    isi_bingkai_tombol(70, 17, 25, 8, 5);

    text("X", 93, 7, 1, 6);
    text("D:\\fajar_sidik\\admin.exe", 26, 7, 1, 6);
    text("AKUN MANA YANG INGIN DI BAN ?", 46, 9, 2, 5);

    bingkai_tombol_2(66, 3, 27, 11, 3, 2);
    isi_bingkai_tombol(64, 1, 28, 12, 2);

    bingkai_tombol_2(66, 5, 27, 15, 3, 2);
    isi_bingkai_tombol(64, 3, 28, 16, 2);

    bingkai_tombol_2(66, 3, 27, 21, 3, 2);
    isi_bingkai_tombol(64, 1, 28, 22, 2);

    text("Masukan akun target : ", 32, 12, 1, 2);
    user_name(username);

    if (strcmp(username, "fajar") == 0)
    {
        bingkai_tombol_2(66, 5, 27, 15, 3, 6);
        isi_bingkai_tombol(64, 3, 28, 16, 6);
        for (int i = 0; i <= 10; i++)
        {
            Sleep(250);
            if (i % 2 == 0)
            {
                bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                isi_bingkai_tombol(64, 3, 28, 16, 6);
                text("Error code 156 : Status akun adalah Admin !", 38, 17, 1, 6); // 23
            }
            else
            {
                bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                isi_bingkai_tombol(64, 3, 28, 16, 6);
            }
        }
        banUser();
    }

    for (int i = 0; i < jumlah_user; i++)
    {
        if (strcmp(users[i].username, username) == 0)
        {
            search = true;

            text("<>", 32, 16, 14, 2);
            text("Username    : ", 36, 16, 1, 2);
            printf("%s", users[i].username);

            text("<>", 32, 17, 14, 2);
            text("Gmail       : ", 36, 17, 1, 2);
            printf("%s", users[i].gmail);

            text("<>", 32, 18, 14, 2);
            text("Status      : ", 36, 18, 1, 2);
            printf("%s", users[i].isAdmin ? "Admin" : "User");

            color(1, 2);
            koordinat(31, 22);
            printf("Masukan '%s' untuk Ban akun : ", users[i].username);
            user_name(periv);

            if (strcmp(users[i].username, periv) == 0)
            {
                isi_bingkai_tombol(64, 1, 28, 22, 2);
                text("! AKUN BERHASIL DI NONAKTIFKAN !", 45, 22, 1, 2); // 24
                Sleep(1000);
                users[i].isActive = 0; // matikan
                simpan_data_di_file();
                banUser();
            }
            else
            {
                isi_bingkai_tombol(64, 1, 28, 22, 2);
                text("! AKUN GAGAL DI NONAKTIFKAN !", 46, 22, 1, 2); // 24
                Sleep(1000);
                banUser();
            }
        }
    }

    if (search == false)
    {
        isi_bingkai_tombol(64, 1, 28, 12, 2);
        for (int i = 0; i < 10; i++)
        {
            Sleep(250);
            if (i % 2 == 0)
            {
                text("! AKUN TIDAK DITEMUKAN !", 48, 12, 1, 2); // 24
            }
            else
            {
                isi_bingkai_tombol(64, 1, 28, 12, 2);
            }
        }
    }
    banUser();
}

void unbanUser()
{
    char username[50];
    char periv[50];
    bool search = false;

    isi_bingkai_tombol(74, 20, 23, 6, 15);
    isi_bingkai_tombol(70, 1, 25, 7, 6);
    isi_bingkai_tombol(70, 17, 25, 8, 5);

    text("X", 93, 7, 1, 6);
    text("D:\\fajar_sidik\\admin.exe", 26, 7, 1, 6);
    text("AKUN MANA YANG INGIN DI AKTIFKAN ?", 44, 9, 2, 5);

    bingkai_tombol_2(66, 3, 27, 11, 3, 2);
    isi_bingkai_tombol(64, 1, 28, 12, 2);

    bingkai_tombol_2(66, 5, 27, 15, 3, 2);
    isi_bingkai_tombol(64, 3, 28, 16, 2);

    bingkai_tombol_2(66, 3, 27, 21, 3, 2);
    isi_bingkai_tombol(64, 1, 28, 22, 2);

    text("Masukan akun target : ", 32, 12, 1, 2);
    user_name(username);

    if (strcmp(username, "fajar") == 0)
    {
        bingkai_tombol_2(66, 5, 27, 15, 3, 6);
        isi_bingkai_tombol(64, 3, 28, 16, 6);
        for (int i = 0; i <= 10; i++)
        {
            Sleep(250);
            if (i % 2 == 0)
            {
                bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                isi_bingkai_tombol(64, 3, 28, 16, 6);
                text("Error code 156 : Status akun adalah Admin !", 38, 17, 1, 6); // 23
            }
            else
            {
                bingkai_tombol_2(66, 5, 27, 15, 3, 6);
                isi_bingkai_tombol(64, 3, 28, 16, 6);
            }
        }
        unbanUser();
    }

    for (int i = 0; i < jumlah_user; i++)
    {
        if (strcmp(users[i].username, username) == 0)
        {
            search = true;

            text("<>", 32, 16, 14, 2);
            text("Username    : ", 36, 16, 1, 2);
            printf("%s", users[i].username);

            text("<>", 32, 17, 14, 2);
            text("Gmail       : ", 36, 17, 1, 2);
            printf("%s", users[i].gmail);

            text("<>", 32, 18, 14, 2);
            text("Status      : ", 36, 18, 1, 2);
            printf("%s", users[i].isAdmin ? "Admin" : "User");

            color(1, 2);
            koordinat(30, 22);
            printf("Masukan '%s' untuk UnBan akun : ", users[i].username);
            user_name(periv);

            if (strcmp(users[i].username, periv) == 0)
            {
                isi_bingkai_tombol(64, 1, 28, 22, 2);
                text("! AKUN BERHASIL DI AKTIFKAN !", 46, 22, 1, 2); // 24
                Sleep(1000);
                users[i].isActive = 1; // aktufkan
                simpan_data_di_file();
                unbanUser();
            }
            else
            {
                isi_bingkai_tombol(64, 1, 28, 22, 2);
                text("! AKUN GAGAL DI AKTIFKAN !", 47, 22, 1, 2); // 24
                Sleep(1000);
                unbanUser();
            }
        }
    }

    if (search == false)
    {
        isi_bingkai_tombol(64, 1, 28, 12, 2);
        for (int i = 0; i < 10; i++)
        {
            Sleep(250);
            if (i % 2 == 0)
            {
                text("! AKUN TIDAK DITEMUKAN !", 48, 12, 1, 2); // 24
            }
            else
            {
                isi_bingkai_tombol(64, 1, 28, 12, 2);
            }
        }
    }
    unbanUser();
}
