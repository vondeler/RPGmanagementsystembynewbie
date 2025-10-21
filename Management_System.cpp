#include <iostream>
#include <string>
#include <limits>
#include <cmath>
#include <random>
using namespace std;
int jumlahchar = 10, jumlahitem = 0, kesempatananda = 1,kesempatantambah = 0, kesempatangatcha = 3,jumlahcharmilik=0, duit = 1000;
int hpkarakter[99];
double ratiohp;
struct item{
    string nama;
    double damage;
    double defense;
    double heal;
    int poinxp;
    string jenisitem;
};
struct physical {
    double strength;
    double hp;
    double attack;
    double attack_speed;
    double movement_speed;
    double defense;
};
struct mind {
    int trust;
    int corruption;
    int sanity;
    int intellegence;
};
struct karakter{
    string name;
    int exppoints;
    int exp;
    physical body;
    mind mentality;
    string role;
    string asal;
    int usia;
    string weapon;
    string armor;
    string item;
    bool kepemilikan;
    
};
string party[3];

karakter lakon[99];
item benda[99];
bool cekkarakter[99];

void data_awal_main_character(int hpkarakter[], int jumlahchar){

lakon[0].name ="Franz Shinrik";
lakon[0].exp = 0;
lakon[0].body.hp = 150;
lakon[0].body.attack = 370;
lakon[0].body.defense= 120;
lakon[0].body.attack_speed = 2.5;
lakon[0].body.strength = 20;
lakon[0].body.movement_speed = 15;
lakon[0].mentality.corruption = 0;
lakon[0].mentality.sanity = 100;
lakon[0].mentality.trust = 100;
lakon[0].mentality.intellegence = 180;
lakon[0].role = "Assasin, Knight";
lakon[0].asal ="West Minesia";
lakon[0].usia = 17;


lakon[1].name ="Mikhail Erhardt";
lakon[1].exp = 0;
lakon[1].body.hp = 130;
lakon[1].body.attack = 210;
lakon[1].body.defense= 120;
lakon[1].body.attack_speed = 1;
lakon[1].body.strength = 15;
lakon[1].body.movement_speed = 7;
lakon[1].mentality.corruption = 0;
lakon[1].mentality.sanity = 100;
lakon[1].mentality.trust = 100;
lakon[1].mentality.intellegence = 590;
lakon[1].role = "Philosopher, Mindbreaker";
lakon[1].asal ="East Minesia";
lakon[1].usia = 18;

lakon[2].name ="Matthias Corvino";
lakon[2].exp = 0;
lakon[2].body.hp = 170;
lakon[2].body.attack = 230;
lakon[2].body.defense= 230;
lakon[2].body.attack_speed = 1.30;
lakon[2].body.strength = 17;
lakon[2].body.movement_speed = 10;
lakon[2].mentality.corruption = 0;
lakon[2].mentality.sanity = 100;
lakon[2].mentality.trust = 100;
lakon[2].mentality.intellegence = 310;
lakon[2].role = "Tactician Knight";
lakon[2].asal ="Centralexendia";
lakon[2].usia = 18;


lakon[3].name ="Rakai Hartmann";
lakon[3].exp = 0;
lakon[3].body.hp = 430;
lakon[3].body.attack = 350;
lakon[3].body.defense= 480;
lakon[3].body.attack_speed = 0.75;
lakon[3].body.strength = 25;
lakon[3].body.movement_speed = 4;
lakon[3].mentality.corruption = 0;
lakon[3].mentality.sanity = 100;
lakon[3].mentality.trust = 100;
lakon[3].mentality.intellegence = 110;
lakon[3].role = "Fighter, Tanker";
lakon[3].asal ="Centralexendia";
lakon[3].usia = 23;


lakon[4].name ="Dmitri Eisenwald";
lakon[4].exp = 0;
lakon[4].body.hp = 270;
lakon[4].body.attack = 210;
lakon[4].body.defense= 180;
lakon[4].body.attack_speed = 9;
lakon[4].body.strength = 19;
lakon[4].body.movement_speed = 11;
lakon[4].mentality.corruption = 0;
lakon[4].mentality.sanity = 100;
lakon[4].mentality.trust = 100;
lakon[4].mentality.intellegence = 192;
lakon[4].role = "Fighter, Knight";
lakon[4].asal ="East Minesia";
lakon[4].usia = 17;

lakon[5].name ="Kael Yukimura";
lakon[5].exp = 0;
lakon[5].body.hp = 100;
lakon[5].body.attack = 450;
lakon[5].body.defense= 85;
lakon[5].body.attack_speed = 2;
lakon[5].body.strength = 20;
lakon[5].body.movement_speed = 13;
lakon[5].mentality.corruption = 0;
lakon[5].mentality.sanity = 100;
lakon[5].mentality.trust = 100;
lakon[5].mentality.intellegence = 185;
lakon[5].role = "Assasin";
lakon[5].asal ="Nipedluen";
lakon[5].usia = 21;


lakon[6].name ="Renji Li-Won";
lakon[6].exp = 0;
lakon[6].body.hp = 120;
lakon[6].body.attack = 210;
lakon[6].body.defense= 230;
lakon[6].body.attack_speed = 1.3;
lakon[6].body.strength = 11;
lakon[6].body.movement_speed = 9;
lakon[6].mentality.corruption = 0;
lakon[6].mentality.sanity = 100;
lakon[6].mentality.trust = 100;
lakon[6].mentality.intellegence = 370;
lakon[6].role = "Mage, Fighter";
lakon[6].asal ="East Minesia";
lakon[6].usia = 27;


lakon[7].name ="Azrael Vittorio";
lakon[7].exp = 0;
lakon[7].body.hp = 170;
lakon[7].body.attack = 300;
lakon[7].body.defense= 190;
lakon[7].body.attack_speed = 1.5;
lakon[7].body.strength = 22;
lakon[7].body.movement_speed = 13;
lakon[7].mentality.corruption = 0;
lakon[7].mentality.sanity = 100;
lakon[7].mentality.trust = 100;
lakon[7].mentality.intellegence = 140;
lakon[7].role = "Mage, Assasin";
lakon[7].asal ="West Minesia";
lakon[7].usia = 19;

lakon[8].name ="Edric van Ainsworth";
lakon[8].exp = 0;
lakon[8].body.hp = 300;
lakon[8].body.attack = 120;
lakon[8].body.defense= 190;
lakon[8].body.attack_speed = 2;
lakon[8].body.strength = 17;
lakon[8].body.movement_speed = 20;
lakon[8].mentality.corruption = 0;
lakon[8].mentality.sanity = 100;
lakon[8].mentality.trust = 100;
lakon[8].mentality.intellegence = 160;
lakon[8].role = "Assasin, Knight";
lakon[8].asal ="West Minesia";
lakon[8].usia = 20;


lakon[9].name ="Lucien de Alvarez";
lakon[9].exp = 0;
lakon[9].body.hp = 180;
lakon[9].body.attack = 200;
lakon[9].body.defense= 100;
lakon[9].body.attack_speed = 2;
lakon[9].body.strength = 15;
lakon[9].body.movement_speed = 10;
lakon[9].mentality.corruption = 0;
lakon[9].mentality.sanity = 100;
lakon[9].mentality.trust = 100;
lakon[9].mentality.intellegence = 420;
lakon[9].role = "Philosopher, Mindbreaker";
lakon[9].asal ="East Minesia";
lakon[9].usia = 17;



for (int i = 0; i<jumlahchar; i++)
{
    hpkarakter[i]=lakon[i].body.hp;
}
}
void shop(int &duit, item benda[],int &jumlahitem){
    int x,n,i=0, harga=0;
    while (true){
    if (duit<=0){
        cout<<"Uang Anda Tidak Mecukupi"<<endl<<endl;
        return;
    }
    cout<<endl;
    cout<<"Uang Anda: "<<duit<<endl;
    cout<<endl;
    cout<<"Apa yang Ingin Anda Beli: "<<endl;
    cout<<"[1] Armor "<<endl;
    cout<<"cost xp: 300"<<endl;
    cout<<"Protection: 30"<<endl;
    cout<<endl;
    cout<<"[2] Tombak "<<endl;
    cout<<"cost xp: 300"<<endl;
    cout<<"Damage: 100"<<endl;
    cout<<endl;
    cout<<"[3] Potion "<<endl;
    cout<<"cost xp: 120"<<endl;
    cout<<"Heal: 20"<<endl;
    cout<<endl;
    cout<<"[4] Mangga "<<endl;
    cout<<"cost xp: 40"<<endl;
    cout<<"Heal: 5"<<endl;
    cout<<"Pilih Item: ";
    cin>>x;
    if (cin.fail() ||  x<0 || x > 4)
    {
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        continue;  
    }
    switch (x){
        case 1:
        cout<<"Berapa Item Yang Ingin Anda Beli: ";
        cin>>n;
        i = jumlahitem;
        jumlahitem +=n;
        if (cin.fail() ||  x<0 || x > 4)
    {
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        continue;  
    }
        else if (duit<(n*300))
        {
            cout<<"=================================================================================================="<<endl;
            cout<<"Uang Anda Kurang"<<endl;
            cout<<"=================================================================================================="<<endl;
            return;
        }
    for (i; i<jumlahitem;i++)
    {
        benda[i].nama = "Armor";
        benda[i].defense = 30;
        harga += 300;
    }
    duit -=harga;
    break;
    case 2:
        cout<<"Berapa Item Yang Ingin Anda Beli: ";
        cin>>n;
        i = jumlahitem;
        jumlahitem +=n;
        if (cin.fail() ||  x<0 || x > 4)
    {
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        continue;  
    }
    else if (duit<(n*300))
        {
            cout<<"=================================================================================================="<<endl;
            cout<<"Uang Anda Kurang"<<endl;
            cout<<"=================================================================================================="<<endl;
            return;
        }
    for (i; i<jumlahitem;i++)
    {
        benda[i].nama = "Tombak";
        benda[i].damage = 100;
        harga += 300;
    }
    duit -=harga;
    break;
    case 3:
        cout<<"Berapa Item Yang Ingin Anda Beli: ";
        cin>>n;
        i = jumlahitem;
        jumlahitem +=n;
        if (cin.fail() ||  x<0 || x > 4)
    {
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        continue;  
    }
    else if (duit<(n*120))
        {
            cout<<"=================================================================================================="<<endl;
            cout<<"Uang Anda Kurang"<<endl;
            cout<<"=================================================================================================="<<endl;
            return;
        }
    for (i; i<jumlahitem;i++)
    {
        benda[i].nama = "Potion";
        benda[i].heal = 20;
        harga += 120;
    }
    duit -=harga;
    break;

    case 4:
        cout<<"Berapa Item Yang Ingin Anda Beli: ";
        cin>>n;
        i = jumlahitem;
        jumlahitem +=n;
        if (cin.fail() ||  x<0 || x > 4)
    {
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        continue;  
    }
    else if (duit<(n*40))
        {
            cout<<"=================================================================================================="<<endl;
            cout<<"Uang Anda Kurang"<<endl;
            cout<<"=================================================================================================="<<endl;
            return;
        }
    for (i; i<jumlahitem;i++)
    {
        benda[i].nama = "Mangga";
        benda[i].defense = 5;
        harga += 40;
    }
    duit -=harga;
    break;
    case 0:
    return;
    
    }
    cout<<"=================================================================================================="<<endl;
    cout<<"Harga: "<<harga<<endl;
    cout<<"Uang Anda: "<<duit<<endl;
    cout<<"=================================================================================================="<<endl;
   break;
}}
void data (karakter lakon[99], string kondisimental, string kondisitubuh){
    int i=0,x=0,datatype;
    while (true){
    cout<<"Data Apa Yang Ingin Anda Cari: "<<endl;
    cout<<"[1]Karakter"<<endl;
    cout<<"[2]Item"<<endl;
    cout<<"[0]Kembali"<<endl;
    cout<<"Pilih Menu: ";
    cin>>datatype;
    if (cin.fail()||datatype<0||datatype>2)
    {
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');   
    }
    else {
    switch (datatype){
        case 1:
        cout<<endl;
        cout<<"=================================================================================================="<<endl;
        cout<<endl;
    while (true){
        cout<<"Data Karakter Apa yang Ingin Anda Cari"<<endl;
        cout<<"[0]Kembali"<<endl;
    while (i<jumlahchar){
        cout<<"["<<(i+1)<<"]"<<lakon[i].name<<endl;
        i++;
    }
    i=0;
    cout<<"Pilih Menu: ";
    cin>>x;
    if (cin.fail()||x<0){
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');}
    else if (x>jumlahchar){
            cout<<"Data Karakter Belum Tersedia"<<endl;
        }
    else if (x==0){
        break;
    }
    else { 
        cout<<endl;
        cout<<"=================================================================================================="<<endl;
        cout<<endl;
        cout<<"Data Karakter "<<lakon[(x-1)].name<<endl;
        cout<<"Nama: "<<lakon[(x-1)].name<<endl;
        cout<<"Asal: "<<lakon[(x-1)].asal<<endl;
        cout<<"Usia: "<<lakon[(x-1)].usia<<endl;
    if (lakon[(x-1)].mentality.corruption > 50 && lakon[(x-1)].mentality.sanity < 50){
        kondisimental = "Tidak Stabil";
    }
    else{
        kondisimental = "Stabil";
    }

    if (lakon[(x-1)].body.hp < 20){
        kondisitubuh = "Sekarat";
    }
    else {
        kondisitubuh = "Sehat";
    }
        cout<<"Kondisi Mental: "<<kondisimental<<endl;
        cout<<"Kondisi Tubuh: "<<kondisitubuh<<endl;
        break;
    }}
    break;
    case 2:
    cout<<endl;
    cout<<"=================================================================================================="<<endl;
    cout<<endl;
    if (jumlahitem>0) {
    while (true){
        cout<<"Data Item Apa yang Ingin Anda Cari"<<endl;
        cout<<"[0]Kembali"<<endl;
   
    while (i<jumlahitem){
        cout<<"["<<(i+1)<<"]"<<benda[i].nama<<endl;
        i++;
    }
    i=0;
    cout<<"Pilih Menu: ";
    cin>>x;
    if (cin.fail()||x<0){
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');}
    else if (x>jumlahitem){
            cout<<"Data Item Belum Tersedia"<<endl;
        }
    else if (x==0){
        break;
    }
    else { 
        cout<<endl;
        cout<<"=================================================================================================="<<endl;
        cout<<endl;
        cout<<"Data Item "<<benda[(x-1)].nama<<endl;;
        cout<<"Nama: "<<benda[(x-1)].nama<<endl;
        cout<<"Damage "<<benda[(x-1)].jenisitem<<": "<<benda[(x-1)].damage<<endl;
        cout<<"Defense "<<benda[(x-1)].jenisitem<<": "<<benda[(x-1)].defense<<endl;
        cout<<"Heal "<<benda[(x-1)].jenisitem<<": "<<benda[(x-1)].heal<<endl;
        cout<<"Poin Xp "<<benda[(x-1)].jenisitem<<": "<<benda[(x-1)].poinxp<<endl;
    break;
    

    }

    }
    break;
    }
    
    else{
        cout<<"Belum Ada Item Yang Tersedia"<<endl;
        break;
    }
    case 0:
    break;
}

break;   
}

}
}

void statistik(karakter lakon[99]){
    int i=0,x=0;
    cout<<"Statistik Karakter Apa yang Ingin Anda Cari"<<endl;
    cout<<"[0]Kembali"<<endl;
    while (i<jumlahchar){
        cout<<"["<<(i+1)<<"]"<<lakon[i].name<<endl;
        i++;
    }
    i=0;
    cout<<"Pilih Menu: ";
    cin>>x;
    if (cin.fail()||x<0){
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');}
    else if (x>jumlahchar){
            cout<<"Statistik Karakter Belum Tersedia"<<endl;
        }
    else if (x==0){
    }
    else {
    cout<<endl;
    cout<<"=================================================================================================="<<endl;
    cout<<endl;
    cout<<"Statistik Karakter "<<lakon[(x-1)].name<<endl;
    cout<<"Nama: "<<lakon[(x-1)].name<<endl;
    cout<<"Hp: "<<lakon[(x-1)].body.hp<<endl;
    ratiohp = lakon[(x-1)].body.hp/hpkarakter[x-1];
    if (lakon[x-1].kepemilikan==true){
    cout<<"Attack: "<<(lakon[(x-1)].body.attack+((pow((ratiohp),2)-1)*0.25*lakon[(x-1)].body.attack))<<endl;
    cout<<"Defense: "<<(lakon[(x-1)].body.defense+((pow((ratiohp),2)-1)*0.20*lakon[(x-1)].body.defense))<<endl;
    cout<<"Strength: "<<(lakon[(x-1)].body.strength+((pow((ratiohp),2)-1)*0.30*(100-lakon[(x-1)].mentality.sanity)))<<endl;
    cout<<"Attack Speed: "<<(lakon[(x-1)].body.attack_speed+((pow((ratiohp),2)-1)*0.5*lakon[(x-1)].body.attack_speed))<<endl;
    cout<<"Movement Speed: "<<(lakon[(x-1)].body.movement_speed+((pow((ratiohp),2)-1)*0.5*lakon[(x-1)].body.movement_speed))<<endl;
    cout<<"Corruption: "<<(lakon[(x-1)].mentality.corruption)<<endl;
    cout<<"Sanity: "<<(lakon[(x-1)].mentality.sanity)<<endl;
    cout<<"Trust: "<<(lakon[(x-1)].mentality.trust)<<endl;
    cout<<"Intellegence: "<<(lakon[(x-1)].mentality.intellegence)<<endl;

     }
    else{
    cout<<"Attack: ?"<<endl;
    cout<<"Defense: "<<endl;
    cout<<"Strength: "<<endl;
    cout<<"Attack Speed: "<<endl;
    cout<<"Movement Speed: "<<endl;
    cout<<"Corruption: "<<endl;
    cout<<"Sanity: "<<endl;
    cout<<"Trust: "<<endl;
    cout<<"Intellegence: "<<endl;
    cout<<endl<<"Buka Karakter Agar Dapat Melihat Statistik Lengkap"<<endl;
    } }
}
void karaktermu(karakter lakon[]){
    cout<<"Karakter Yang Anda Miliki: "<<endl;
    int kosongkah=0;
    for(int i = 0;i<jumlahchar;i++){
        if (lakon[i].kepemilikan== true)
        {
            cout<<"----->"<<lakon[i].name<<endl;
            kosongkah ++;
        }
    }
    if(kosongkah==0){
        cout<<"Tidak Ada Karakter Yang Anda Miliki"<<endl;
    }
    cout<<endl;
}

void tambahchar(karakter lakon[], int &jumlahchar,int &kesempatananda,int &kesempatantambah, int &jumlahcharmilik){
    if(kesempatantambah<kesempatananda){
    int indekschar, temp;
    random_device random;
    mt19937 gen(random());
    
    cout<<endl<<"=================================================================================================="<<endl<<endl;
    cout<<"Data dan Statistik Karakter: ";
    indekschar = kesempatananda;
    temp = jumlahchar;
    jumlahchar += indekschar;
    jumlahcharmilik++;
    for (temp; temp<jumlahchar;temp++){
        cout<<endl;
        cin.ignore (numeric_limits<streamsize>::max(), '\n');
        cout<<"Nama Karakter: ";
        getline(cin,lakon[temp].name);
        while (lakon[temp].name.empty()) {
        cout << "Nama tidak boleh kosong! Masukkan ulang: ";
        getline(cin, lakon[temp].name);
        }
        cout<<"Role : ";
        getline(cin,lakon[temp].role);
        cout<<"Asal : ";
        getline(cin,lakon[temp].asal);
        cout<<"Usia : ";
        cin>>lakon[temp].usia;
        while (cin.fail() || lakon[temp].usia <= 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Usia tidak Valid! Masukkan ulang: ";
        cin>>lakon[temp].usia;
        
        }   
        lakon[temp].body.hp = 100;
        lakon[temp].mentality.corruption = 0;
        lakon[temp].mentality.sanity = 100;
        lakon[temp].mentality.trust = 100;
        uniform_int_distribution<> attack(100, 120);
        uniform_int_distribution<> defense(120, 170);
        uniform_int_distribution<> attackspeed(30, 100);
        uniform_int_distribution<> strength(1, 15);
        uniform_int_distribution<> movement(1, 5);
        uniform_int_distribution<> intellegence(80, 130);
        lakon[temp].body.attack = attack(gen);
        lakon[temp].body.defense = defense(gen);
        lakon[temp].body.attack_speed = attackspeed(gen)/100.00;
        lakon[temp].body.strength = strength(gen);
        lakon[temp].body.movement_speed = movement(gen);
        lakon[temp].mentality.intellegence = intellegence(gen);
        cout<<"Hp Karakter: "<<lakon[temp].body.hp<<endl;
        cout<<"Attack : "<<lakon[temp].body.attack<<endl;
        cout<<"Defense : "<<lakon[temp].body.defense<<endl;
        cout<<"Attack Speed : "<<lakon[temp].body.attack_speed<<endl;
        cout<<"Strength : "<<lakon[temp].body.strength<<endl;
        cout<<"Movement Speed: "<<lakon[temp].body.movement_speed<<endl;
        cout<<"Corruption Index : "<<lakon[temp].mentality.corruption<<endl;
        cout<<"Sanity : "<<lakon[temp].mentality.sanity<<endl;
        cout<<"Trust : "<<lakon[temp].mentality.trust<<endl;
        cout<<"Intellegence : "<<lakon[temp].mentality.intellegence<<endl;
        lakon[temp].kepemilikan = true;
        
       } 
       kesempatananda--;
    }
    else {
        cout<<"Kesempatan Anda Untuk Membuat Karakter Sudah Habis, Selesaikan Quest Untuk Membuka"<<endl;
       }
    cout<<endl<<"=================================================================================================="<<endl<<endl;
}
void tambahparty(karakter lakon[], int &jumlahchar, string party[], int jumlahcharmilik) {
    if (jumlahcharmilik < 3) {
        
        cout << "Untuk Membuat Party Dibutuhkan Minimal 3 Karakter" << endl;
        return;
    }

    for (int j = 0; j < 3; j++) {
        if (!party[j].empty()) {
            cout << "Slot Party ke-" << j + 1 << " sudah terisi: " << party[j] << endl;
            continue;
        }

        while (true) {
            cout<<endl<<"=================================================================================================="<<endl<<endl;
            cout <<endl<< "Karakter Apa Yang Ingin Anda Masukan Ke Dalam Party: "<<endl;
            int indexTampil = 0;
            int indeksValid[99]; 
            for (int i = 0; i < jumlahchar; i++) {
                bool sudahAda = false;
                for (int k = 0; k < 3; k++) {
                    if (party[k] == lakon[i].name) {
                        sudahAda = true;
                        break;
                    }
                }
                if (lakon[i].kepemilikan == true && !sudahAda) {
                    cout << "[" << indexTampil << "] " << lakon[i].name << endl;
                    indeksValid[indexTampil] = i; 
                    indexTampil++;
                }
            }

            if (indexTampil == 0) {
                cout << "Tidak Ada Karakter Yang Bisa Dimasukkan Ke Party."<<endl;
                return;
            }

            int karakter;
            cout << "Pilih Menu: ";
            cin >> karakter;

            if (cin.fail() || karakter < 0 || karakter >= indexTampil) {
                cout << "Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar" << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            int idxKar = indeksValid[karakter]; 
            party[j] = lakon[idxKar].name;

            cout << "Karakter ke-" << (j + 1) << " dalam party adalah: " << lakon[idxKar].name << endl;
            break;
        }
    }

    cout <<endl<< "Party berhasil dibuat!"<<endl;
}
   
void karakteranda(karakter lakon[], int &jumlahchar,int &kesempatangatcha, int &jumlahcharmilik){
    int i = 0, x, n=1;
    while (true)
    {
        if(kesempatangatcha<=0){
            cout<<"Kesempatan Gatcha Anda Telah Habis"<<endl;
            break;
        }
        cout<<"Karakter yang Tersedia"<<endl;
        n=1;
        i=0;
        while (i<jumlahchar){
            if (lakon[i].kepemilikan == false){
                cout<<(i+n)<<". "<<lakon[i].name<<endl;
            }
            else {
                n--;
            }
            i++;
        }

        cout<<"Gacha Karakter? ";
        cout<<endl<<"[0]Kembali"<<endl;
        cout<<"[1]Ya"<<endl;
        cout<<"Pilih Menu: ";
        cin>>x;

        if (cin.fail()||x<0||x>1){
            cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        else if (x==0){
            return;
        }
        else {
            if (kesempatangatcha<=0){
                cout<<"Kesempatan Gatcha Anda Telah Habis"<<endl;
                return;
            }

            jumlahcharmilik++;
            random_device random2;
            mt19937 gen(random2());
            uniform_int_distribution<> a(0,jumlahchar-1);
            int el;

            int batas=0;
            while (true){
                el = a(gen);
                if (lakon[el].kepemilikan == false){
                    lakon[el].kepemilikan = true;
                    kesempatangatcha --;
                    break;
                }
                batas++;
                if (batas>100){
                    cout<<"Semua karakter telah dimiliki"<<endl;
                    return;
                }
            }

            cout<<"Karakter yang Anda dapatkan adalah "<<lakon[el].name<<endl;
            cout<<"Kesempatan Gatcha Anda Tersisa: "<<kesempatangatcha<<endl;

            cout<<endl<<"=================================================================================================="<<endl;
            cout<<endl<<"Gatcha Lagi? ";
            cout<<endl<<"[0]Keluar"<<endl;
            cout<<"[1]Ya"<<endl;
            cout<<"Pilih Menu: ";
            cin>>x;

            if (cin.fail()||x<0||x>1){
                cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            else if (x==0){
                return;
            }
            else if (kesempatangatcha<=0){
                cout<<"Kesempatan Gatcha Anda Telah Habis"<<endl;
                return;
}}}}
 

void tambah(karakter lakon [], item benda [])
{
    int c;
    while (true){
    cout<<"Apa yang Ingin Anda Tambahkan: "<<endl;
    
    cout<<"[1]Gatcha Karakter"<<endl;
    cout<<"[2]Buat Karakter"<<endl;
    cout<<"[3]Party"<<endl;
    cout<<"[0]Quit"<<endl;
    cout<<"Pilih Menu: "<<endl;
    cin>>c;
    if (cin.fail()){
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        
    }
    switch (c)
    {
    case 1:
        karakteranda(lakon,jumlahchar,kesempatangatcha,jumlahcharmilik);
        break;
    case 2:
        tambahchar(lakon, jumlahchar,kesempatananda,kesempatantambah,jumlahcharmilik);
        break;
    case 3:
        tambahparty(lakon, jumlahchar, party,jumlahcharmilik);
        break;
    case 0:
        return;
    }
    }
}

void cari(karakter lakon[], item benda[], int &jumlahchar){
    string cari;
    bool ketemu;
    while (true){
        ketemu = false; 
        cout << "Apa Yang Ingin Anda Cari: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');  
        getline(cin, cari);

        if (cin.fail()){
            cout << "Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar" << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');  
            continue;
        }

        for (int i = 0; i < jumlahchar; i++){
            if (cari == lakon[i].name){
                cout << "Karakter Anda Ada";
                if (lakon[i].kepemilikan == true){
                    cout << " dan Sudah Anda Miliki" << endl;
                } else {
                    cout << " dan Belum Anda Miliki" << endl;
                }
                ketemu = true;
                break;
            }}
            for (int i = 0; i < jumlahitem; i++){
            if (cari == benda[i].nama){
                cout << "Item Anda Ada";
                ketemu = true;
           
                break;
                
            }
        }

        if (ketemu == false){
            cout << "Karakter atau Item Anda Tidak Tersedia" << endl;
        }
             cout<<endl;
        break;
    }
}

void gunakan(item benda[], karakter lakon[]) {
int x, temp[99], y;
if (jumlahitem <= 0) {
    cout << "Item Tidak Tersedia" << endl;
return;
}

    cout << "Pilih Item Yang Akan Digunakan:" << endl;
for (int i = 0; i < jumlahitem; i++) {
    cout << "[" << (i + 1) << "] " << benda[i].nama << endl;
}

while (true) {
    cout << "Pilih Menu: ";
    cin >> x;

if (cin.fail() || x < 1 || x > jumlahitem) {
    cout << "Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar" << endl;
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
continue;
}

if (jumlahcharmilik <= 0) {
    cout << "Tidak Ada Karakter Yang Anda Miliki Untuk Menggunakan Item." << endl;
    return;
}


int c = 0;
cout << "Pilih Karakter Yang Akan Menggunakan Item:" << endl;
for (int i = 0; i < jumlahchar; i++) {
if (lakon[i].kepemilikan == true) {
    cout << "[" << (c + 1) << "] " << lakon[i].name << endl;
    temp[c] = i; 
    c++; }
}
if (c == 0) {
    cout << "Tidak Ada Karakter Yang Anda Miliki, Silakan Beli atau Buat Terlebih Dahulu" << endl;
return;
}
while (true) {
    cout << "Pilih Menu: ";
    cin >> y;
if (cin.fail() || y < 1 || y > c) {
    cout << "Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar" << endl;
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
continue;
}
if (benda[x - 1].nama == "Armor") {                
    lakon[temp[y - 1]].body.defense += benda[x - 1].defense;
} 
else if (benda[x - 1].nama == "Tombak") {
    lakon[temp[y - 1]].body.attack += benda[x - 1].damage;
} 
else if (benda[x - 1].nama == "Potion" || benda[x - 1].nama == "Mangga") {
    lakon[temp[y - 1]].body.hp += benda[x - 1].heal;
}
for (int j = x - 1; j < jumlahitem - 1; j++) {
    benda[j] = benda[j + 1];
}
jumlahitem--;
    cout << "Item Berhasil Digunakan Oleh " << lakon[temp[y - 1]].name << "!" << endl;
return;
}
}
}

int main (){
data_awal_main_character(hpkarakter, jumlahchar);
int y;
string kondisimental = "Stabil";
string kondisitubuh = "Sehat";
while (true){
    cout<<"======RPG MANAGEMENT SYSTEM======"<<endl<<endl;
    if (party[1].empty())
    {cout<<"Party Saat Ini Masih Kosong"<<endl;}
    else {
        cout<<"Party Aktif Saat Ini: "<<endl;
        
        for (int ip = 0; ip< 3; ip++)
        {
            {cout<<"Karakter ke "<<(ip+1)<<": "<<party[ip]<<endl;}
        }
        
    }
    cout<<endl;
    cout<<"Uang Anda: "<<duit<<endl;
    cout<<endl;
    cout<<"[1]Lihat Data Semua Karakter"<<endl;
    cout<<"[2]Statistik Karakter"<<endl;
    cout<<"[3]Tambah"<<endl;
    cout<<"[4]Karakter Yang Anda Miliki"<<endl;
    cout<<"[5]Cari"<<endl;
    cout<<"[6]Shop"<<endl;
    cout<<"[7]Gunakan Item"<<endl;
    cout<<"[0]Keluar"<<endl;
    cout<<"Pilih Menu: ";
    cin>>y;
    
    if (cin.fail() ||  y<0 || y > 8)
    {
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
        continue;  
    }
    cout<<endl;
    cout<<"=================================================================================================="<<endl<<endl;
    switch (y)
    {
    case 1:
        data(lakon, kondisimental,kondisitubuh);
        cout<<endl;
        int a;
        cout<<"=================================================================================================="<<endl;
        cout<<endl;
        while (true){
        cout<<"[1]Kembali Ke Menu"<<endl;
        cout<<"[0]Keluar"<<endl;
        cout<<"Pilih Menu: ";
        cin>>a;
        if (cin.fail() ||  a<0 || a > 1)
    {
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
        else {
            break;
        }
}
        cout<<endl;
        switch (a)
        {
        case 1:
            break;
        case 0:
            return 0;
        }
        break;
    case 2:
        statistik(lakon);
        cout<<endl;
        int b;
        cout<<"=================================================================================================="<<endl;
        cout<<endl;
        while (true){
        cout<<"[1]Kembali Ke Menu"<<endl;
        cout<<"[0]Keluar"<<endl;
        cout<<"Pilih Menu: ";
        cin>>b;
        if (cin.fail() ||  b<0 || b>1){
        cout<<"Input Yang Anda Masukan Salah, Silahkan Ulangi Input Dengan Benar"<<endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');}
        else {
            break;
        }
        }
        cout<<endl;
        switch (b)
        {
        case 1:  
            break;
        case 0:
            return 0;
            break;
        }
        break;
    case 3:
        tambah(lakon, benda);
        break;
    case 4:
        karaktermu(lakon);
        break;
    case 5:
        cari(lakon,benda,jumlahchar);
        break;
    case 6:
        shop(duit,benda,jumlahitem);
        break;
    case 7:
        gunakan(benda,lakon);
        break;
    break;
    case 0:
        return 0;
        break;
    default:
        break;
    }

}
system ("pause");
return 0;
}