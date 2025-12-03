#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

// p2
struct Student {
    string name = "Zara";
    int marks[5] = {77, 88, 90, 67, 92};
};

// p3
long long factorial(int n) {
    if(n == 0) return 1;
    return n * factorial(n - 1);
}
// p5
struct Book {
    string title = "1984";
    string author = "Jorj Oruel";
    int price = 50;
};

// p7
struct BankAccount {
        float balance;
};
void withdraw(int amount) {
        ifstream acc("account.txt");
        int balance;
        acc >> balance;
        acc.close();
        balance -= amount;
        ofstream fout("account.txt");
        fout << balance <<endl;
        fout.close();
        cout <<"Updated balance: "<<balance<<endl;
}
void deposit(int amount) {
        ifstream acc("account.txt");
        int balance;
        acc >> balance;
        acc.close();
        balance += amount;
        ofstream fout("account.txt");
        fout << balance <<endl;
        fout.close();
        cout <<"Updated balance: "<<balance<<endl;
}

        int main() {
            // Problem 1
                    // ifstream fin("input.txt");
                    // ofstream output("output.txt");
                    // string content, line;
                    // while (getline(fin, line)) {
                    //     content += line + "\n";
                    // }
                    // string reverse;
                    // for (int i = content.length()-1; i >= 0; i--) {
                    //     reverse+=content.at(i);
                    // }
                    // output << reverse;
                    // output.close();
                    // ifstream outRead("output.txt");
                    // while (getline(outRead, line)) {
                    //     cout << line << "\n";
                    // }

            // problem 2
                    // Student student;
                    // cout <<student.name<<endl;
                    // float avg = 0;
                    // for (int i = 0; i < 5; i++) avg += student.marks[i];
                    // avg/=5;
                    // cout<<avg<<endl;

            // problem 3
                    // ofstream fout("factorial.txt");
                    // int n; cout << "Enter n: "; cin >> n;
                    // fout << factorial(n)<<endl;
                    // fout.close();

            // p4
                    // ifstream input("file.txt");
                    // ifstream input2("file2.txt");
                    // ofstream output("merged.txt");
                    // int num;
                    // vector<int> v;
                    // while (input>>num) {
                    //     v.push_back(num);
                    // }
                    // while(input2>>num) {
                    //     v.push_back(num);
                    // }
                    // sort(v.begin(), v.end());
                    // for (int x:v) {
                    //     output<<x<<" ";
                    // }
                    // output.close();

            // p5
                    // Book book;
                    // cout<<"Original price: "<<book.price<<endl;
                    // int *pptr = &book.price;
                    // *pptr = 60;
                    // cout <<"Updated price: "<< book.price << endl;

            // p6
                    // ofstream story("story.txt");
                    // for(int i = 0; i < 5; i++) {
                    //     string n;
                    //     cin >> n;
                    //     story << n << endl;
                    // }
                    // story.close();
                    // ifstream story1("story.txt");
                    // string word;
                    // int count = 0;
                    // while (getline(story1, word)) {
                    //     if (word=="magic") count++;
                    // }
                    // cout << count << endl;
                    // story1.close();


                // p7
                                // ofstream acc("account.txt");
                                // int init; cin >> init;
                                // acc << init << endl;
                                // acc.close();
                                //
                                // //dep
                                // int dep; cout<<"Deposit amount: "; cin >> dep;
                                // deposit(dep);
                                // //with
                                // int with; cout<<"Withdraw amount: "; cin >> with;
                                // withdraw(with);

                // p8
                                // ofstream nums("numbers.txt");
                                // for(int i = 0; i < 5; i++) {
                                //         nums << i+i << endl;
                                // }
                                // nums.close();
                                // ifstream cal("numbers.txt");
                                // int num, sum=0;
                                // while(cal >> num) {
                                //         sum += num;
                                // }
                                // cout << sum << endl;

                // p9
                ofstream fout("students.txt");
                string name; float gpa;
                for (int i = 0; i < 5; i++) {
                        cin >> name >> gpa;
                        fout << name << " " << gpa << endl;
                }
                fout.close();
                ifstream cal("students.txt");
                if (!cal) {
                        cout << "Cannot open file!" << endl;
                        return 0;
                }
                string nam;
                double gp;
                double arr[5];   // store GPAs
                int i = 0;
                while (cal >> nam >> gp) {  // read name and GPA
                        arr[i] = gp;             // store GPA in array
                        i++;
                }
                sort(arr, arr + 5);





            return 0;
}