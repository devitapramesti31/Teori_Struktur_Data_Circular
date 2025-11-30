/*
NIM:241351089
NAMA:DEVITA PRAMESTI
KELAS:PAGI B
*/

#include <iostream>
using namespace std;

struct NODE{
    string NIM;
    string NAMA;
    string KELAS;
    NODE *NEXT;
};

NODE *LAST_NODE = NULL;
NODE *TEMP_NODE = NULL;
NODE *HEAD_NODE = NULL;

NODE *CREATE_NODE(string nim, string nama, string kelas){
    NODE *TEMP_NODE = new NODE;
    TEMP_NODE->NIM = nim;
    TEMP_NODE->NAMA = nama;
    TEMP_NODE->KELAS = kelas;
    TEMP_NODE->NEXT = NULL;
    return TEMP_NODE;
}

void ShowLIST(){
    cout << "-------------------------------------------------------\n";
    cout << "NIM          |  Nama          |  Kelas\n";
    cout << "-------------------------------------------------------\n";

    if(LAST_NODE == NULL){
        cout << "(List kosong)\n";
        cout << "-------------------------------------------------------\n";
        return;
    }

    NODE *PENUNJUK = LAST_NODE->NEXT;

    cout << PENUNJUK->NIM << "     |  " << PENUNJUK->NAMA << " |  " << PENUNJUK->KELAS << endl;
    PENUNJUK = PENUNJUK->NEXT;

    while(PENUNJUK != LAST_NODE->NEXT){
        cout << PENUNJUK->NIM << "     |  " << PENUNJUK->NAMA << " |  " << PENUNJUK->KELAS << endl;
        PENUNJUK = PENUNJUK->NEXT;
    }

    cout << "-------------------------------------------------------\n";
}

void InsertLAST(string nim, string nama, string kelas){
    NODE *TEMP_NODE = CREATE_NODE(nim, nama, kelas);

    if(LAST_NODE == NULL){
        LAST_NODE = TEMP_NODE;
        LAST_NODE->NEXT = LAST_NODE;
    }
    else{
        TEMP_NODE->NEXT = LAST_NODE->NEXT;
        LAST_NODE->NEXT = TEMP_NODE;
        LAST_NODE = TEMP_NODE;
    }
}

void DeleteLAST(){
    if(LAST_NODE == NULL){
        cout << "List kosong. Tidak ada data dihapus.\n";
        return;
    }

    if(LAST_NODE->NEXT == LAST_NODE){
        cout << "Data mahasiswa terakhir akan dihapus…\n";
        delete LAST_NODE;
        LAST_NODE = NULL;
        return;
    }

    NODE *HEAD_NODE = LAST_NODE->NEXT;
    NODE *PENUNJUK = HEAD_NODE;

    while(PENUNJUK->NEXT != LAST_NODE){
        PENUNJUK = PENUNJUK->NEXT;
    }

    cout << "Data mahasiswa terakhir akan dihapus…\n";

    PENUNJUK->NEXT = HEAD_NODE;
    delete LAST_NODE;
    LAST_NODE = PENUNJUK;
}

void TampilkanMenu(){
    cout << "##### Kelola Data MAHASISWA #####\n";
    cout << "1. Input Data Mahasiswa\n";
    cout << "2. Hapus data terakhir\n";
    cout << "3. Exit\n";
}

void KelolaPilihan(int pilih){
    if(pilih == 1){
        string nim, nama, kelas;
        cout << "#<<<< Input Data >>>>#\n";
        cout << "NIM : ";
        getline(cin, nim);
        cout << "NAMA : ";
        getline(cin, nama);
        cout << "KELAS : ";
        getline(cin, kelas);

        InsertLAST(nim, nama, kelas);
        ShowLIST();
    }
    else if(pilih == 2){
        DeleteLAST();
        ShowLIST();
    }
    else if(pilih == 3){
        cout << ">>>>>>>Program Selesai<<<<<<<\n";
    }
}

int main(){
    int pilih;

    do{
        TampilkanMenu();
        cout << "Pilihan: ";
        cin >> pilih;
        cin.ignore();

        KelolaPilihan(pilih);

    }while(pilih != 3);

    return 0;
}
