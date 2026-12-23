#define _CRT_SECURE_NO_WARNINGS
#include <cmath>
#include <cstdio>



int main()
{/*
    {
        int hours, minutes;
        scanf("%d %d", &hours, &minutes);
        hours = hours % 12;
        double hours_gradus = hours * 30 + minutes * 0.5;
        double minutes_gradus = minutes * 6;
        double gradus = fabs(hours_gradus - minutes_gradus);
        gradus = (gradus > 180) ? 360 - gradus : gradus;

        printf("%.1f\n", gradus);
    }



    {
        unsigned long long ris = ~0ULL;
        unsigned long long years = ceil(ris / 7e14);
        printf("%llu\n", years);
    }
    */


    /*
    {
        int pok;
        scanf("%d", &pok);
        int rub = pok / 100;
        int cop = pok % 100;

        int count = 0;
        int max_sum = -1;
        int step = 0;

        if (pok < 29) {
            printf("Max summ: %d\n", pok);
            printf("Popitki: %d\n", count=0);
            printf("Step: %d\n", step=0);
            return 0;
        }

        do {
            rub = (cop >= 29) ? rub : rub - 1;
            cop = (cop >= 29) ? cop - 29 : cop + 71;

            rub = rub + cop;
            cop = rub - cop;
            rub = rub - cop;
            count++;

            int total = rub * 100 + cop;
            if (total > max_sum) {
                max_sum = total;
                step = count;
            }

        } while ((rub * 100 + cop) >= 29 && (rub * 100 + cop) != pok);
        if (max_sum < pok) {
            printf("Max summ: %d%02d\n", pok / 100, pok % 100);
            printf("Popitki: %d\n", count=0);
            printf("Step: %d\n", step=0);
            return 0;
        }
        printf("Max summ: %d%02d\n", max_sum / 100, max_sum % 100);
        printf("Popitki: %d\n", count);
        printf("Step: %d\n", step);
    }


    {
        int N;
        scanf("%d", &N);

        int best_min = N + 1;
        int best_P = 0;
        int best_Q = 0;

        for (int P = 1; P <= sqrt(N); P++) {
            for (int Q = P; Q <= sqrt(N); Q++) {
                int min = N - P * P - Q * Q;
                min = (min < 0) ? -min : min;

                if (min < best_min || (min == best_min && Q < best_Q)) {
                    best_min = min;
                    best_P = P;
                    best_Q = Q;
                }
            }
        }

        printf("%d %d\n", best_P, best_Q);

    }
    //////............................................................................................................................................................  11-3
    {
        int N;
    double R;
    printf("Write count points and radius\n");
    scanf("%d %lf", &N, &R);
    int inK = 0;
    int outK = 0;
    double x, y;
    while (R <= 0 || N < 0) {
        printf("Error, try again\n");
        scanf("%d %lf", &N, &R);
    }
    for (int i = 1; i <= N; i++) {
        printf("Write location\n");
        scanf("%lf %lf", &x, &y);
        if ((x * x + y * y) <= (R * R)) {
            inK++;
        }
        else if (x > R || x < -R || y > R || y < -R) {
            outK++;
        }
    }
    printf("Points in: %d\nPoints out: %d", inK, outK);
    return 0;
    }
    return 0;

    //////............................................................................................................................................................  23-3
    {
    int N;
    printf("Write count points: ");
    scanf("%d", &N);
    while (N < 3) {
        printf("Error points, try again: ");
        scanf("%d", &N);
    }
    double x, y;
    printf("Write first point coordinats: ");
    scanf("%lf %lf", &x, &y);
    double y2 = y, y1 = y;
    int count = 0;
    for (int i = 2; i <= N; i++) {
        printf("Write coordinats %d point: ", i);
        scanf("%lf %lf", &x, &y);
        if (y1 * y < 0) {
            count++;
        }
        y1 = y;
    }
    if (y1 * y2 <= 0) {
        count++;
    }
    printf("Count resurch rebers line abscis %d: ", count);

    return 0;


    //////............................................................................................................................................................  23-4
    {
    int a;
    printf("Write natural number <= 10^9: ");
    scanf("%d", &a);
    while (a > 1e9) {
        printf("Error, try again: ");
        scanf("%d", &a);
    }
    int a1 = a;
    int a2 = a;
    int a3 = a;
    int sum1 = 0;
    int sum2 = 0;
    int sum3 = 0;
    while (a1 > 0) {
        if ((a1 % 10) % 2 == 0) {
            sum1 += (a1 % 10);
        }
        a1 = a1 / 10;
    }
    do {
        if ((a2 % 10) % 2 == 0) {
            sum2 += a2 % 10;
        }
        a2 = a2 / 10;
    } while (a2 > 0);

    for (a3; a3 > 0; a3 /= 10) {
        if ((a3 % 10) % 2 == 0) {
            sum3 += a3 % 10;
        }
    }

    printf("Result 1 = %d\nResult 2 = %d\nResult 3 = %d\n", sum1, sum2, sum3);
    return 0;
    }


    //////............................................................................................................................................................  11-4 (Zach)
int main()
{
    srand(time(0));
    const int n = 1000;
    int N[n];
    int g = n;
    int h = n;
    int sum1 = 0;
    int sum2 = 0;
    int sum3 = 0;
    for (int i = 0; i < n; i++)
    {
        N[i] = rand() % 56 - 5;
    }

    for (int i = n-1; i > n-30; i--)
    {
        printf("%d ", N[i]);
    }

    printf("\n");

    for (int i = n - 1; i >= 0; i--)
    {
        if (N[i] >= 0)
        {
            sum1 += N[i];
        }
        else {
            i = -1;
        }
    }
    while (g > 0 && N[g - 1] >= 0) {
        sum2 += N[g - 1];
        g -= 1;
    }
    do
    {
        h -= 1;
        if (N[h] >= 0)
        {
            sum3 += N[h];
        }

    } while (h > 0 && N[h] >= 0);
    printf("Sum1 = %d\n", sum1);
    printf("Sum2 = %d\n", sum2);
    printf("Sum3 = %d\n", sum3);
    return 0;
}



//////............................................................................................................................................................  мейби 23 из 5 без рандома (Zach)

int main()
{
    srand(time(0));
    const int SIZE = 100000;
    int a[SIZE];
    int n;
    printf("Write size of massive: ");
    scanf("%d", &n);

    //параша для проверки
    while (n <=0 || n>SIZE)
    {
        printf("Invalid input! Try again: ");
        scanf("%d", &n);
    }

    //cjplfybt vfcbdf
    for (int i = 0; i < n; i++)
    {
        a[i] = rand() % 11 - 5;
        printf("%d ", a[i]);
    }

    int count = 0;
    int max = 0;
    if (a[0] != 0)
    {
        count = 1;
        max = 1;
    }

    for (int i = 1; i < n; i++)
    {
        if (a[i] * a[i -1] < 0)
        {
            count++;
        } else if (a[i] == 0) {
            count = 0;
        } else
        {
            count = 1;
        }
        if (max < count)
        {
            max = count;
        }
    }
    printf("\nCombo number: %d\n", max);
    return 0;
}


//////............................................................................................................................................................  11 задача, лаба 5, с 2 масивами (Zach)

#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <cstdio>
#include <cmath>
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(0));
    const int SIZE = 100;
    double a[SIZE];
    double b[SIZE];
    int k = 0;
    printf("Defolt arrea {\n");
    for (int i = 0; i < SIZE; i++)
    {
        a[i] = (rand() % 2001 + 500)/100.;
        printf("%.2f ", a[i]);
        if ((int)a[i] % 2 == 0)
        {
            b[k] = a[i];
            k++;
        }
        if ((i + 1) % 6 == 0)
        {
            printf("\n");
        }
    }
    printf("\n}\n");

    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k - i - 1; j++)
        {
            if (b[j] < b[j + 1])
            {
                double temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }
    printf("Sorted arrea {\n");
    for (int i = 0; i < k; i++)
    {
        printf("%.2f ", b[i]);
        if ((i + 1) % 6 == 0)
        {
            printf("\n");
        }
    }
    printf("\n}\n");
    return 0;
}

//////............................................................................................................................................................ 11-5 c 1 массивом (не понадобилось)
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <cstdio>
#include <cmath>
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(0));
    const int SIZE = 100;
    double a[SIZE];
    int k = 0;
    printf("Defolt arrea {\n");
    for (int i = 0; i < SIZE; i++)
    {
        a[i] = (rand() % 2001 + 500)/100.;
        printf("%.2f ", a[i]);
        if ((i + 1) % 6 == 0)
        {
            printf("\n");
        }
    }
    printf("\n}\n");

    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE - i - 1; j++)
        {
            if (a[j] < a[j+1])
            {
                double temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    printf("Sorted arrea {\n");
    for (int i = 0; i < SIZE; i++)
    {
        printf("%.2f ", a[i]);
        if ((i + 1) % 6 == 0)
        {
            printf("\n");
        }
    }
    printf("\n}\n");

    return 0;
}


//////............................................................................................................................................................  11-6 мб готово (Zachot)
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <cstdio>
#include <cmath>
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(0));
    const int rows = 100;
    const int cols = 100;
    double a[rows][cols];
    int N;
    int M;
    double multiplication = 1;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &N, &M);

    while (N <= 0 || N > rows || M <= 0 || M > cols) {
        printf("Invalid input. Try again.\n");
        scanf("%d %d", &N, &M);
    }
    printf("Matrix %d x %d:\n", N, M);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            a[i][j] = (rand() % 2001 - 1000)/100.;
            printf("%.2f ", a[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    for (int i = 0; i < N; i++) {
        double min = a[i][0];
        for (int j = 0; j < M; j++) {
            if (a[i][j] < min) {
                min = a[i][j];
            }
        }
        printf("Min in %d row: %.2f\n", i + 1, min);
        if ((i + 1) % 2 != 0) {
            multiplication *= min;
        }
    }

    printf("Multiplication of minimum values: %.2f\n", multiplication);
    return 0;
}

//////............................................................................................................................................................ 23-6 мб готово (Zachot)
#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <cstdio>
#include <cmath>
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(0));
    const int rows =4;
    const int cols = 1000;
    int a[rows][cols];
    int N;
    printf("Write the count of students: ");
    scanf("%d", &N);
    while (N < 1 || N > cols) {
        printf("No! Try again, student cannot exceed %d: ", cols);
        scanf("%d", &N);
    }
    double index[rows];
    double max = 0;
    for (int i = 0; i < rows; i++) {
        int sum = 0;
        for (int j = 0; j < N; j++) {
            a[i][j] = rand() % 4 + 2;
            printf("%d ", a[i][j]);
            sum += a[i][j];
        }
        index[i] = ((double)sum / N);
        printf("Average point in %d objekt: %.2lf", i + 1, index[i]);
        if (index[i] > max) {
            max = index[i];
        }
        printf("\n");
    }
    for (int i = 0; i < rows; i++) {
        if (index[i] == max) {
            printf("Maximum average in %d objekt: %.2lf\n", i + 1, index[i]);
        }
    }
    return 0;
}




//////............................................................................................................................................................  11-7 мб нет

#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <cstdio>
#include <cmath>
#include <cstdlib>
#include <ctime>

struct Date
{
    int yy;
    int mm;
    int dd;

    void setAge() {
        printf("Enter the Year of your birthday: ");
        scanf("%d", &yy);
        while (yy < 1900 || yy > 2012) {
            printf("Ebanat? It ded or children, try again: ");
            scanf("%d", &yy);
        }
        printf("Enter the Mounth of your birthday: ");
        scanf("%d", &mm);
        while (mm < 1 || mm>12) {
            printf("Kakoy naxyi %d mounth! Try again: ", mm);
            scanf("%d", &mm);
        }

        printf("Enter the Day of your birthday: ");
        scanf("%d", &dd);
        if (((yy % 4 == 0 && yy % 100 != 0) || (yy % 400 == 0)) && mm == 2) {
            while (dd < 1 || dd>29) {
                printf("Invalid date, this yaer hier, so in februarry for 1 to 29 days. Try again: ");
                scanf("%d", &dd);
            }
        }
        else {
            if (mm == 2) {
                while (dd < 1 || dd>28) {
                    printf("Invalid date, this yaer hier, so in februarry for 1 to 28 days. Try again: ");
                    scanf("%d", &dd);
                }
            } else if (((mm % 2 != 0) && (mm < 8)) || ((mm > 7) && (mm % 2 == 0))) {
                while (dd < 1 || dd>31) {
                    printf("Invalid date, this mounth include 31 days. Try again: ");
                    scanf("%d", &dd);
                }
            }
            else {
                while (dd < 1 || dd>30) {
                    printf("Invalid date, this mounth include 30 days. Try again: ");
                    scanf("%d", &dd);
                }
            }
        }
    }

    void getBirthday() {
        printf("%02d.%02d.%04d", dd, mm, yy);
    }
};

struct Student
{
    char secondName[30] = "VoidStudent";
    char name[30] = "VoidStudent";
    Date year;
    int acivment[5];
    double averageGrades;
};

int main()
{
    const int size = 3;
    int countGrades = 5;
    int maxGrades = 5;
    int minGrades = 2;
    Student group[size];

    for (int i = 0; i < size; i++) {
        printf("Enter second name %d student: ", i+1);
        scanf("%29s", group[i].secondName);

        printf("Enter name %d student: ", i+1);
        scanf("%29s", group[i].name);

        printf("Enter the birthday of %d student: ", i+1);
        group[i].year.setAge();

        printf("Enter 5 grades %d student: ", i+1);
        for (int j = 0; j < countGrades; j++){
            scanf("%d", &group[i].acivment[j]);
            while (group[i].acivment[j] < minGrades || group[i].acivment[j] > maxGrades) {
                printf("No blyat, kakoy nahyi %d, try again syka: ", group[i].acivment[j]);
                scanf("%d", &group[i].acivment[j]);
            }
        }

    }

    for (int i = 0; i < size; i++) {
        int sum = 0;
        for (int j = 0; j < countGrades; j++) {
            sum += group[i].acivment[j];
        }
        group[i].averageGrades = (double)sum / countGrades;
    }

    for (int i = 0; i < 50; i++) {
        printf("\n");
    }

    printf("The list for Student: \n");
    for (int i = 0; i < size; i++) {
        printf("Student: %-13s %-13s ", group[i].secondName, group[i].name);
        group[i].year.getBirthday();
        printf(" grades: [");
        for (int j = 0; j < countGrades; j++) {
            printf("%d ", group[i].acivment[j]);
        }
        printf("] ~ %.2f\n", group[i].averageGrades);
    }


    for (int i = 0; i < size - 1 ; i++) {
        for (int j = 0; j < size - i - 1; j++){
            if (group[j].averageGrades < group[j+1].averageGrades) {
                Student fall = group[j];
                group[j] = group[j + 1];
                group[j + 1] = fall;
            }
        }
    }


    printf("\n");
    printf("The list for sorted Student: \n");
    for (int i = 0; i < size; i++) {
        printf("Student: %-13s %-13s ", group[i].secondName, group[i].name);
        group[i].year.getBirthday();
        printf(" grades: [");
        for (int j = 0; j < countGrades; j++) {
            printf("%d ", group[i].acivment[j]);
        }
        printf("] ~ %.2f\n", group[i].averageGrades);
    }


    for (int i = 0; i < 18; i++) {
        printf("\n ");
    }

    return 0;
}
/*
Kirgisov
Ilia
2005
12
3
2
3
4
5
3
Loodomanov
Vilka
2003
4
4
5
4
5
4
5
Shiny
Lifixap
1978
6
20
5
5
5
5
5







//////............................................................................................................................................................  7 мб гото нет



#define _CRT_SECURE_NO_WARNINGS
#include <cstdio>

const int SIZE = 3;
const int COUNT_GRADES = 5;
const int MIN_GRADE = 2;
const int MAX_GRADE = 5;

struct Date
{
    int yy;
    short mm;
    short dd;

    void setAge()
    {
        printf("Enter birth year: ");
        scanf("%d", &yy);
        while (yy < 1900 || yy > 2012) {
            printf("Invalid year. kakoy bliat %d, try again: ", yy);
            scanf("%d", &yy);
        }
        printf("Enter birth month: ");
        scanf("%hd", &mm);
        while (mm < 1 || mm > 12) {
            printf("Invalid month. Try again: ");
            scanf("%hd", &mm);
        }
        int daysInMonth[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
        if ((yy % 4 == 0 && yy % 100 != 0) || yy % 400 == 0) {
            daysInMonth[1] = 29;
        }
        int maxDay = daysInMonth[mm - 1];
        printf("Enter birth day: ");
        scanf("%hd", &dd);
        while (dd < 1 || dd > maxDay) {
            printf("Invalid day. Try again: ");
            scanf("%hd", &dd);
        }
    }

    void getBirthday()
    {
        printf("%02hd.%02hd.%04d", dd, mm, yy);
    }
};

struct Student // osnova
{
    char surname[30];
    char name[30];
    Date birthday;
    int grades[COUNT_GRADES];
    double averageGrade;
};

struct Group // dlya void
{
    Student group[SIZE];

    void inputStudents()
    {
        for (int i = 0; i < SIZE; i++) {
            printf("\nStudent %d\n", i + 1);
            printf("Surname: ");
            scanf("%29s", group[i].surname);
            printf("Name: ");
            scanf("%29s", group[i].name);
            group[i].birthday.setAge();
            printf("Enter %d grades: ");
            for (int j = 0; j < COUNT_GRADES; j++) {
                scanf("%d", &group[i].grades[j]);
                while (group[i].grades[j] < MIN_GRADE || group[i].grades[j] > MAX_GRADE) {
                    printf("Invalid grade %d. Try again: ", j + 1);
                    scanf("%d", &group[i].grades[j]);
                }
            }
        }
    }

    void calculateAverage()
    {
        for (int i = 0; i < SIZE; i++) {
            int sum = 0;
            for (int j = 0; j < COUNT_GRADES; j++) {
                sum += group[i].grades[j];
            }
            group[i].averageGrade = (double)sum / COUNT_GRADES;
        }
    }

    void printStudents()
    {
        for (int i = 0; i < SIZE; i++) {
            printf("%-29s %-29s ", group[i].surname, group[i].name);
            group[i].birthday.getBirthday();
            for (int j = 0; j < COUNT_GRADES; j++) {
                printf("%d ", group[i].grades[j]);
            }
            printf("  %.2f\n", group[i].averageGrade);
        }
    }

    void variant11()
    {
        for (int i = 0; i < SIZE - 1; i++) {
            for (int j = 0; j < SIZE - i - 1; j++) {
                if (group[j].averageGrade < group[j + 1].averageGrade) {
                    Student temp = group[j];
                    group[j] = group[j + 1];
                    group[j + 1] = temp;
                }
            }
        }
        printf("\n");
        printStudents();
    }


    void variant23()
    {
        bool found = false;
        for (int i = 0; i < SIZE; i++) {
            char first = group[i].surname[0];
            if (first == 'B' || first == 'D' || first == 'E') {
                found = true;
                printf("%-29s ", group[i].surname);
                for (int j = 0; j < COUNT_GRADES; j++)
                    printf("%d ", group[i].grades[j]);
            }
            printf("\n");
        }

        if (!found) {
            printf("Hety\n");
        }
    }
};

int main()
{
    Group gg;

    gg.inputStudents();
    gg.calculateAverage();

    gg.printStudents();
    gg.variant11();
    gg.variant23();

    return 0;
}

/*
Birgisov
Ilia
2005
12
3
2
3
4
5
3
Loodomanov
Vilka
2003
4
4
5
4
5
4
5
Ehiny
Lifixap
1978
6
20
5
5
5
5
5



//////............................................................................................................................................................  7 мб гото (зачет)


#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES
#include <cstdio>
#include <cmath>
#include <cstdlib>
#include <ctime>

const int SIZE = 3;
const int COUNT_GRADES = 5;
const int MIN_GRADE = 2;
const int MAX_GRADE = 5;

struct Date
{
    int yy;
    short mm;
    short dd;

    void setAge()
    {
        printf("Enter birth year: ");
        scanf("%d", &yy);
        while (yy < 1900 || yy > 2010) {
            printf("Invalid, kakoy bliat %d, try again: ", yy);
            scanf("%d", &yy);
        }

        printf("Enter birth month: ");
        scanf("%hd", &mm);
        while (mm < 1 || mm > 12) {
            printf("Invalid month. Try again: ");
            scanf("%hd", &mm);
        }

        printf("Enter birthday: ");
        scanf("%hd", &dd);
        if (((yy % 4 == 0 && yy % 100 != 0) || (yy % 400 == 0)) && mm == 2) {
            while (dd < 1 || dd>29) {
                printf("Invalid date, this yaer hier, so in februarry for 1 to 29 days. Try again: ");
                scanf("%hd", &dd);
            }
        }
        else {
            if (mm == 2) {
                while (dd < 1 || dd>28) {
                    printf("Invalid date, this yaer hier, so in februarry for 1 to 28 days. Try again: ");
                    scanf("%hd", &dd);
                }
            }
            else if (((mm % 2 != 0) && (mm < 8)) || ((mm > 7) && (mm % 2 == 0))) {
                while (dd < 1 || dd>31) {
                    printf("Invalid date, this mounth include 31 days. Try again: ");
                    scanf("%hd", &dd);
                }
            }
            else {
                while (dd < 1 || dd>30) {
                    printf("Invalid date, this mounth include 30 days. Try again: ");
                    scanf("%hd", &dd);
                }
            }
        }
    }

    void getBirthday()
    {
        printf("%02hd.%02hd.%04d  ", dd, mm, yy);
    }
};

struct Student
{
    char surname[30];
    char name[30];
    Date birthday;
    int grades[COUNT_GRADES];
    double averageGrade;
};

struct Group // dlya vivoda
{
    Student group[SIZE];

    void inputStudents()
    {
        for (int i = 0; i < SIZE; i++) {
            printf("\nStudent %d\n", i + 1);
            printf("Surname: ");
            scanf("%29s", group[i].surname);
            printf("Name: ");
            scanf("%29s", group[i].name);
            group[i].birthday.setAge();
            printf("Enter grades: ");
            for (int j = 0; j < COUNT_GRADES; j++) {
                scanf("%d", &group[i].grades[j]);
                while (group[i].grades[j] < MIN_GRADE || group[i].grades[j] > MAX_GRADE) {
                    printf("Invalid grade. Try again: ");
                    scanf("%d", &group[i].grades[j]);
                }
            }
        }
    }

    void average()
    {
        for (int i = 0; i < SIZE; i++) {
            int sum = 0;
            for (int j = 0; j < COUNT_GRADES; j++) {
                sum += group[i].grades[j];
            }
            group[i].averageGrade = (double)sum / COUNT_GRADES;
        }
    }

    void printStudents()
    {
        for (int i = 0; i < SIZE; i++) {
            printf("%-15s %-15s ", group[i].surname, group[i].name);
            group[i].birthday.getBirthday();
            for (int j = 0; j < COUNT_GRADES; j++) {
                printf("%d ", group[i].grades[j]);
            }
            printf("~ %.2f\n", group[i].averageGrade);
        }
        printf("\n");
    }

    void variant11()
    {
        for (int i = 0; i < SIZE - 1; i++) {
            for (int j = 0; j < SIZE - i - 1; j++) {
                if (group[j].averageGrade < group[j + 1].averageGrade) {
                    Student temp = group[j];
                    group[j] = group[j + 1];
                    group[j + 1] = temp;
                }
            }
        }
        printf("\n");
        printStudents();
    }


    void variant23()
    {
        bool found = false;
        for (int i = 0; i < SIZE; i++) {
            char first = group[i].surname[0];
            if (first == 'B' || first == 'D' || first == 'E') {
                found = true;
                printf("%-15s ", group[i].surname);
                for (int j = 0; j < COUNT_GRADES; j++)
                    printf("%d ", group[i].grades[j]);
            }
            printf("\n");
        }
        if (!found) {
            printf("Hety\n");
        }
    }
};

int main()
{
    Group gg;

    gg.inputStudents();
    gg.average();

    for (int i = 0; i < 30; i++) {
        printf("\n");
    }

    gg.printStudents();
    gg.variant11();
    gg.variant23();

    for (int i = 0; i < 15; i++) {
        printf("\n");
    }

    return 0;
}

/*
Birgisov
Ilia
2005
12
3
2
3
4
5
3
Loodomanov
Vilka
2003
4
4
5
4
5
4
5
Ehiny
Lifixap
1978
6
20
5
5
5
5
5


//////............................................................................................................................................................  7 мб гото (зачет)
//////............................................................................................................................................................  7 мб гото (зачет)
//////............................................................................................................................................................  7 мб гото (зачет)
//////............................................................................................................................................................  7 мб гото (зачет)
//////............................................................................................................................................................  7 мб гото (зачет)
//////............................................................................................................................................................  7 мб гото (зачет)
//////............................................................................................................................................................  7 мб гото (зачет)
//////............................................................................................................................................................  7 мб гото (зачет)
//////............................................................................................................................................................  7 мб гото (зачет)
//////............................................................................................................................................................  7 мб гото (зачет)
