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

    // note : kemungkinan bug di fgets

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

// fungsi cari user
int cari_user(const char *username)
{
    for (int i = 0; i < jumlah; i++)
    {
        if (strcmp(users[i].username, username) == 0)
            return i;
    }
    return -1;
}

// fungsi login

void login(void)
{

    char input_user[32];
    char input_pass[64];

    printf("Username: ");
    fgets(input_user, sizeof(input_user), stdin);
    input_user[strcspn(input_user, "\n")] = '\0';

    printf("Password: ");
    fgets(input_pass, sizeof(input_pass), stdin);
    input_pass[strcspn(input_pass, "\n")] = '\0';

    int idx = cari_user(input_user);

    if (idx == -1)
    {
        printf("Login gagal: username tidak ditemukan.\n");
        return;
    }

    if (strcmp(users[idx].password, input_pass) != 0)
    {
        printf("Login Gagal: Password Salah\n");
        return;
    }

    printf("Login Berhasil, Selamat datang\n");
}

// fungsi hapus user
void hapus_user(void)
{
    char target[32];

    printf("Username dihapus: ");
    fgets(target, sizeof(target), stdin);
    target[strcspn(target, "\n")] = '\0';

    int idx = cari_user(target);

    if (idx == -1)
    {

        printf("User tidak ditemukan\n");
        return;
    }

    for (int i = idx; i < jumlah - 1; i++)
    {
        users[i] = users[i + 1];
    }
    jumlah--;

    printf("user %s dihapus\n", target);
}

// fungsi ubah password
void ubah_password(void)
{
    // minta username
    char username[32];

    printf("Masukkan Username: ");
    fgets(username, sizeof(username), stdin);
    username[strcspn(username, "\n")] = '\0';

    // cari posisi username
    int idx = cari_user(username);

    if (idx == -1)
    {
        printf("User tidak ditemukan\n");
        return;
    }

    // minta password lama
    char password_lama[64];

    printf("Masukkan Password Lama: ");
    fgets(password_lama, sizeof(password_lama), stdin);
    password_lama[strcspn(password_lama, "\n")] = '\0';

    // membandingkan dengan password yang yang tersimpan
    if (strcmp(users[idx].password, password_lama) != 0)
    {
        printf("Password tidak sesuai\n");
        return;
    }

    // minta password baru
    char password_baru[64];

    printf("Masukkan password baru: ");
    fgets(password_baru, sizeof(password_baru), stdin);
    password_baru[strcspn(password_baru, "\n")] = '\0';

    // konfirmasi password baru
    char konfirmasi[64];

    printf("Konfirmasi Ulang Password: ");
    fgets(konfirmasi, sizeof(konfirmasi), stdin);
    konfirmasi[strcspn(konfirmasi, "\n")] = '\0';

    // cek kecocokan password baru dan konfirmasi ulang
    if (strcmp(password_baru, konfirmasi) != 0)
    {
        printf("Password Tidak Cocok\n");
        return;
    }

    // simpan
    strcpy(users[idx].password, password_baru);
    printf("Password berhasil disimpan\n");
}

// run proggram
int main(void)
{
    int pilihan = 0;

    while (1)
    {
        printf("\n1. Registrasi\n2. Login\n3. Lihat Data\n4. Hapus User\n5. "
               "Ubah Password\n0. "
               "Keluar\nPilih "
               "Nomor: ");
        if (scanf("%d", &pilihan) != 1)
        {
            printf("Pilih nomor '1', '2', '3', '4', '5' atau '0'");
            buang_sisa_input();
            continue;
        };
        buang_sisa_input(); // buang sisa input
        if (pilihan == 1)
            registrasi();
        else if (pilihan == 2)
            login();
        else if (pilihan == 3)
            lihat_semua();
        else if (pilihan == 4)
            hapus_user();
        else if (pilihan == 5)
            ubah_password();
        else if (pilihan == 0)
            break;
        else
        {
            printf("Pilih nomor '1', '2', '3', '4', '5' atau '0'");
        }
    }

    return 0;
}
