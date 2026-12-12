#include <stdio.h>  // fungsi input-output
#include <string.h> // fungsi string (strcpy)

#define MAX_USER 5
/* #define : praproccesor untuk mengganti nilai menjadi nama

Maksimal user : MAX_USER
Batas User : 5

hanya perlu memanggil MAX_USER aja.

*/

static void buang_sisa_input(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
    }
}
/* fungsi untuk membersihkan input yang akan dipakai beberapa kali

memanggil fungsi lebih mudah dengan cara buang_sisa_input();
*/

typedef struct
{
    char username[32]; // tipe data string, variabel username[32] 32 karakter
    char password[64]; // tipe data string, variabel password[64] 64 karakter
} User;

/* typedef (nama pengganti dari suatu tipe data)
tujuannya : agar menulis program menjadi lebih singkat dan mudah dibaca

- tanpa typedef -
struct Mahasiswa {
    char nama[50];
    int umur;
};

int main() {
    struct Mahasiswa mhs; // masih harus memanggil struct
}

- dengan typedef -
cukup memanggil namanya saja dan membuat variabel nama

int main(void)
{

Mahasiswa mhs;

}

*/

/* struct (structure)
tipe data yang digunakan untuk menggabungkan beberapa variabel dengan tipe data,
kedalam satu kelompok.

- nama (string/char)
- Umur (integer)
- IPK (float)

 */

User users[MAX_USER];
int jumlah = 0;
/*
Menggunakan Array, User dari struct dan nama variabel users dengan elemen
[MAX_USER]

diinisialisasi jumlah = 0, langsung agar tidak jadi nilai sampah (acak),

*/

void registrasi(void) // void awal : Tidak mengembalikan hasil
// void dalam kurung : Tidak butuh data masukan
{
    /* cek kapasitas, Jika MAX_USER Memenuhi. maka cetak data penuh, lalu return
     * keluar*/
    if (jumlah >= MAX_USER)
    {
        printf("Data Penuh\n");
        return;
    }

    printf("Username: "); // cetak username
    fgets(users[jumlah].username, sizeof(users[jumlah].username), stdin);
    users[jumlah].username[strcspn(users[jumlah].username, "\n")] = '\0';

    printf("Password: "); // cetak password
    fgets(
        users[jumlah].password, sizeof(users[jumlah].password),
        stdin); // baca input/teks dari keyboard, sesuaikan dengan jumlah array
    users[jumlah].password[strcspn(users[jumlah].password, "\n")] =
        '\0'; /*Cari posisi Enter (\n), lalu ganti dengan penutup string agar
newline hilang */

    jumlah++; /*Geser ke slot berikutnya, hitungan user bertambah*/
    printf("Berhasil didaftarkan\n");
}

void lihat_semua(void)
{
    for (int i = 0; i < jumlah; i++)
        printf("%d. %s\n", i + 1, users[i].username);
}
/*menyimpan data dan menampilkannya sebanyak putaran dari isi*/

int main(void)
{
    int pilihan = 0;

    while (1)
    {
        printf("\n1. Registrasi\n2. Lihat Data \n0. Keluar\nPilih "
               "Nomor: ");
        if (scanf("%d", &pilihan) != 1)
        {
            printf("Pilih nomor '1' atau '2' atau '0'");
            buang_sisa_input();
            continue;
        };
        buang_sisa_input(); // buang sisa input
        if (pilihan == 1)
            registrasi();
        else if (pilihan == 2)
            lihat_semua();
        else if (pilihan == 0)
            break;
        else
        {
            printf("Pilih nomor '1' atau '2' atau '0'\n");
        }
    }

    return 0;
}