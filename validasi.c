// buat search anime
void validasi_huruf(char *output)
{
    char ch;
    int index = 0;

    while (1)
    {
        ch = getch();

        if (isalpha(ch) && islower(ch) || isdigit(ch) || ch == ' ')
        {
            if (index < 30)
            {
                printf("%c", ch);
                output[index++] = ch;
            }
        }
        else if (ch == 8 && index > 0)
        {
            printf("\b \b");
            index--;
        }
        else if (ch == 13)
        {
            if (index > 0)
            {
                output[index] = '\0';
                break;
            }
        }
        else if (ch == 27)
        {
            output[0] = '\0';
            pilihan_menu();
        }
    }
}

// buat sorting by genre
const char *genre_list[] = {
    "Action", "Adventure", "Comedy", "Drama", "Fantasy",
    "Horror", "Isekai", "Romance", "Sci-Fi", "Slice of Life"};
int total_genre = sizeof(genre_list) / sizeof(genre_list[0]);

void pilih_genre(char *genre_terpilih)
{
    int posisi = 0;
    char input;

    color(5, 15);
    koordinat(42, 25);
    printf("%c ", 249);
    color(1, 15);
    koordinat(44, 25);
    printf("Pilih genre yang Anda inginkan : %-20s", genre_list[posisi]); // untuk padding 20 spasi

    while (1)
    {
        input = getch();

        if (input == 27)
        {
            strcpy(genre_terpilih, ""); // Kosongkan jika keluar
            return;
        }
        else if (input == 13)
        {                                               // Enter key
            strcpy(genre_terpilih, genre_list[posisi]); // Simpan genre terpilih
            return;
        }
        else if (input == -32)
        { // Arrow keys
            input = getch();

            if (input == 72)
            { // Arrow Up
                if (posisi > 0)
                {
                    posisi--;
                }
                else
                {
                    posisi = total_genre - 1; // Rotasi ke bawah
                }
            }
            else if (input == 80)
            { // Arrow Down
                if (posisi < total_genre - 1)
                {
                    posisi++;
                }
                else
                {
                    posisi = 0; // Rotasi ke atas
                }
            }

            color(5, 15);
            koordinat(42, 25);
            printf("%c ", 249);
            color(1, 15);
            koordinat(44, 25);
            printf("Pilih genre yang Anda inginkan : %-20s", genre_list[posisi]); // untuk padding 20 spasi
        }
    }
}

// validasi pass
void hiden_pw(char *password)
{
    char ch;
    int index = 0;

    while (1)
    {
        ch = getch();

        if (ispunct(ch) || isdigit(ch) || isalpha(ch) && islower(ch))
        {
            if (index < 15)
            {
                if (edit == 0)
                {
                    printf("%c", ch);
                    Sleep(150);
                    printf("\b*");
                    password[index++] = ch;
                }
                else if (edit == 1)
                {
                    printf("%c", ch);
                    password[index++] = ch;
                }
            }
        }
        else if (ch == 8 && index > 0)
        {
            printf("\b \b");
            index--;
        }
        else if (ch == 13 && index >= 6)
        {
            if (index > 0)
            {
                password[index] = '\0';
                break;
            }
        }
        else if (ch == 27)
        {
            password[0] = '\0';
            if (halaman_esc == 1)
            {
                isi_bingkai_tombol(3, 1, 92, 7, 1);
                text("X", 93, 7, 2, 1);
                Sleep(400);
                isi_bingkai_tombol(3, 1, 92, 7, 6);
                text("X", 93, 7, 1, 1);

                menu_admin();
            }
            else if (halaman_esc == 2)
            {
                pilihan_menu_login();
            }
            else if (halaman_esc == 3)
            {
                pilihan_menu();
            }
        }
    }
}

// validasi username
void user_name(char *ussname)
{
    char ch;
    int index = 0;

    while (1)
    {
        ch = getch();

        if (isalpha(ch) && islower(ch) || isdigit(ch) || ch == '.' || ch == '_')
        {
            if (index < 15)
            {
                printf("%c", ch);
                ussname[index++] = ch;
            }
        }
        else if (ch == 8 && index > 0)
        {
            printf("\b \b");
            index--;
        }
        else if (ch == 13 && index >= 3)
        {
            if (index > 0)
            {
                ussname[index] = '\0';
                break;
            }
        }
        else if (ch == 27)
        {
            ussname[0] = '\0';
            if (halaman_esc == 1)
            {
                isi_bingkai_tombol(3, 1, 92, 7, 1);
                text("X", 93, 7, 2, 1);
                Sleep(400);
                isi_bingkai_tombol(3, 1, 92, 7, 6);
                text("X", 93, 7, 1, 1);

                menu_admin();
            }
            else if (halaman_esc == 2)
            {
                pilihan_menu_login();
            }
            else if (halaman_esc == 3)
            {
                pilihan_menu();
            }
        }
    }
}

// validasi gmail
void sorting_gmail(char *email)
{
    char inp, email_sementara[50] = {};
    int status_domain[10];
    int status_validasi = 0;
    int indeks = 0, domain_mulai = 0, domain_selesai = 0;

    while (status_validasi == 0)
    {
        if (indeks < 30 || domain_selesai == 0)
        {
            inp = getch();
            if (inp == 0 || inp == -32)
            {
                getch();
                inp = '\0';
            }
            else if (inp == 13 && domain_selesai == 1) // Enter
            {
                email_sementara[indeks] = '\0';
                strcpy(email, email_sementara);
                strcat(email, "gmail.com");

                break;
            }

            if ((isalnum(inp) || inp == '_' || inp == '-' || inp == '.') && domain_mulai == 0 && domain_selesai == 0 && (indeks >= 0 && indeks < 15))
            {
                email_sementara[indeks] = inp;
                indeks++;
                printf("%c", inp);
            }
            else if (inp == '@' && domain_mulai == 0 && domain_selesai == 0 && indeks >= 4)
            {
                email_sementara[indeks] = inp;
                indeks++;
                printf("%c", inp);
                domain_mulai = 1;
            }
            else if (domain_mulai == 1 && inp >= 'a' && inp <= 'z')
            {
                if (inp == 'g' && domain_selesai == 0)
                {
                    email_sementara[indeks] = '\0';
                    printf("gmail.com");
                    strcat(email_sementara, "gmail.com");
                    domain_selesai = 1;
                }
            }
            else if (inp == 8 && indeks > 0) // Backspace
            {
                indeks--;
                if (domain_mulai == 1 && domain_selesai == 0)
                {
                    domain_mulai = 0;
                    email_sementara[indeks] = '\0';
                    printf("\b \b");
                }
                else if (domain_selesai == 1 && domain_mulai == 1)
                {
                    int panjang_sisa = strlen(email_sementara);
                    domain_selesai = 0;
                    domain_mulai = 0;
                    printf("\b\b\b\b\b\b\b\b\b\b          \b\b\b\b\b\b\b\b\b\b");
                    for (int i = 0; i < 10; i++)
                    {
                        email_sementara[panjang_sisa - i] = '\0';
                    }
                }
                else
                {
                    email_sementara[indeks] = '\0';
                    printf("\b \b");
                }
            }
            else if (inp == 27) // Escape
            {
                if (halaman_esc == 1)
                {
                    isi_bingkai_tombol(3, 1, 92, 7, 1);
                    text("X", 93, 7, 2, 1);
                    Sleep(400);
                    isi_bingkai_tombol(3, 1, 92, 7, 6);
                    text("X", 93, 7, 1, 1);

                    menu_admin();
                }
                else if (halaman_esc == 2)
                {
                    pilihan_menu_login();
                }
                else if (halaman_esc == 3)
                {
                    pilihan_menu();
                }
                break;
            }
        }
    }
}
