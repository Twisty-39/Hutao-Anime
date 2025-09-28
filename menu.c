#include <stdio.h>
#include <stdlib.h>
// #include <string.h>
#include <stdbool.h>
#include <windows.h>
#include <conio.h>
#include <ctype.h>

char *strcasestr(const char *haystack, const char *needle)
{
       if (!haystack || !needle)
       {
              return NULL;
       }

       size_t needle_len = strlen(needle);

       for (const char *p = haystack; *p; p++)
       {
              if (strncasecmp(p, needle, needle_len) == 0)
              {
                     return (char *)p;
              }
       }

       return NULL;
}

// Struktur data informasi anime
typedef struct
{
       char judul[100];
       float skor;
       char produser[50];
       char tipe[10];
       char status[15];
       int total_episode;
       char durasi[20];
       char tanggal_rilis[20];
       char studio[50];
       char genre[100];
       char deskripsi_file[100];
       char video_path[100];
       char download_links[3][512];
} Anime;

Anime anime_list[20]; // batas anime

//////////////////////// PROTOTYPE /////////////////////////////
void inisialisasi_anime(Anime anime_list[]);
void tampilkan_info_anime(Anime anime); 
void tampilkan_deskripsi(Anime anime); 
void putar_video(Anime anime); 
void unduh_anime(Anime anime);
void menu_anime(Anime anime); 
void case_semua_anime();
void cari_anime_by_nama(Anime anime_list[], int jumlah_anime);
void sorting_berdasarkan_genre(Anime anime_list[], int jumlah_anime); 
void pilihan_menu(); 

int jumlah_anime = 15; // jumlah anime saat ini
int pilihan_anime = 1; // membuat cache pilihan

void inisialisasi_anime(Anime anime_list[])
{
       // 1. Atri My Dear Moments
       strcpy(anime_list[0].judul, "Atri My Dear Moments");
       anime_list[0].skor = 7.19;
       strcpy(anime_list[0].produser, "Aniplex, bilibili");
       strcpy(anime_list[0].tipe, "TV");
       strcpy(anime_list[0].status, "Completed");
       anime_list[0].total_episode = 13;
       strcpy(anime_list[0].durasi, "24 Menit");
       strcpy(anime_list[0].tanggal_rilis, "Jul 14, 2024");
       strcpy(anime_list[0].studio, "TROYCA");
       strcpy(anime_list[0].genre, "Drama, Romance, Sci-Fi");
       strcpy(anime_list[0].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Atri My Dear Moments\\deskripsi.txt");
       strcpy(anime_list[0].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Atri My Dear Moments\\AMDM_720p");
       strcpy(anime_list[0].download_links[0],
              "https://drive.usercontent.google.com/download?id=1KBMhOFJN73t5GNA0RsJuN-92ECPGUt3i&export=download&authuser=0");
       strcpy(anime_list[0].download_links[1],
              "https://drive.usercontent.google.com/download?id=162XZMDSzUfBuaOxePv_zC3HW4Fi_CM8y&export=download&authuser=0");
       strcpy(anime_list[0].download_links[2],
              "https://drive.usercontent.google.com/download?id=13NKmwDVf6VumzdS-w9Q365ns0pKeMt1z&export=download&authuser=0");

       // 2. Blue Archive
       strcpy(anime_list[1].judul, "Blue Archive the Animation");
       anime_list[1].skor = 7.05;
       strcpy(anime_list[1].produser, "Shochiku, Nexon, Studio Mausu");
       strcpy(anime_list[1].tipe, "TV");
       strcpy(anime_list[1].status, "Completed");
       anime_list[1].total_episode = 12;
       strcpy(anime_list[1].durasi, "23 Menit");
       strcpy(anime_list[1].tanggal_rilis, "April 07, 2024");
       strcpy(anime_list[1].studio, "Yostar Pictures, Studio CANDY BOX");
       strcpy(anime_list[1].genre, "Action, Fantasy, School");
       strcpy(anime_list[1].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\blue archive\\deskripsi.txt");
       strcpy(anime_list[1].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\blue archive\\BAA_720p");
       strcpy(anime_list[1].download_links[0],
              "https://drive.usercontent.google.com/download?id=1rAgt1KBNe2pXFtu2SSLfTKMjyfxG3Ju6&export=download&authuser=0");
       strcpy(anime_list[1].download_links[1],
              "https://drive.usercontent.google.com/download?id=131k_ulAGuxUV9FE81iRDUk3UTkEyl544&export=download&authuser=0");
       strcpy(anime_list[1].download_links[2],
              "https://drive.usercontent.google.com/download?id=1aCmFMt3QhA2cCay6ZGHySDvTcjN5oo9V&export=download&authuser=0");

       // 3. Girl Und Panzer
       strcpy(anime_list[2].judul, "Girls und Panzer");
       anime_list[2].skor = 7.64;
       strcpy(anime_list[2].produser, "Lantis, Movic, Showgate, Cyclone Graphics inc");
       strcpy(anime_list[2].tipe, "BD");
       strcpy(anime_list[2].status, "Completed");
       anime_list[2].total_episode = 12;
       strcpy(anime_list[2].durasi, "23 Menit");
       strcpy(anime_list[2].tanggal_rilis, "Oct 9, 2012 sampai Mar 25, 2013");
       strcpy(anime_list[2].studio, "Actas");
       strcpy(anime_list[2].genre, "Action, Military, School, Sports");
       strcpy(anime_list[2].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Girls und Panzer\\deskripsi.txt");
       strcpy(anime_list[2].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Girls und Panzer\\GirIPanzer_720p");
       strcpy(anime_list[2].download_links[0],
              "https://drive.usercontent.google.com/download?id=1X-_LK547h5dkVv5FmxrvKQJAgM_KFKvv&export=download&authuser=0");
       strcpy(anime_list[2].download_links[1],
              "https://drive.usercontent.google.com/download?id=1UTf_v9DhQckGZbx2pybVXYZdV1XPEOuk&export=download&authuser=0");
       strcpy(anime_list[2].download_links[2],
              "https://drive.usercontent.google.com/download?id=1ZgitX1KDNqkkHqAwKKQrZuYqnAUZCS6B&export=download&authuser=0");

       // 4. High School Fleet
       strcpy(anime_list[3].judul, "High School Fleet");
       anime_list[3].skor = 7.33;
       strcpy(anime_list[3].produser, "Aniplex, Half H.P Studio");
       strcpy(anime_list[3].tipe, "BD");
       strcpy(anime_list[3].status, "Completed");
       anime_list[3].total_episode = 12;
       strcpy(anime_list[3].durasi, "24 Menit");
       strcpy(anime_list[3].tanggal_rilis, "Apr 10, 2016 sampai Jun 26, 2016");
       strcpy(anime_list[3].studio, "Production IMS");
       strcpy(anime_list[3].genre, "Action, Military, School");
       strcpy(anime_list[3].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\High School Fleet\\deskripsi.txt");
       strcpy(anime_list[3].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\High School Fleet\\Haifuri_720p");
       strcpy(anime_list[3].download_links[0],
              "https://drive.usercontent.google.com/download?id=1axb2tQTW9Ipcfc8RMwF8h-lvfNq_lWHd&export=download&authuser=0");
       strcpy(anime_list[3].download_links[1],
              "https://drive.usercontent.google.com/download?id=1xXnhTlEXmLdx6SlXp5Ru2NQHPTFvqeSC&export=download&authuser=0");
       strcpy(anime_list[3].download_links[2],
              "https://drive.usercontent.google.com/download?id=1lis07HR054C2BAsbnv32biAuQwSqy5iJ&export=download&authuser=0");

       // 5. Isekai Shikkaku
       strcpy(anime_list[4].judul, "Isekai Shikkaku");
       anime_list[4].skor = 7.33;
       strcpy(anime_list[4].produser, "Movic, AT-X, Magic Capsule, BS11, Kadokawa");
       strcpy(anime_list[4].tipe, "TV");
       strcpy(anime_list[4].status, "Completed");
       anime_list[4].total_episode = 12;
       strcpy(anime_list[4].durasi, "23 Menit");
       strcpy(anime_list[4].tanggal_rilis, "Juli 09, 2024");
       strcpy(anime_list[4].studio, "AtelierPontdarc");
       strcpy(anime_list[4].genre, "Adventure, Comedy, Fantasy, Isekai, Parody");
       strcpy(anime_list[4].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Isekai Shikkaku\\deskripsi.txt");
       strcpy(anime_list[4].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Isekai Shikkaku\\IseShku_720p");
       strcpy(anime_list[4].download_links[0],
              "https://drive.usercontent.google.com/download?id=1CJpjiLmcQNxYvmlIN4VnNHaScELfu0_m&export=download&authuser=0");
       strcpy(anime_list[4].download_links[1],
              "https://drive.usercontent.google.com/download?id=1R8mccuMHGfkIBTL51goS9Pkr-IxrH94J&export=download&authuser=0");
       strcpy(anime_list[4].download_links[2],
              "https://drive.usercontent.google.com/download?id=1Vl1l8SjsY3i_6j6nkr1qWGDFS8zM4XJl&export=download&authuser=0");

       // 6. KanColle
       strcpy(anime_list[5].judul, "Kantai Collection");
       anime_list[5].skor = 6.99;
       strcpy(anime_list[5].produser, "flying DOG");
       strcpy(anime_list[5].tipe, "BD");
       strcpy(anime_list[5].status, "Completed");
       anime_list[5].total_episode = 12;
       strcpy(anime_list[5].durasi, "24 Menit");
       strcpy(anime_list[5].tanggal_rilis, "Januari 08, 2015");
       strcpy(anime_list[5].studio, "Diomedea");
       strcpy(anime_list[5].genre, "Action, Military, School, Sci-Fi, Slice of Life");
       strcpy(anime_list[5].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\KanColle\\deskripsi.txt");
       strcpy(anime_list[5].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\KanColle\\Kancolle_720p");
       strcpy(anime_list[5].download_links[0],
              "https://drive.usercontent.google.com/download?id=19Z_nQwXUrUoZVvIW_qkjNhKEyAfIvDJH&export=download&authuser=0");
       strcpy(anime_list[5].download_links[1],
              "https://drive.usercontent.google.com/download?id=16BVEOzKavIb2Nx01lJQ5npjgT_zoHvfV&export=download&authuser=0");
       strcpy(anime_list[5].download_links[2],
              "https://drive.usercontent.google.com/download?id=1met9jKulpGIQjVHHkk7ET9e4tUMpE-2P&export=download&authuser=0");

       // 7. Madome
       strcpy(anime_list[6].judul, "Madome");
       anime_list[6].skor = 7.28;
       strcpy(anime_list[6].produser, "Hobby Japan, Crunchyroll, Kanon Sound, NetEase");
       strcpy(anime_list[6].tipe, "TV");
       strcpy(anime_list[6].status, "Completed");
       anime_list[6].total_episode = 12;
       strcpy(anime_list[6].durasi, "23 Menit");
       strcpy(anime_list[6].tanggal_rilis, "April 05, 2024");
       strcpy(anime_list[6].studio, "Brain's Base");
       strcpy(anime_list[6].genre, "Action, Fantasy, Romance");
       strcpy(anime_list[6].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\madome\\deskripsi.txt");
       strcpy(anime_list[6].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\madome\\Madome_720p");
       strcpy(anime_list[6].download_links[0],
              "https://drive.usercontent.google.com/download?id=1InKWD3FRWXdwpHub9-YO3ahQP3_24N4A&export=download&authuser=0");
       strcpy(anime_list[6].download_links[1],
              "https://drive.usercontent.google.com/download?id=1_Sq65JmlagCWTUGwuNn1cleA1zZihx0i&export=download&authuser=0");
       strcpy(anime_list[6].download_links[2],
              "https://drive.usercontent.google.com/download?id=1nzXbGkxqYYmfzBSj73Zl7Gwi2A4y7d2m&export=download&authuser=0");

       // 8. Make Heroine ga Oosugiru
       strcpy(anime_list[7].judul, "Make Heroine ga Oosugiru");
       anime_list[7].skor = 8.24;
       strcpy(anime_list[7].produser, "Aniplex, Yomiuri Telecasting, Tokyo MX");
       strcpy(anime_list[7].tipe, "TV");
       strcpy(anime_list[7].status, "Completed");
       anime_list[7].total_episode = 12;
       strcpy(anime_list[7].durasi, "24 Menit");
       strcpy(anime_list[7].tanggal_rilis, "Juli 14, 2024");
       strcpy(anime_list[7].studio, "A-1 Pictures");
       strcpy(anime_list[7].genre, "Comedy, Romance, School");
       strcpy(anime_list[7].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Make Heroine ga Oosugiru!\\deskripsi.txt");
       strcpy(anime_list[7].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Make Heroine ga Oosugiru!\\MHgO_720p");
       strcpy(anime_list[7].download_links[0],
              "https://drive.usercontent.google.com/download?id=1eKutnE44cWft_5l5Rh6fb_xfYCRiyai4&export=download&authuser=0");
       strcpy(anime_list[7].download_links[1],
              "https://drive.usercontent.google.com/download?id=1yFhtNya45R7jrh6cJ6rO_ogdDl8tAkeS&export=download&authuser=0");
       strcpy(anime_list[7].download_links[2],
              "https://drive.usercontent.google.com/download?id=1fYeW5fTYK67InUeH0aZV5gSrtK7jU13z&export=download&authuser=0");

       // 9. Mayonaka Punch
       strcpy(anime_list[8].judul, "Mayonaka Punch");
       anime_list[8].skor = 7.38;
       strcpy(anime_list[8].produser, "Movic, AT-X, Docomo Anime Store, Kadokawa");
       strcpy(anime_list[8].tipe, "TV");
       strcpy(anime_list[8].status, "Completed");
       anime_list[8].total_episode = 12;
       strcpy(anime_list[8].durasi, "23 Menit");
       strcpy(anime_list[8].tanggal_rilis, "Juli 08, 2024");
       strcpy(anime_list[8].studio, "P.A. Works");
       strcpy(anime_list[8].genre, "Comedy, Supernatural, Vampire");
       strcpy(anime_list[8].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Mayonaka Punch\\deskripsi.txt");
       strcpy(anime_list[8].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Mayonaka Punch\\MayoPan_720p");
       strcpy(anime_list[8].download_links[0],
              "https://drive.usercontent.google.com/download?id=1HsUMZKixpYvqCDmUzMWsA5ZmCnQgcRgE&export=download&authuser=0");
       strcpy(anime_list[8].download_links[1],
              "https://drive.usercontent.google.com/download?id=1lQS2EQ8bGzPl1STQeZFnEqeYR4zzq-eB&export=download&authuser=0");
       strcpy(anime_list[8].download_links[2],
              "https://drive.usercontent.google.com/download?id=1tW0uMxd6kClx3eFjL9W3QGt3pvKq7Rgi&export=download&authuser=0");

       // 10. Oshi no Ko
       strcpy(anime_list[9].judul, "Oshi no Ko");
       anime_list[9].skor = 8.86;
       strcpy(anime_list[9].produser, "Shueisha, Kadokawa");
       strcpy(anime_list[9].tipe, "TV");
       strcpy(anime_list[9].status, "Completed");
       anime_list[9].total_episode = 11;
       strcpy(anime_list[9].durasi, "24 Menit");
       strcpy(anime_list[9].tanggal_rilis, "April 12, 2023");
       strcpy(anime_list[9].studio, "Doga Kobo");
       strcpy(anime_list[9].genre, "Drama, Reincarnation, Seinen, Showbiz, Supernatural");
       strcpy(anime_list[9].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\oshi no ko\\deskripsi.txt");
       strcpy(anime_list[9].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\oshi no ko\\OnK_720p");
       strcpy(anime_list[9].download_links[0],
              "https://drive.usercontent.google.com/download?id=1GLKFRmnycekcJ2hvYQaIJ5vV8KEabp9Q&export=download&authuser=0");
       strcpy(anime_list[9].download_links[1],
              "https://drive.usercontent.google.com/download?id=1ATGRlc2YP-Lt608gukLJzMgkXDrFI7Pv&export=download&authuser=0");
       strcpy(anime_list[9].download_links[2],
              "https://drive.usercontent.google.com/download?id=1B__o1a5O22Z7ESui_qAZfkmzoHnJH-rb&export=download&authuser=0");

       // 11. Shiro Seijo to Kuro Bokushi
       strcpy(anime_list[10].judul, "Shiro Seijo to Kuro Bokushi");
       anime_list[10].skor = 7.37;
       strcpy(anime_list[10].produser, "Aniplex, Kodansha");
       strcpy(anime_list[10].tipe, "TV");
       strcpy(anime_list[10].status, "Completed");
       anime_list[10].total_episode = 12;
       strcpy(anime_list[10].durasi, "23 Menit");
       strcpy(anime_list[10].tanggal_rilis, "Juli 13, 2023");
       strcpy(anime_list[10].studio, "Doga Kobo");
       strcpy(anime_list[10].genre, "Fantasy, Romance, Shounen");
       strcpy(anime_list[10].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Shiro Seijo to Kuro Bokushi\\deskripsi.txt");
       strcpy(anime_list[10].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Shiro Seijo to Kuro Bokushi\\SStKB_720p");
       strcpy(anime_list[10].download_links[0],
              "https://drive.usercontent.google.com/download?id=112yuE31uBtEHLi3W0PZHCfWmNcGw90uL&export=download&authuser=0");
       strcpy(anime_list[10].download_links[1],
              "https://drive.usercontent.google.com/download?id=112yuE31uBtEHLi3W0PZHCfWmNcGw90uL&export=download&authuser=0");
       strcpy(anime_list[10].download_links[2],
              "https://drive.usercontent.google.com/download?id=112yuE31uBtEHLi3W0PZHCfWmNcGw90uL&export=download&authuser=0");

       // 12. Suki na Ko ga Megane wo Wasureta
       strcpy(anime_list[11].judul, "Suki na Ko ga Megane wo Wasureta");
       anime_list[11].skor = 7.14;
       strcpy(anime_list[11].produser, "Square Enix, Shochiku, flying DOG, Tokyo MX");
       strcpy(anime_list[11].tipe, "TV");
       strcpy(anime_list[11].status, "Completed");
       anime_list[11].total_episode = 13;
       strcpy(anime_list[11].durasi, "23 Menit");
       strcpy(anime_list[11].tanggal_rilis, "Juli 04, 2023");
       strcpy(anime_list[11].studio, "GoHands");
       strcpy(anime_list[11].genre, "Comedy, Romance, School, Shounen");
       strcpy(anime_list[11].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Suki na Ko ga Megane wo Wasureta\\deskripsi.txt");
       strcpy(anime_list[11].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Suki na Ko ga Megane wo Wasureta\\SukiMegane_720p");
       strcpy(anime_list[11].download_links[0],
              "https://drive.usercontent.google.com/download?id=1OxJTw2g5Xgo089LVvPDJihYhzyGSbycC&export=download&authuser=0");
       strcpy(anime_list[11].download_links[1],
              "https://drive.usercontent.google.com/download?id=1K49rWG1MuwGeU5a1wfF9urQsgFY0JNmY&export=download&authuser=0");
       strcpy(anime_list[11].download_links[2],
              "https://drive.usercontent.google.com/download?id=1hH8eM_GplwfdWLivMDdeFH52z1uLuDyy&export=download&authuser=0");

       // 13. Tokidoki Bosotto Russia-go de Dereru no Alya-san
       strcpy(anime_list[12].judul, "Tokidoki Bosotto Russia-go de Dereru no Alya-san");
       anime_list[12].skor = 7.74;
       strcpy(anime_list[12].produser, "Sega, Delfi Sound, Kadokawa");
       strcpy(anime_list[12].tipe, "TV");
       strcpy(anime_list[12].status, "Completed");
       anime_list[12].total_episode = 12;
       strcpy(anime_list[12].durasi, "24 Menit");
       strcpy(anime_list[12].tanggal_rilis, "Juli 03, 2024");
       strcpy(anime_list[12].studio, "Doga Kobo");
       strcpy(anime_list[12].genre, "Comedy, Romance, School");
       strcpy(anime_list[12].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\roshidere\\deskripsi.txt");
       strcpy(anime_list[12].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\roshidere\\Roshidere_720p");
       strcpy(anime_list[12].download_links[0],
              "https://drive.usercontent.google.com/download?id=16kqEWM-pRstxbF7kAkKycI472laKjyJz&export=download&authuser=0");
       strcpy(anime_list[12].download_links[1],
              "https://drive.usercontent.google.com/download?id=1a3qIW29nfJoZkJtM4-afe78FktKeulPb&export=download&authuser=0");
       strcpy(anime_list[12].download_links[2],
              "https://drive.usercontent.google.com/download?id=10pw_8M6In10EagMHHM_o7-wdQYieAqn2&export=download&authuser=0");

       // 14. Tsue to Tsurugi no Wistoria
       strcpy(anime_list[13].judul, "Tsue to Tsurugi no Wistoria");
       anime_list[13].skor = 7.92;
       strcpy(anime_list[13].produser, "Lantis, TBS, Kodansha, Crunchyroll, Bandai Namco");
       strcpy(anime_list[13].tipe, "TV");
       strcpy(anime_list[13].status, "Completed");
       anime_list[13].total_episode = 12;
       strcpy(anime_list[13].durasi, "23 Menit");
       strcpy(anime_list[13].tanggal_rilis, "Juli 07, 2024");
       strcpy(anime_list[13].studio, "Actas, Bandai Namco Pictures");
       strcpy(anime_list[13].genre, "Action, Adventure, Fantasy, School, Shounen");
       strcpy(anime_list[13].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Tsue to Tsurugi no Wistoria\\deskripsi.txt");
       strcpy(anime_list[13].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Tsue to Tsurugi no Wistoria\\TTW_720p");
       strcpy(anime_list[13].download_links[0],
              "https://drive.usercontent.google.com/download?id=18MC-TnX70p5uj-wSi7JPUi49sSfwdkN7&export=download&authuser=0");
       strcpy(anime_list[13].download_links[1],
              "https://drive.usercontent.google.com/download?id=14ozyTgjQJ2bZDyerQWobvd_6fjCv5j4N&export=download&authuser=0");
       strcpy(anime_list[13].download_links[2],
              "https://drive.usercontent.google.com/download?id=1gIKG45hY12SxxmLvwFxdLM4VF2_5LvmF&export=download&authuser=0");
       
       // 15. Kaifuku Jutsushi no Yarinaoshi
       strcpy(anime_list[14].judul, "Kaifuku Jutsushi no Yarinaoshi");
       anime_list[14].skor = 6.31;
       strcpy(anime_list[14].produser, "Lantis, Glovision");
       strcpy(anime_list[14].tipe, "TV");
       strcpy(anime_list[14].status, "Completed");
       anime_list[14].total_episode = 12;
       strcpy(anime_list[14].durasi, "24 Menit");
       strcpy(anime_list[14].tanggal_rilis, "Januari 13, 2021");
       strcpy(anime_list[14].studio, "TNK");
       strcpy(anime_list[14].genre, "Fantasy");
       strcpy(anime_list[14].deskripsi_file, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Kaifuku Jutsushi\\deskripsi.txt");
       strcpy(anime_list[14].video_path, "D:\\HUTAO_FAJAR_SIDIK\\hosting anime\\Kaifuku Jutsushi\\KFKT_720p");
       strcpy(anime_list[14].download_links[0],
              "https://drive.usercontent.google.com/download?id=12qwdYW1nWKhYXTEuRU4nr32cJSKHA_rG&export=download&authuser=0");
       strcpy(anime_list[14].download_links[1],
              "https://drive.usercontent.google.com/download?id=1TJ58aZOaS9yeZShHZzhWm36udEEltbki&export=download&authuser=0");
       strcpy(anime_list[14].download_links[2],
              "https://drive.usercontent.google.com/download?id=1TOsaN3eJCWkHIQd_4F90RPS4mV1_9zD6&export=download&authuser=0");
}

void tampilkan_info_anime(Anime anime)
{
       isi_bingkai_tombol(80, 22, 38, 1, 15);

       color(5, 15);
       koordinat(42, 2);
       printf("Judul              :");
       color(1, 15);
       koordinat(63, 2);
       printf("%s\n", anime.judul);

       color(5, 15);
       koordinat(42, 3);
       printf("Skor               :");
       color(1, 15);
       koordinat(63, 3);
       printf("%.2f\n", anime.skor);

       color(5, 15);
       koordinat(42, 4);
       printf("Produser           :");
       color(1, 15);
       koordinat(63, 4);
       printf("%s", anime.produser);

       color(5, 15);
       koordinat(42, 5);
       printf("Tipe               :");
       color(1, 15);
       koordinat(63, 5);
       printf("%s", anime.tipe);

       color(5, 15);
       koordinat(42, 6);
       printf("Status             :");
       color(1, 15);
       koordinat(63, 6);
       printf("%s", anime.status);

       color(5, 15);
       koordinat(42, 7);
       printf("Total Episode      :");
       color(1, 15);
       koordinat(63, 7);
       printf("%d", anime.total_episode);

       color(5, 15);
       koordinat(42, 8);
       printf("Durasi             :");
       color(1, 15);
       koordinat(63, 8);
       printf("%s", anime.durasi);

       color(5, 15);
       koordinat(42, 9);
       printf("Tanggal Rilis      :");
       color(1, 15);
       koordinat(63, 9);
       printf("%s", anime.tanggal_rilis);

       color(5, 15);
       koordinat(42, 10);
       printf("Studio             :");
       color(1, 15);
       koordinat(63, 10);
       printf("%s", anime.studio);

       color(5, 15);
       koordinat(42, 11);
       printf("Genre              :");
       color(1, 15);
       koordinat(63, 11);
       printf("%s", anime.genre);

       garis_kecil(30, 8, 15, 42, 13);
       text("DESKRIPSI", 73, 13, 1, 15);
       garis_kecil(30, 8, 15, 83, 13);
}

void tampilkan_deskripsi(Anime anime)
{
       color(1, 15);
       FILE *file = fopen(anime.deskripsi_file, "r");

       char buffer[1024];
       int baris = 14;

       while (fgets(buffer, sizeof(buffer), file) != NULL)
       {
              koordinat(42, baris);
              printf("%s", buffer);
              baris++;
       }

       fclose(file);
}

void putar_video(Anime anime)
{
       color(5, 15);
       koordinat(102, 24);
       printf("%c", 30);
       koordinat(102, 26);
       printf("%c", 31);

       int episode = 1;
       char command[1024];
       char input;

       color(5, 15);
       koordinat(61, 25);
       printf("%c ", 16);
       color(1, 15);
       koordinat(63, 25);
       printf("Masukkan episode yang ingin ditonton : %d", episode);

       while (1)
       {
              input = getch();

              if (input == 27)
              { // ESC key
                     menu_anime(anime_list[pilihan_anime - 1]);
                     break;
              }
              else if (input == 13)
              { // Enter key
                     snprintf(command, sizeof(command), "start vlc \"%s\\episode_%02d.mp4\"", anime.video_path, episode);
                     system(command);
                     // break;
              }
              else if (input == -32)
              {                       
                     input = getch();

                     if (input == 72)
                     { // Arrow Up
                            if (episode > 1)
                            {
                                   episode--;
                                   koordinat(102, 25);
                                   printf("%d ", episode);
                            }
                     }
                     else if (input == 80)
                     { // Arrow Down
                            if (episode < anime.total_episode)
                            {
                                   episode++;
                                   koordinat(102, 25);
                                   printf("%d ", episode);
                            }
                     }
              }
       }
}

void unduh_anime(Anime anime)
{
       color(5, 15);
       koordinat(90, 26);
       printf("%c", 30);
       koordinat(90, 28);
       printf("%c", 31);

       int resolusi = 1;
       char command[512];
       char input;

       color(5, 15);
       koordinat(61, 27);
       printf("%c ", 16);
       color(1, 15);
       koordinat(63, 27);
       printf("Pilih resolusi download : 320p");

       while (1)
       {
              input = getch();

              if (input == 27)
              { // ESC key
                     menu_anime(anime_list[pilihan_anime - 1]);
                     break;
              }
              else if (input == 13)
              { // Enter key
                     snprintf(command, sizeof(command), "start \"\" \"%s\"", anime.download_links[resolusi - 1]);
                     system(command);
                     // break;
              }
              else if (input == -32)
              {                       // Special key (Arrow keys)
                     input = getch(); // Get the actual arrow key

                     if (input == 72)
                     { // Arrow Up
                            if (resolusi > 1)
                            {
                                   resolusi--;
                                   if (resolusi == 1)
                                   {
                                          koordinat(89, 27);
                                          printf("320p ");
                                   }
                                   else if (resolusi == 2)
                                   {
                                          koordinat(89, 27);
                                          printf("480p ");
                                   }
                                   else if (resolusi == 3)
                                   {
                                          koordinat(89, 27);
                                          printf("720p ");
                                   }
                            }
                     }
                     else if (input == 80)
                     { // Arrow Down
                            if (resolusi < 3)
                            {
                                   resolusi++;
                                   if (resolusi == 1)
                                   {
                                          koordinat(89, 27);
                                          printf("320p ");
                                   }
                                   else if (resolusi == 2)
                                   {
                                          koordinat(89, 27);
                                          printf("480p ");
                                   }
                                   else if (resolusi == 3)
                                   {
                                          koordinat(89, 27);
                                          printf("720p ");
                                   }
                            }
                     }
              }
       }
}

void menu_anime(Anime anime)
{
       isi_bingkai_tombol(80, 5, 38, 24, 15);
       tampilkan_info_anime(anime);
       tampilkan_deskripsi(anime);

       int pilihan = 1;
       char input;

       color(5, 15);
       koordinat(42, 25);
       printf("%c ", 249);
       color(1, 15);
       koordinat(44, 25);
       printf("Streaming anime  ");

       color(5, 15);
       koordinat(42, 27);
       printf("%c ", 249);
       color(1, 15);
       koordinat(44, 27);
       printf("Download anime   ");

       koordinat(61, 25);
       printf("%c ", 4);

       while (1)
       {
              input = getch();

              if (input == 27)
              { // ESC key
                     if (halaman == 2)
                     {
                            case_semua_anime();
                     }
                     else if (halaman == 3)
                     {
                            cari_anime_by_nama(anime_list, jumlah_anime);
                     }
                     else if (halaman == 4)
                     {
                            sorting_berdasarkan_genre(anime_list, jumlah_anime);
                     }
              }
              else if (input == 13)
              { // Enter key
                     if (pilihan == 1)
                     {
                            putar_video(anime);
                     }
                     else if (pilihan == 2)
                     {
                            unduh_anime(anime);
                     }
              }
              else if (input == -32)
              {
                     input = getch();

                     if (input == 72)
                     { // Arrow Up
                            if (pilihan > 1)
                            {
                                   pilihan--;
                                   koordinat(61, 27);
                                   printf("  ");
                                   koordinat(61, 25);
                                   printf("%c ", 4);
                            }
                     }
                     else if (input == 80)
                     { // Arrow Down
                            if (pilihan < 2)
                            {
                                   pilihan++;
                                   koordinat(61, 25);
                                   printf("  ");
                                   koordinat(61, 27);
                                   printf("%c ", 4);
                            }
                     }
              }
       }
}

void case_semua_anime()
{
       halaman = 2;

       isi_bingkai_tombol(80, 22, 38, 1, 15);
       isi_bingkai_tombol(80, 5, 38, 24, 15);
       inisialisasi_anime(anime_list);

       char input;

       color(5, 15);
       koordinat(81, 25);
       printf("%c", 30);
       koordinat(81, 27);
       printf("%c", 31);
       color(5, 15);
       koordinat(42, 26);
       printf("%c ", 249);

       color(1, 15);
       koordinat(44, 26);
       printf("Pilih anime yang ingin Anda tonton : %d", pilihan_anime);

       for (int i = 0; i < jumlah_anime; i++)
       {
              Sleep(30);
              koordinat(42, 1 + i + 1);
              if (strlen(anime_list[i].judul) > 0)
              {
                     color(5, 15);
                     printf("%d. ", i + 1);

                     color(1, 15);
                     printf("%s", anime_list[i].judul);
              }
       }

       while (1)
       {
              input = getch();

              if (input == 27)
              { // ESC key
                     pilihan_menu();
                     break;
              }
              else if (input == 13)
              { // Enter key
                     menu_anime(anime_list[pilihan_anime - 1]);
                     break;
              }
              else if (input == -32)
              {                       // Special key (Arrow keys)
                     input = getch(); // Get the actual arrow key

                     if (input == 72)
                     { // Arrow Up
                            if (pilihan_anime > 1)
                            {
                                   pilihan_anime--;
                                   koordinat(81, 26);
                                   printf("%d ", pilihan_anime);
                            }
                     }
                     else if (input == 80)
                     { // Arrow Down
                            if (pilihan_anime < jumlah_anime)
                            {
                                   pilihan_anime++;
                                   koordinat(81, 26);
                                   printf("%d ", pilihan_anime);
                            }
                     }
              }
       }
}

void cari_anime_by_nama(Anime anime_list[], int jumlah_anime)
{
       halaman = 3;

       isi_bingkai_tombol(80, 22, 38, 1, 15);
       isi_bingkai_tombol(80, 5, 38, 24, 15);
       inisialisasi_anime(anime_list);

       int index = 0;
       bool search = false;
       int pilihan = 1;
       char input;
       char nama_target[30];

       do
       {
              color(5, 15);
              koordinat(42, 25);
              printf("%c ", 249);

              color(1, 15);
              koordinat(44, 25);
              printf("Masukkan nama anime yang ingin dicari : ");

              index = 0;
              search = false;

              koordinat(84, 25);
              validasi_huruf(nama_target);

              for (int i = 0; i < jumlah_anime; i++)
              {
                     if (strcasestr(anime_list[i].judul, nama_target))
                     {
                            tampilkan_info_anime(anime_list[i]);
                            tampilkan_deskripsi(anime_list[i]);

                            index = i;
                            search = true;
                            break;
                     }
              }

              if (search == true)
              {
                     isi_bingkai_tombol(80, 2, 38, 27, 15);

                     color(5, 15);
                     koordinat(42, 27);
                     printf("%c ", 249);
                     color(1, 15);
                     koordinat(44, 27);
                     printf("Lanjut nonton? ");

                     color(5, 15);
                     koordinat(60, 27);
                     printf("%c  ", 17);
                     koordinat(72, 27);
                     printf("%c", 16);

                     color(1, 15);
                     koordinat(63, 27);
                     printf("LANJUT!  ", 17, 16);

                     while (1)
                     {
                            input = getch();

                            if (input == 27)
                            { // ESC key
                                   pilihan_menu();
                                   break;
                            }
                            else if (input == 13)
                            { // Enter key
                                   if (pilihan == 1)
                                   {
                                          menu_anime(anime_list[index]);
                                   }
                                   else if (pilihan == 2)
                                   {
                                          cari_anime_by_nama(anime_list, jumlah_anime);
                                          break;
                                   }
                            }
                            else if (input == -32)
                            {
                                   input = getch();

                                   if (input == 75)
                                   { // Arrow left
                                          if (pilihan > 1)
                                          {
                                                 pilihan--;

                                                 color(5, 15);
                                                 koordinat(60, 27);
                                                 printf("%c  ", 17);
                                                 koordinat(72, 27);
                                                 printf("%c", 16);

                                                 color(1, 15);
                                                 koordinat(63, 27);
                                                 printf("LANJUT!  ", 17, 16);
                                          }
                                   }
                                   else if (input == 77)
                                   { // Arrow right
                                          if (pilihan < 2)
                                          {
                                                 pilihan++;
                                                 color(5, 15);
                                                 koordinat(60, 27);
                                                 printf("%c ", 17);
                                                 koordinat(72, 27);
                                                 printf("%c", 16);

                                                 color(1, 15);
                                                 koordinat(62, 27);
                                                 printf("CARI LAGI ", 17, 16);
                                          }
                                   }
                            }
                     }
              }
              else if (search == false)
              {
                     for (int i = 0; i < 10; i++)
                     {
                            Sleep(250);
                            if (i % 2 == 0)
                            {
                                   color(5, 15);
                                   koordinat(42, 27);
                                   printf("! ");
                                   color(1, 15);
                                   koordinat(44, 27);
                                   printf("Anime tidak ditemukan / keyword salah");
                                   color(5, 15);
                                   koordinat(82, 27);
                                   printf("! ");
                            }
                            else
                            {
                                   color(15, 15);
                                   koordinat(42, 27);
                                   printf("                                          ");
                            }
                     }

                     isi_bingkai_tombol(80, 22, 38, 1, 15);
                     isi_bingkai_tombol(80, 5, 38, 24, 15);
              }
       } while (search == false);
}

void sorting_berdasarkan_genre(Anime anime_list[], int jumlah_anime)
{
       halaman = 4;

       isi_bingkai_tombol(80, 22, 38, 1, 15);
       isi_bingkai_tombol(80, 5, 38, 24, 15);
       inisialisasi_anime(anime_list);

       char genre_target[30];
       pilih_genre(genre_target);

       if (strlen(genre_target) == 0)
       { 
              pilihan_menu();
       }

       int count = 0;
       int indeks_asli[jumlah_anime];
       int pilihan_anime = 1;
       char input;

       for (int i = 0; i < jumlah_anime; i++)
       {
              if (strcasestr(anime_list[i].genre, genre_target))
              {
                     indeks_asli[count] = i;
                     count++;

                     Sleep(30);
                     koordinat(42, 1 + count);
                     color(5, 15);
                     printf("%d. ", count);
                     color(1, 15);
                     printf("%s", anime_list[i].judul);
              }
       }

       if (count == 0)
       {
              for (int i = 0; i < 10; i++)
              {
                     Sleep(250);
                     if (i % 2 == 0)
                     {
                            color(1, 15);
                            koordinat(42, 27);
                            printf("! Tidak ada anime dengan genre '%s' !", genre_target);
                     }
                     else if (i == 9)
                     {
                            sorting_berdasarkan_genre(anime_list, jumlah_anime);
                     }
                     else
                     {
                            color(15, 15);
                            koordinat(42, 27);
                            printf("                                %s   ", genre_target);
                     }
              }
       }
       else
       {
              while (1)
              {
                     color(5, 15);
                     koordinat(78, 26);
                     printf("%c", 30);
                     koordinat(78, 28);
                     printf("%c", 31);
                     koordinat(42, 27);
                     printf("%c ", 249);

                     color(1, 15);
                     koordinat(44, 27);
                     printf("Pilih anime yang ingin ditonton : %d", pilihan_anime);

                     input = getch();

                     if (input == 27)
                     {
                            sorting_berdasarkan_genre(anime_list, jumlah_anime);
                            break;
                     }
                     else if (input == 13)
                     {
                            menu_anime(anime_list[indeks_asli[pilihan_anime - 1]]);
                            break;
                     }
                     else if (input == -32)
                     { // Arrow keys
                            input = getch();

                            if (input == 72)
                            { // Arrow Up
                                   if (pilihan_anime > 1)
                                   {
                                          pilihan_anime--;
                                   }
                            }
                            else if (input == 80)
                            { // Arrow Down
                                   if (pilihan_anime < count)
                                   {
                                          pilihan_anime++;
                                   }
                            }
                     }
              }
       }
}

void pilihan_menu()
{
       halaman_esc = 3;
       halaman_utama = 2;

       system("cls");

       isi_bingkai_tombol(116, 28, 2, 2, 2);
       bingkai(120, 30, 0, 0, 4, 2, 0);

       isi_bingkai_tombol(80, 28, 38, 1, 15);
       bingkai(84, 30, 36, 0, 4, 2, 0);

       isi_bingkai_tombol(80, 22, 38, 1, 15);
       isi_bingkai_tombol(80, 5, 38, 24, 15);  
            

       garis(80, 4, 2, 38, 23);
       text("DASHBOARD", 12, 2, 14, 2);
       text("MENU", 22, 2, 1, 2);
       text("KON'NICHIWA USER-SAN", 9, 3, 14, 2);
       garis_kecil(26, 8, 2, 6, 4);

       int pilih;
       int posisi = 0;
       char *menu[] = {"      PROFIL", "   SEMUA ANIME", "    CARI ANIME", "      GENRE"};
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

              if (pilih == 27)
              { // ESC KELUAR
                     art_keluar();
                     break;
              }
              else if (pilih == 0 || pilih == 224)
              {
                     pilih = getch();

                     if (pilih == 72)
                     {
                            posisi = (posisi - 1 + total_menu) % total_menu;
                     }
                     else if (pilih == 80)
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
                            editProfile(userID);
                            break;
                     case 1:
                            case_semua_anime();
                            break;
                     case 2:
                            cari_anime_by_nama(anime_list, jumlah_anime);
                            break;
                     case 3:
                            sorting_berdasarkan_genre(anime_list, jumlah_anime);
                            break;
                     }
              }
       }
}
