// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     setlocale(LC_ALL, "Russian");
//     double a=0.5, b=1.5, p=-4, x, y;
//     cin >> x;
//     if(fabs(x) < 0.2){
//         y = a*a*pow(x,3)+sqrt(pow(b,4)+1.4);
//         cout << y << endl;
//     } else if(fabs(x) == 0.2){
//         y = atan(pow(2,x) - fabs(p));
//         cout << y << endl;
//     } else if (fabs(x) > 0.2){
//         y = cbrt(log(fabs(a))+4.3)+x;
//         cout << y << endl;
//     }
//     return 0;
// }

// #include <iostream>
// #include <cmath>
// using namespace std;

// int main() {
//     double a, b;
//     cin >> a >> b;
//     if (a == 0 || b == 0) {
//         cout << "Proizvedenie ravna nulu" << endl;
//     }
//     else if ((a > 0 && b > 0) || (a < 0 && b < 0)) {
//         cout << "Proizvedenie polozhitelnoe" << endl;
//     }
//     else {
//         cout << "Proizvedenie otritsatelnoe" << endl;
//     }
//     return 0;
// }
// #include <iostream>
// using namespace std;

// int main() {
//     int command;
//     cin >> command;
//     switch (command) {
//         case 1:
//             cout << "Nachat igru" << endl;
//             break;
//         case 2:
//             cout << "Pokazat pravila" << endl;
//             break;
//         case 3:
//             cout << "Vivesti record" << endl;
//             break;
//         case 4:
//             cout << "Zavershit igru" << endl;
//             break;
//         default:
//             cout << "Neizvestnaya komanda" << endl;
//             break;
//     }
//     return 0;
// }
// #include <iostream>
// #include <cmath>
// using namespace std;

// int main() {
//     int k;
//     cin >> k;

//     double Z = 1;

//     for (int j = -4; j <= k; j++) {
//         if (j == 3 || j == 0 || j == -2) continue;

//         double S = 0;
//         for (int i = j; i <= k + 5; i++) {
//             if (i == 11) continue;
//             S += pow(i + 5, 0.2) / (i - 11) + 5 * i;
//         }

//         Z *= (j + 2.0) * j / (j - 3) * S;
//     }

//     cout << "Z = " << Z << endl;
//     return 0;
// }
// #include <iostream>
// #include <cmath>
// #include <clocale>
// using namespace std;

// int main() {
//     setlocale(LC_ALL, "Russian");

//     double x, y;
//     cin >> x;
// for (int v = 1; v <= 3; v++) {
//         double a, b, z;

//         if (v == 1) { a = 0.4; b = 2.3; z = exp(2 * x); }
//         if (v == 2) { a = 0.2; b = 0.8; z = exp(x); }
//         if (v == 3) { a = 0.7; b = 8.1; z = 0.8; }

//         if (x < 3.5 * a)
//             y = a * b * x - pow(cos(z * x), 2);
//         else if (x <= b)
//             y = pow(a - x, 2) - log(z + x);
//         else
//             y = sqrt(b * x - a) + z * x * x;

//         cout << v << ": y = " << y << endl;
//     }
//     return 0;
// }
// #include <iostream>
// #include <clocale>
// using namespace std;

// int main() {

//     int n;
//     cin >> n;

//     if (n > 0) {
//                 if (n % 2 == 0)
//             cout << "Pologitelnoe chetnoe chislo" << endl;
//         else
//             cout << "Pologitelnoe nechotnoe chislo" << endl;
//     }
//     else if (n < 0) {
//         cout << "Otritsatelnoe chislo" << endl;
//     }
//     else {
//         cout << "Chislo ravna nulu" << endl;
//     }
//     return 0;
// }
// #include <iostream>
// #include <clocale>
// using namespace std;

// int main() {

//     int d;
//     cout << "Vvedite chislo (1-7): ";
//     cin >> d;

//     switch (d) {
//         case 1:
//             cout <<"Ponedelnik" << endl;
//             break;
//         case 2:
//             cout << "Vtornik" << endl;
//             break;
//         case 3:
//             cout << "Sreda" << endl;
//             break;
//         case 4:
//             cout << "Chetverg" << endl;
//             break;
//         case 5:
//             cout << "Piyatnitsa" << endl;
//             break;
//         case 6:
//             cout << "Subota" << endl;
//             break;
//         case 7:
//             cout << "Voskresenie" << endl;
//             break;
//         default:
//             cout << "Oshibka" << endl;
//     }
//     return 0;
// }
// #include <iostream>
// #include <cmath>
// #include <clocale>
// using namespace std;

// int main() {

//     double x;
//     int k;
//     cout << "Vvedite znachenie x:";
//     cin >> x;
//     cout << "Vvedite znachenie k(tseloe chislo >= 2):";
//     cin >> k;

    
//     if (k < 2) {
//         cout << "Oshibka: k dolgen bit bolshe ili ravno 2" << endl;
//         return 0;
//     }

// double U = 1.0;  
//  int count = 0;    

//     for (int t = 2; t <= k; ++t) {
//        if (t == 12) continue;

//         double S = 0.0;
//         for (int i = 1; i <= t; ++i) {
//             if (i == 6) continue;  
//             if (i == 4) continue;   
//             S += (i - 4.0) / (i - 6.0);
//         }

//         double f = t * pow(x, t) / (t - 12.0) * S;
//        if (f == 0 || fabs(f) > 1e300) continue;

//         U *= f;
//         ++count;
//     }

//     cout << "Rezultat U=" << U << endl;
//     cout << "Uchteno mnogiteley" << count << endl;
//     return 0;
// }
// #include <iostream>
// #include <stdlib.h>
// #include <cmath>
// using namespace std;

// int main() {
//     int A[5][5], i, j;
//     int x, k, l, kol=0;
//     srand(time(0));
//     for(i=0; i<5; i++) {
//         for(j=0; j<5; j++) {
//             A[i][j]=rand()%15-2;
//         }
//     }
//     for(i=0; i<5; i++) {
//         for(j=0; j<5; j++) {
//             cout << "A["<< i << "][" << j << "]=" << A[i][j] << "\t";
//         }
//         cout << endl;
//     }
//     cin >> x;
//     for(i=0; i<5; i++)
//         for(j=0; j<5; j++) {
//             if(A[i][j]==x) {
//                 cout<<A[i][j]<<endl;
//                 kol++;
//                 k=i;
//                 l=j;
//             }
//         }
//     if(kol==0) {
//         cout<<"x="<<x<<"ne sush.";
//     } 
// }
// #include <iostream>
// using namespace std;

// int main() {
//     int n, d= 2;
//     cin >> n;

//     int count = 0;       
//     int sobDel = 0;      

//     while (d <= n / 2) {
//         if (n % d == 0) {
//             count++;
//             sobDel = d;
//         }
//         d++;
//     }

//     if (count == 0) {
//         cout << "Chislo " << n << " prostoe" << endl;
//     } else {
//         cout << "Naibolshiy sobstvenniy delitel: " << sobDel << endl;
//         cout << "Kolichestvo sobstvenix deliteley: " << count << endl;
//     }
//     return 0;
// }

// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// using namespace std;

// int main(){

//     const int n = 10;
//     int a[n];

//     srand((unsigned)time(0));

//     // Zapolnenie i vyvod massiva
//     cout << "Massiv: ";
//     for (int i = 0; i < n; i++)
//     {
//         a[i] = rand() % 21 - 10;   // [-10; 10]
//         cout << a[i] << "\t";
//     }

//     // Poisk elementov, vstrechayushchihsya rovno odin raz
//     int sum = 0;
//     int count = 0;

//     cout << "\nElementy, vstrechayushchiesya odin raz: ";
//     for (int i = 0; i < n; i++)
//     {
//         int times = 0;
//         for (int j = 0; j < n; j++)
//         {
//             if (a[j] == a[i])
//             {
//                 times++;
//             }
//         }

//         if (times == 1)
//         {
//             cout << a[i] << " ";
//             sum += a[i];
//             count++;
//         }
//     }

//     if (count == 0)
//     {
//         cout << "takih elementov net";
//     }
//     else
//     {
//         cout << "\nSumma: " << sum;
//     }

//     cout << endl;
//     return 0;
// }

// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// using namespace std;

// int main(){
//     const int n = 4, m = 5;
//     int a[n][m];
//     int b[n * m];
//     int k = 0, sum = 0;

//     srand((unsigned)time(0));

//     // Zapolnenie i vyvod matricy
//     cout << "Ishodnaya matrica:\n";
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < m; j++)
//         {
//             a[i][j] = rand() % 21 - 10;
//             cout << a[i][j] << "\t";
//         }
//         cout << endl;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < m; j++)
//         {
//             int count = 0;
//             for (int x = 0; x < n; x++)
//             {
//                 for (int y = 0; y < m; y++)
//                 {
//                     if (a[i][j] == a[x][y])
//                         count++;
//                 }
//             }

//             if (count == 1)
//             {
//                 b[k] = a[i][j];
//                 sum += b[k];
//                 k++;
//             }
//         }
//     }
//     if (k == 0)
//     {
//         cout << "\nTakih elementov net" << endl;
//     }
//     else
//     {
//         cout << "\nElementy, vstrechayushchiesya odin raz:\n";
//         for (int i = 0; i < k; i++)
//             cout << b[i] << " ";
//         cout << "\nSumma elementov: " << sum << endl;
//     }
//     return 0;
// }

// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// using namespace std;

// int main()
// {
//     const int n = 5, m = 4;   
//     int a[n][m];
//     int s[m];            

//     srand((unsigned)time(0));

//     // Zapolnenie i vyvod matricy
//     cout << "Isxodnaya matritca:\n";
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j < m; j++)
//         {
//             a[i][j] = rand() % 41 - 10;
//             cout << a[i][j] << "\t";
//         }
//         cout << endl;
//     }
//     for (int j = 0; j < m; j++)
//     {
//         s[j] = 0;
//         for (int i = 0; i < n; i++)
//         {
//             s[j] += a[i][j];
//         }
//     }
//     cout << "\nSuma stolbikov:\n";
//     for (int j = 0; j < m; j++)
//     {
//         cout << s[j] << "\t";
//     }
//     cout <<endl;

//     return 0;
// }

// #include <iostream>
// #include <fstream>
// using namespace std;

// int main()
// {
//     int n;
//     cout << "Сколько чисел записать в файл: ";
//     cin >> n;

//     // Создание файла f
//     ofstream fout("f.txt");
//     cout << "Введите " << n << " целых чисел:\n";
//     for (int i = 0; i < n; i++)
//     {
//         int x;
//         cin >> x;
//         fout << x << " ";
//     }
//     fout.close();

//     // Чтение файла f и подсчёт
//     ifstream fin("f.txt");
//     if (!fin)
//     {
//         cout << "Не удалось открыть файл" << endl;
//         return 1;
//     }

//     int x, count = 0;
//     while (fin >> x)
//     {
//         if (x % 4 == 2 || x % 4 == -2)
//             count++;
//     }
//     fin.close();

//     cout << "Количество удвоенных нечётных чисел: " << count << endl;
//     return 0;
// }

// #include  <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int sum = 0, j = 0;
//     for (int i = 1; i <= n; i++) {
//         sum += i * i;
//         if (i % 10 == 0) {
//             j++;
//         }
//     }
//     cout << sum << endl;
//     cout << "kolichestvo nulevix chisel: " << j << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     int n, d = 2;
//     cin >> n;
//     int count = 0;
//     int sobDel = 0;
//     if (n >= 4) {
//         do {
//             if (n % d == 0) {
//                 count++;
//                 sobDel = d;
//             }
//             d++;
//         } while (d <= n / 2);
//     }
//     if (count == 0) {
//         cout << "Chislo " << n << " prostoe" << endl;
//     } else {
//         cout << "Naibolshiy sobstvenniy delitel: " << sobDel << endl;
//         cout << "Kolichestvo sobstvenix deliteley: " << count << endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main(){
//     int a = 100;
//     int *p_a = &a;
//     cout<<"\n a="<< a;
//     cout<<"\n a="<< *p_a;
//     *p_a = 50;
//     cout<<"\n a="<< *p_a;
//     p_a = NULL;
//     cout <<"\n"<<p_a;
//     return 0;
// }

// #include <iostream>
// #include <stdlib.h>
// using namespace std;

// int main() {
//     const int n = 10;
//     int A[n];
//     srand(time(0));
//     for (int i = 0; i < n; i++){
//         A[i] = rand() % 21;
//         cout << "\t" << A[i];
//     }
//     int ch = 0;
//     for(int i = 0; i < n; i++){
//         if(A[i] % 2 == 0){
//             ch++;
//         }

//     }
//     cout << "\nKolichestvo chetnyh chisel: " << ch << endl;
//     return 0;
// }

// #include <iostream>

// using namespace std;
// double y(double a, double b, double x) {
//     return a * x + b;
// }
// int main() {
//     double a, b, x;
//     cin >> a >> b >> x;
//     double result = y(a, b, x);
//     cout << "y=" << result << endl;

//     return 0;
// }

// #include <iostream>

// using namespace std;

// void doublee(int a) {
//     if (a > 1) {
//         doublee(a / 2);   
//     }
//     cout << a % 2;       
// }

// int main() {
//     int a;
//     cin >> a;

//     doublee(a);
//     cout << endl;

//     return 0;
// }

// #include <iostream>

// using namespace std;

// int recurse(int n) {
//     if (n < 10) {
//         return n;                         
//     }
//     return (n % 10) * recurse(n / 10);  
// }

// int main() {
//     int n;
//     cin >> n;

//     cout << recurse(n) << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int square(int x) {
//     return x * x;
// }
// int sum(int n) {
//     if (n <= 1) {
//         return n;              
//     }
//     return square(n) + sum(n - 1);      
// }
// int main() {
//     int a;
//     cin >> a;
//     cout << sum(a) << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int sumTo(int n) {
//     int sum = 0;
//     for (int i = 1; i <= n; i++) {
//         sum += i;
//     }
//     return sum;
// }
// int main() {
//     int n;
//     cout << "Vvedite razmer massiva:";
//     cin >> n;

//     int a[n], b[n];
//     cout << "Vvedite " << n << " elementov massiva a:" << endl;
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//         b[i] = sumTo(a[i]);  
//     }
//     for (int i = 0; i < n; i++) {
//         cout << b[i];
//         if (i < n - 1) cout << ", ";
//     }

//     return 0;
// }

// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// using namespace std;

// const int N = 10;
// void inputMatrix(int a[N][N], int n) {
//     for (int i = 0; i < n; i++)
//         for (int j = 0; j < n; j++)
//             a[i][j] = rand() % 9 + 1;
// }
// void rotate90(int a[N][N], int b[N][N], int n) {
//     for (int i = 0; i < n; i++)
//         for (int j = 0; j < n; j++)
//             b[j][n - 1 - i] = a[i][j];
// }
// void printMatrix(int a[N][N], int n) {
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < n; j++)
//             cout << a[i][j] << " ";
//         cout << endl;
//     }
// }
// int main() {
//     srand(time(0));

//     int n;
//     cout << "Vvedite razmer matritsy (ne bolshe " << N << "): ";
//     cin >> n;

//     int a[N][N], b[N][N];

//     inputMatrix(a, n);
//     rotate90(a, b, n);

//     cout << "Ishodnaya matritsa:" << endl;
//     printMatrix(a, n);

//     cout << "Povorotnaya matritsa:" << endl;
//     printMatrix(b, n);

//     return 0;
// }

// #include <iostream>
// #include <fstream>
// #include <windows.h>
// using namespace std;

// int main() {
//     SetConsoleOutputCP(CP_UTF8);
//     ifstream f("f.txt");
//     if (!f) {
//         ofstream create("f.txt");
//         create.close();
//         cout << "Файл f.txt создан. Откройте его, впишите числа и запустите программу снова." << endl;
//         return 0;
//     }
//     int x, count = 0;
//     while (f >> x) {
//         if (x % 2 == 0 && (x / 2) % 2 != 0) count++;
//     }
//     f.close();
//     cout << "Количество удвоенных нечётных чисел: " << count << endl;
//     return 0;
// }

// #include <iostream>
// #include <string>
// #include <windows.h>
// using namespace std;

// bool isSeparator(char c) {
//     return c == ' ' || c == ',' || c == '.';
// }
// int main() {
//     SetConsoleOutputCP(CP_UTF8);
//     string s;
//     cout << "Введите строку: ";
//     getline(cin, s);
//     int words = 0;
//     bool inWord = false;
//     for (size_t i = 0; i < s.length(); i++) {
//         if (!isSeparator(s[i])) {
//             if (!inWord) {
//                 words++;
//                 inWord = true;
//             }
//         } else {
//             inWord = false;
//         }
//     }
//     cout << "Число слов: " << words << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main() {
//     char c;
//     for (int i = 0; i <= 256; i++) {
//         c=(char)i;
//         cout << c << "\t" << i << endl;
//     }
    
//     return 0;
// }


// #include <iostream>
// #include <cctype>
// using namespace std;
// int main() {
//     char A[100];
//     int bukva=0, probel=0, sifra=0;
//     cin.getline(A, 100);
//     for (int i = 0; A[i]!='\0'; i++){
//         if(isalpha(A[i])) bukva++;
//         if(isdigit(A[i])) sifra++;
//         if(isspace(A[i])) probel++;
//     }
//     cout<<bukva<<endl;
//     cout << sifra << endl;
//     cout << probel << endl;
//     return 0;
// }

// #include <iostream>
// #include <cctype>
// using namespace std;
// int main() {
//     char A[100];
//     int bukva=0, probel=0, sifra=0;
//     cin.getline(A, 100);
//     for (int i = 0; A[i]!='\0'; i++){
//         if(isalpha(A[i])) bukva++;
//         if(isdigit(A[i])) sifra++;
//         if(isspace(A[i])) probel++;
//     }
//     cout << bukva << endl;
//     cout << sifra << endl;
//     cout << probel << endl;
//     return 0;
// }
// #include <iostream>
// #include <cstdio>
// #include <cstdlib>
// #include <ctime>
// #include <windows.h>

// using namespace std;

// const int N = 18;

// int main()
// {
//     SetConsoleOutputCP(CP_UTF8);
//     FILE *f1, *f2;
//     int x, count = 0;
//     double product = 1.0;
//     srand((unsigned)time(NULL));
//     // 1. Создаём первый файл (фамилия)
//     f1 = fopen("familiya.txt", "w");
//     if (f1 == NULL) {
//         cout << "Ошибка создания файла familiya.txt" << endl;
//         return 1;
//     }
//     for (int i = 0; i < N; i++)
//         fprintf(f1, "%d ", rand() % 51 - 25);   // число из [-25; 25]
//     fclose(f1);
//     // 2. Выводим содержимое 1-го файла
//     f1 = fopen("familiya.txt", "r");
//     if (f1 == NULL) {
//         cout << "Ошибка открытия файла familiya.txt" << endl;
//         return 1;
//     }
//     cout << "Файл 1 (familiya.txt):" << endl;
//     while (fscanf(f1, "%d", &x) == 1)
//         cout << x << " ";
//     cout << endl << endl;
//     fclose(f1);
//     // 3. Читаем 1-й файл, пишем во 2-й (имя)
//     f1 = fopen("familiya.txt", "r");
//     f2 = fopen("imya.txt", "w");
//     if (f1 == NULL || f2 == NULL) {
//         cout << "Ошибка работы с файлами" << endl;
//         return 1;
//     }
//     // первая строка: отрицательные элементы
//     while (fscanf(f1, "%d", &x) == 1) {
//         if (x < 0) {
//             fprintf(f2, "%d ", x);
//             product *= x;
//             count++;
//         }
//     }
//     fprintf(f2, "\n");
//     // вторая строка: текст и произведение
//     if (count > 0)
//         fprintf(f2, "Произведение: %.0f\n", product);
//     else
//         fprintf(f2, "Произведение: отрицательных чисел нет\n");
//     fclose(f1);
//     fclose(f2);
//     // 4. Выводим содержимое 2-го файла
//     f2 = fopen("imya.txt", "r");
//     if (f2 == NULL) {
//         cout << "Ошибка открытия файла imya.txt" << endl;
//         return 1;
//     }
//     cout << "Файл 2 (imya.txt):" << endl;
//     int c;
//     while ((c = fgetc(f2)) != EOF)
//         cout << (char)c;
//     fclose(f2);

//     return 0;
// }

// #include <iostream>
// #include <fstream>
// #include <cstdlib>
// #include <ctime>
// #include <string>
// #include <windows.h>
// using namespace std;

// void printFile(const string &name)
// {
//     ifstream f(name);
//     string line;
//     while (getline(f, line))
//         cout << line << endl;
// }

// int main(){
//     SetConsoleOutputCP(CP_UTF8);
//     string file1 = "Familiya.txt";
//     string file2 = "Imya.txt";

//     srand(time(0));

//     ofstream out1(file1);
//     for (int i = 0; i < 18; i++)
//         out1 << rand() % 51 - 25 << " ";
//     out1.close();

//     cout << "Содержимое файла " << file1 << ":" << endl;
//     printFile(file1);

//     ifstream in(file1);
//     ofstream out2(file2);

//     int x, count = 0;
//     long long prod = 1;

//     while (in >> x) {
//         if (x < 0) {
//             out2 << x << " ";
//             prod *= x;
//             count++;
//         }
//     }

//     out2 << "\nПроизведение: ";
//     if (count > 0)
//         out2 << prod;
//     else
//         out2 << "отрицательных чисел нет";

//     in.close();
//     out2.close();

//     cout << "\nСодержимое файла " << file2 << ":" << endl;
//     printFile(file2);

//     return 0;
// }

// #include <iostream>
// #include <cstdlib>
// #include <ctime>
// #include <windows.h>
// using namespace std;

// void quickSort(int **a, int *sum, int left, int right){
//     int i = left, j = right;
//     int pivot = sum[(left + right) / 2]; 

//     while (i <= j) {
//         while (sum[i] < pivot) i++;
//         while (sum[j] > pivot) j--;
//         if (i <= j) {
//             swap(sum[i], sum[j]);   
//             swap(a[i], a[j]);   
//             i++;
//             j--;
//         }
//     }
//     if (left < j)  quickSort(a, sum, left, j);
//     if (i < right) quickSort(a, sum, i, right);
// }

// void printMatrix(int **a, int *sum, int n, int m){
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++)
//             cout << a[i][j] << "\t";
//         cout << "| сумма = " << sum[i] << endl;
//     }
// }

// int main() {
//     SetConsoleOutputCP(CP_UTF8);
//     int n, m;
//     cout << "Количество строк n: ";
//     cin >> n;
//     cout << "Количество столбцов m: ";
//     cin >> m;

//     int **a = new int*[n];
//     for (int i = 0; i < n; i++)
//         a[i] = new int[m];

//     int *sum = new int[n];

//     int mode;
//     cout << "Заполнить: 1 - вручную, 2 - случайно: ";
//     cin >> mode;
//     srand(time(0));

//     for (int i = 0; i < n; i++)
//         for (int j = 0; j < m; j++) {
//             if (mode == 1) {
//                 cout << "a[" << i << "][" << j << "] = ";
//                 cin >> a[i][j];
//             } else {
//                 a[i][j] = rand() % 21 - 10;   // от -10 до 10
//             }
//         }

//     for (int i = 0; i < n; i++) {
//         sum[i] = 0;
//         for (int j = 0; j < m; j++)
//             sum[i] += a[i][j];
//     }

//     cout << "\nИсходная матрица:\n";
//     printMatrix(a, sum, n, m);

//     quickSort(a, sum, 0, n - 1);

//     cout << "\nПосле сортировки по возрастанию суммы строк:\n";
//     printMatrix(a, sum, n, m);

//     for (int i = 0; i < n; i++)
//         delete[] a[i];
//     delete[] a;
//     delete[] sum;
//     return 0;
// }

// #include <iostream>
// #include <string>
// #include <windows.h>
// using namespace std;

// class Time {
// private:
//     int hours, minutes, seconds;

// public:
//     Time(int h = 0, int m = 0, int s = 0) {
//         set(h, m, s);
//     }
//     void set(int h, int m, int s) {
//         if (h < 0 || h > 23 || m < 0 || m > 59 || s < 0 || s > 59) {
//             cout << "Ошибка: неверное время, установлено 00:00:00" << endl;
//             h = m = s = 0;
//         }
//         hours = h;
//         minutes = m;
//         seconds = s;
//     }
//     string partOfDay() const {
//         if (hours >= 6 && hours < 12)  return "утро";
//         if (hours >= 12 && hours < 18) return "день";
//         if (hours >= 18 && hours < 23) return "вечер";
//         return "ночь";
//     }
//     void decrease15() {
//         int total = hours * 3600 + minutes * 60 + seconds;
//         total -= 15;
//         if (total < 0)
//             total += 24 * 3600;      // переход через полночь
//         hours = total / 3600;
//         minutes = (total % 3600) / 60;
//         seconds = total % 60;
//     }
//     string toString() const {
//         string h = (hours < 10 ? "0" : "") + to_string(hours);
//         string m = (minutes < 10 ? "0" : "") + to_string(minutes);
//         string s = (seconds < 10 ? "0" : "") + to_string(seconds);
//         return h + ":" + m + ":" + s + " (" + partOfDay() + ")";
//     }
// };

// int main() {
//     SetConsoleOutputCP(CP_UTF8);
//     Time t1(8, 30, 10);
//     Time t2(0, 0, 10);
//     Time t3(23, 15, 0);

//     Time arr[3] = { t1, t2, t3 };
//     for (int i = 0; i < 3; i++) {
//         cout << "Время " << i + 1 << ": " << arr[i].toString() << endl;
//         arr[i].decrease15();
//         cout << "  после уменьшения на 15 сек: " << arr[i].toString() << endl;
//     }

//     int h, m, s;
//     cout << "\nВведите часы, минуты, секунды: ";
//     cin >> h >> m >> s;

//     Time t4;
//     t4.set(h, m, s);
//     cout << "Вы ввели: " << t4.toString() << endl;
//     t4.decrease15();
//     cout << "После уменьшения на 15 сек: " << t4.toString() << endl;

//     return 0;
// }

// #include <iostream>
// #include <string>
// #include <windows.h>
// using namespace std;

// class Test {
//     private:
//         int a;
//     public:
//         int ret() {
//             cin >> a;
//             int b = a;
//             return b;
//         }
//     };
// int main() {
//     SetConsoleOutputCP(CP_UTF8);
//     Test t;
//     cout << "Введите число: ";
//     int value = t.ret();
//     cout << "Вы ввели: " << value << endl;
//     return 0;
// };

