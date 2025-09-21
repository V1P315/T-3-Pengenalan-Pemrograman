#include <iostream>
#include <string>
#include <iomanip> // untuk setprecision agar mengatur format output angka
using namespace std;

int main(){
    string namaProduk; // variabel untuk menyimpan nama produk yang diinput user
    int jumlah;        // variabel untuk menyimpan jumlah produk yang dibeli
    double total = 0;  // variabel untuk menyimpan total harga sebelum diskon
    double harga = 0;  // variabel untuk menyimpan harga satuan produk yang dipilih

    // Deklarasi harga masing-masing produk dalam satuan rupiah tanpa titik
    double adizeroAruka = 2100000;
    double barredaDecode = 1100000;
    double courtBlock = 900000;
    double gazelleIndoor = 1800000;
    double sambaOg = 2000000;
    double r71 = 1100000;
    double vlCourt = 1100000;
    double sl72 = 1600000;
    double handBall = 1700000;

    cout << fixed << setprecision(0); // mengatur output angka agar tidak ada angka desimal

    // Menampilkan daftar produk dan harga ke layar
    cout << "===== TOKO SEPATU ADIDAS =====" << endl <<endl;
    cout << "Adidas Adizero Aruka      Rp. 2.100.000" << endl;
    cout << "Adidas Barreda Decode     Rp. 1.100.000 " << endl;
    cout << "Adidas CourtBlock         Rp. 900.000" << endl;
    cout << "Adidas Gazelle Indoor     Rp. 1.800.000" << endl;
    cout << "Adidas Samba OG           Rp. 2.000.000" << endl;
    cout << "Adidas R71                Rp. 1.100.000" << endl;
    cout << "Adidas VL Court 3.0       Rp. 1.100.000" << endl;
    cout << "Adidas SL 72 RS           Rp. 1.600.000" << endl;
    cout << "Adidas Handball Spezial   Rp. 1.700.000" << endl << endl;

    // Menampilkan informasi promo diskon
    cout << "Edisi Memperingati Hari Jadi Karawang Ke-392 Tahun" << endl;
    cout << "Setiap Pembelian Produk Mendapatkan Discount" << endl;
    cout << "Beli 2 Produk dapat Discount 10%" << endl;
    cout << "Beli 3 Produk dapat Discount 15%" << endl;
    cout << "Beli 5 Produk dapat Discount 35%" << endl << endl;

    // Meminta input nama produk dari user
    cout << "Masukkan nama produk: ";
    getline(cin, namaProduk);

    // Meminta input jumlah produk yang ingin dibeli
    cout << "Masukkan jumlah produk: ";
    cin >> jumlah;

    // Menentukan harga produk berdasarkan input namaProduk
    // Jika nama produk cocok, harga satuan disimpan di variabel harga
    if (namaProduk == "Adizero Aruka" || namaProduk == "adizero aruka") {
        harga = adizeroAruka;
    } else if (namaProduk == "Barreda Decode" || namaProduk == "barreda decode") {
        harga = barredaDecode;
    } else if (namaProduk == "CourtBlock" || namaProduk == "courtblock") {
        harga = courtBlock;
    } else if (namaProduk == "Gazelle Indoor" || namaProduk == "gazelle indoor") {
        harga = gazelleIndoor;
    } else if (namaProduk == "Samba OG" || namaProduk == "samba og") {
        harga = sambaOg;
    } else if (namaProduk == "R71" || namaProduk == "r71") {
        harga = r71;
    } else if (namaProduk == "VL Court 3.0" || namaProduk == "vl court 3.0") {
        harga = vlCourt;
    } else if (namaProduk == "SL 72 RS" || namaProduk == "sl 72 rs") {
        harga = sl72;
    } else if (namaProduk == "Handball Spezial" || namaProduk == "handball spezial") {
        harga = handBall;
    } else {
        // Jika produk tidak ditemukan, program berhenti dengan pesan error
        cout << "Produk tidak ditemukan!" << endl;
        return 0;
    }

    // Menghitung total harga sebelum diskon
    total = harga * jumlah;

    double discount = 0; // variabel untuk menyimpan persentase diskon

    // Menentukan besaran diskon berdasarkan jumlah produk yang dibeli
    if (jumlah == 2) {
        discount = 0.10; // diskon 10%
    } else if (jumlah == 3) {
        discount = 0.15; // diskon 15%
    } else if (jumlah >= 5) {
        discount = 0.35; // diskon 35%
    }

    // Menghitung nilai diskon dalam rupiah
    double totalDiskon = total * discount;

    // Menghitung total harga setelah diskon
    double totalBayar = total - totalDiskon;

    // Menampilkan rincian harga dan diskon ke layar
    cout << "\nHarga sebelum diskon: Rp. " << total << endl;
    cout << "Diskon: " << discount * 100 << "% = Rp. " << totalDiskon << endl;
    cout << "Total yang harus dibayar: Rp. " << totalBayar << endl;

    return 0;
}
