#include <cstdlib>
#include <iostream>
#include <fstream>
#include <string>
#include "Class.h"

using namespace std;

//template <class J>          //Шаблоны
//J summmm(J a, J b) {
//    return (a + b);
//}



//int recursion(int num) {                            //Рекурсия
//  cout << num << endl;
//  return(num ? num * recursion(num - 1) : 1);
//
//}

int fibonacci(int N, int temp1, int temp2, int g = 2) {
    temp1 = temp1 + temp2;
    g += 1;
    if (g == N) {
        return(temp1);
    }
    temp2 = temp1 + temp2;
    g += 1;
    if (g == N) {
        return(temp2);
    }
    fibonacci(N, temp1, temp2, g);
}






//int fourth(int** array,int** array1) {
//    int** array3;
//    int i, j;
//
//    array3 = new int* [5];
//    for (i = 0;i < 5;i++) {
//        array3[i] = new int[5];
//
//    }
//
//    for (int i = 0; i < 5;i++) {
//        for (int j = 0; j < 5;j++) {
//            array3[i][j] = array[i][j] + array1[i][j];
//        }
//    }
//    for (i = 0;i < 5;i++) {
//        for (j = 0; j < 5;j++) {
//            cout << array3[i][j] << " ";
//
//        }
//        cout << endl;
//
//    return(0);
//}

//int third(int hight, int weight) {
//
//
//
//
//    int** array;
//    int i, j;
//
//    array = new int* [hight];
//    for (i = 0;i < hight;i++) {
//        array[i] = new int[weight];
//
//    }
//    for (i = 0;i < hight;i++) {
//        for (j = 0; j < weight;j++) {
//            array[i][j] = rand() % 2;
//        }
//    }
//
//    for (i = 0;i < hight;i++) {
//        for (j = 0; j < weight;j++) {
//            cout << array[i][j] << " ";
//
//        }
//        cout << endl;
//    }
//    return(0);
//}

//int second()
//{
//    int(a);
//    int(b);
// 
//    cout << "VVedi pervoe chislo ";
//    cin >> a;
//    cout << "VVedi vtoroe chislo ";
//    cin >> b;
//
//    cout << "summa is " << a + b << " raznost' is " << a - b << " psoizvedenie is " << a * b << " srednee arifmeticheskoe is " << (a+b)/2;
//
//
//    return(0);
//}

//int third()
//{
//    string(log);
//    string(pass);
//    string(log1) = "Hello";
//    string(pass1) = "World";
//    cout << "Hello World!\n";
//    cout << "Vvedi login ";
//    cin >> log;
//    cout << "Vvedi password ";
//    cin >> pass;
//    if (log == log1 and pass == pass1)
//    {
//        cout << "Welcome! My name is Vankov Lev" << endl;
//    }
//    else {
//        cout << " tebya netu v spiske";
//    }
//
//    return(0);
//}

int main() {
    /*int(Choose);
    cout << "tebe nuzhno 1-calculator; 2-enter in system: ";
    cin >> Choose;
    if (Choose == 1) {
        second();
    }
    if (Choose == 2) {
        third();
    }
    else {
        cout << "ti proigral joker";
    }*/






    //int CV = 79;
    //int ZV;

    //cout << "Vvedi chislo ot 1 do 100: ";
    //cin >> ZV;

    //if (ZV > 100) { cout << "YA ZHE POPROSIL" << endl; 
    //cout << "Vvedi chislo ot 1 do 100: ";
    //cin >> ZV;
    //}

    //while (CV != ZV) {

    //    if (ZV - CV >= 20 or ZV -CV <= -20) {
    //        cout << "COLD\n";
    //        cout << "Vvedi novoe chislo ot 1 do 100: ";
    //        cin >> ZV;
    //   }
    //    else if (ZV - CV <= 20 or ZV - CV >= -20) {
    //        cout << "HOT\n";
    //        cout << "Vvedi novoe chislo ot 1 do 100: ";
    //        cin >> ZV;
    //    }
    //}
    //cout << "TI UGADAL!!\n";





    //int DN;
    //cout << "Vvedi chislo ot 1 do 7: ";
    //cin >> DN;

    //switch (DN) {                                               //Switch кейсы
    //case 1:
    //    cout << "Monday";
    //    break;
    //case 2:
    //    cout << "Tuesday";
    //    break;
    //case 3:
    //    cout << "Wednesday";
    //    break;
    //case 4:
    //    cout << "Thursday";
    //    break;
    //case 5:
    //    cout << "Friday";
    //    break;
    //case 6:
    //    cout << "Saturday";
    //    break;
    //case 7:
    //    cout << "Sunday";
    //    break;
    //default:
    //    cout << "Takogo dnya nedeli ne sush'estvuet";
    //    break;
    //}







    //for (int i = 2; i != 12; i+=2) {
    //    cout << i << endl;

    //}






    //for (int i = 11; i != -1; i -= 2) {
    //     cout << i << endl;
    //}



    //int summ = 0;

    //for (int j = 1; j != 101; j++){
    //    summ += j;
    //}

    //cout << summ;


    //таблица умножения
    //for (int i = 1; i != 11; i++) {
    //    for (int j = 1; j != 11; j++) {
    //        cout << i << "x" << j << "=" << i * j << endl;
    //    }
    //    }


    // calculator
    //int(a);
    //int(b);

    //cout << "VVedi pervoe chislo ";
    //cin >> a;
    //cout << "VVedi vtoroe chislo ";
    //cin >> b;

    //int choose;
    //cout << "viberi operatora:\n";
    //cout << "umnozhenie - 1\n";
    //cout << "delenie - 2\n";
    //cout << "slozhenie - 3\n";
    //cout << "vichitanie - 4\n";
    //cin >> choose;

    //if (choose == 1) {
    //    cout << a * b;
    //}

    //if (choose == 2) {
    //    float N = float(a) / float (b);
    //    cout << N;
    //}

    //if (choose == 3) {
    //    cout << a + b;
    //}

    //if (choose == 4) {
    //    cout << a - b;
    //}

//int value = 5;
//int* ptr = &value; // pointer указывает на переменную value
//    
//int a[6] = { 11,32,44,54,243,672 };
//
//for (int i = 0; i < 6; i++) {
//    cout << "sama peremennaya - " << a[i] << " ukazatel' - " << &(a[i]) << endl;}
//cout << *(a + 1) << endl;

//int f[] = { 12,32,443,3121 };
//int summ =0;
//
//for (int h = 0; h < 4;h++) {
//    summ += f[h];
//}
//cout << summ << endl;

//int matrix[3][4] = { //двумерный массив
//    {1,2,3},
//    {4,5,6},
//    {7,8,9}
//};


//int t[5]{ 34,-43,-68,78,-42 };
//int SUMM = 0;
//for (int g = 0; g < 5; g++) {
//    if (t[g] < 0) { SUMM += t[g]; }
//
//}
//cout << SUMM;

    //int p[50];
    //int g = 1;
    //    
    //for (int j = 0; j < 50; j++) {
    //   
    //p[j] = g;
    //cout << p[j] << endl;
    //g += 2;
    //}

//int l[5];
//int max = -9999999;
//int min = 99999999;
//for (int i = 0; i != 5; i++) {
//    int ch;
//    cout << "Vvedite chislo massiva ";
//    cin >> ch;
//    l[i] = ch;
//    if (max < ch) { max = ch; }
//    if (min > ch) { min = ch; }
//
//}
//
//cout << "max - " << max << " min - " << min;




//int CH;
//cout << "Vvedi svoe chislo ";
//cin >> CH;
//int Summ = 0;
//for (int o = 1; o != CH; o++) { Summ += o; }
//
//cout << Summ;


    //int hight;
    //int weight;

    //cout << "Vvedi visotu ";
    //cin >> hight;
    //cout << "Vvedi shirinu ";
    //cin >> weight;
    //third(hight, weight);





   //int** array;
   //int i, j;

   //array = new int* [5];
   //for (i = 0;i < 5;i++) {
   //     array[i] = new int[5];

   //}
   //for (i = 0;i < 5;i++) {
   //     for (j = 0; j < 5;j++) {
   //         array[i][j] = rand() % 10;
   //     }
   //}




   //int** array1;
   //int i, j;

   //array1 = new int* [5];
   //for (i = 0;i < 5;i++) {
   //    array1[i] = new int[5];

   //}
   //for (i = 0;i < 5;i++) {
   //    for (j = 0; j < 5;j++) {
   //        array1[i][j] = rand() % 10;
   //    }
   //}

   //fourth(array, array1);



//Child someone;
//Child Karl("Karl", "babaevskiy", 14);               //Работа с классами и с "Class.h"
////
//string name;
//string family;
//int age;

//cout << "Name: ";
//cin >> name;
//cout << "Family: ";
//cin >> family;
//cout << "Age: ";
//cin >> age;
//
//Child First(name, family, age);
//First.getMessage();
// 
// 
// 
// 
//school MArk(12, 23, 4.4);


//cout << "Output:\n";                //Наследование классов
//Daughter m;




//Sniper S;
//Superman N;
//
//Defender* e1 = &S;
//Defender* e2 = &N;
//
//e1->SetAttack(100);
//e1->SetDeployCost(1000);
//e2->SetAttack(150);
//e2->SetDeployCost(990);
//
//S.attack();
//N.attack();
//
//Ninja J;
//Monster M;
//
//Enemy *E1 = &J;
//Enemy* E2 = &M;
//
//E1->SetAttack(101);
//E1->SetRewards(950);
//E2->SetAttack(99);
//E2->SetRewards(1199);
//
//J.attack();
//M.attack();
//
//S.SetHP(550);
//N.SetHP(1000);
//J.SetHP(750);
//M.SetHP(800);

//string text;
//try {
//
//    
//            cout << "Please input something text: " << endl;
//            cin >> text;
//
//            if (text == "-") {
//                throw 0;
//            }
//    
//    ofstream Myfile;
//    Myfile.open("test.txt");
//    if (Myfile.is_open()) {                                      //Смотрит, открыт ли файл(на строчке выше)
//        cout << "File has been opened! \n";
//    }
//    else {
//        cout << "something went wrong \n";
//    }
//
//
//    Myfile << text << endl;
//    Myfile.close();
//    while (text != "-")
//    {
//        cout << "Please input something text: " << endl;
//        cin >> text;
//        //ДОДЕЛАТЬ
//        //Лень
//
//        if (text == "-") {
//            throw 0;
//        }
//    }
//
//    ifstream Myfile1;
//    Myfile1.open("test.txt");
//    string line;
//
//    try {                                                                     //try, catch и throw(Будут работать,если закоментить Myfile1.open("test.txt"))
//        while (getline(Myfile1, line)) {
//            cout << line << endl;
//        }
//        if (!Myfile1.is_open()) {
//            throw 0;
//        }
//
//    }
//    catch (...) {
//        cout << "oshibka" << endl;
//    }
//
//
//    Myfile1.close();
//
//    
//}
//catch (...) {
//    cout << "Empty" << endl;
//}








//cout << "Output: " << endl;                                             // Шаблоны
//double x = 2.87, y = 6.54;
//int g = 4, l = 6;
//cout << summmm(x, y) << endl;
//cout << summmm(g, l) << endl;

//int x = 6;                                                                //Сложные шаблоны
//double k = 7.8;
//
//MySim<int,double> obj(x, k);
//Mysim<char> (1,3);
//Mysim<string> L("9", "89");






//cout << recursion(5) << endl;


    cout << fibonacci(67, 1, 1) << endl;









}







