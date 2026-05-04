#include <iostream>
using namespace std;

// int main(){                                                      //contoh.1
//     system("cls");

//     int var = 10;
//     int *ptr;
//     ptr = &var;

//     cout << "ALAMAT DARI VARIABEL VAR                       -->" << &var << endl;
//     cout << "ALAMAT YANG DITUNJUK oleh pointer              -->" << ptr << endl;
//     cout << "ISI dari ALAMAT YANG DITUJUK oleh pointer     -->"<< *ptr << endl;
// }

// int main(){                                                         //pointer langsung ke char
//     system("cls");
//     char *ptr;
//     ptr = "Jakarta";

//     cout << ptr << endl;
//     cout << *ptr << endl;
// }

// int main(){                                                         //contoh penggunaan pointer yang salahh
//     system("cls");                                                  // pointer to undefined behaviour
//     int *ptr;
//     *ptr = 10;

//     cout << ptr;
//     cout << *ptr;
//     cout << "Hai";
// }

// int main(){                                                             //adalah pokoknya
//     system("cls");

//     int a = 100;
//     int b = 200;
//     int *pa;
//     int *pb;

//     pa = &a;
//     pb = &b;

//     cout << "alamat pa: " << pa << endl;
//     cout << "alamat pb: " << pb << endl;

//     // bandingkan alamat
//     if (pa > pb){
//         cout << "alamat pa > pb" << endl;
//     } else if (pb > pa){
//         cout << "alamat pa < pb" << endl;
//     } else {
//         cout << "alamat pa == pb" << endl;
//     }

//     // bandingkan nilai
//     if (*pa > *pb){
//         cout << "nilai a > b" << endl;
//     } else if (*pb > *pa){
//         cout << "nilai a < b" << endl;
//     } else {
//         cout << "nilai a == b" << endl;
//     }
// }

// int main(){                                        //kalau pointer ke array gaperlu pakau address of (&)     
//     system("cls");                                 //bisa aja ptr = &arr[0];
//     int arr[] = {10,20,30,40,50,60};               //kalo ptr1 = &arr; ini bakalan error karena dia nunjuk index mana gitu bes
//     int *ptr1;                                      //it will automatically point to the first element in array  

//     ptr1 = arr;
//     cout << "Alamat yang ditunjuk pointer              : " << ptr1 << endl;
//     cout << "Alamat yang ditunjuk array index 0        : " << &arr[0] << endl;
//     cout << "Alamat yang ditunjuk array index 1        : " << &arr[1] << endl;
//     cout << "Isi dari alamat yang ditunjuk pointer     : " << *ptr1 << endl;
//     cout << "Isi dari alamat yang ditunjuk pointer + 1 : " << *(ptr1+1) << endl;
// }

// int main(){                                                         //contoh kalau ada 2 pointer
//     system("cls");

//     string var = "JOKOWI";
//     string *ptr, **ptr_2;

//     ptr = &var;
//     ptr_2 = &ptr;

//     cout << "NILAI var                     : " << var << endl;
//     cout << "pointer 1 (0 bintang)         : " << ptr << endl;
//     cout << "pointer 1 (1 bintang)         : " << *ptr << endl;
//     cout << "pointer 2 (0 bintang)         : " << ptr_2 << endl;
//     cout << "pointer 2 (1 bintang)         : " << *ptr_2 << endl;
//     cout << "pointer 2 (2 bintang)         : " << **ptr_2 << endl; 
// }

// int main(){                                                            //direct pointer
//     system ("cls");
//     int *ptr = new int;
//     *ptr = 30;

//     cout << "isi variabel ptr : " << *ptr << ", dan alamat variabel ptr : " << &ptr << endl;

//     delete ptr;                                                                              //deallocation
//     cout << "isi variabel ptr : " << *ptr << ", dan alamat variabel ptr : " << &ptr << endl;
// }