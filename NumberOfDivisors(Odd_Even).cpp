#include <iostream>
using namespace std;

pair<long long, long long> numberOfDivisors(long long num) {
    long long total = 1;
    long long two = 1;
    for (int i = 2; (long long)i * i <= num; i++) {
        if (num % i == 0) {
            int e = 0;
            do {
                e++;
                num /= i;
            } while (num % i == 0);
            total *= e + 1;
            if (i == 2) {
              two = e+1;
            }
        }
    }
    if (num > 1) {
        total *= 2;
    }
    return {total, total/two};
}

int main() 
{
    int t;
    cin>>t;
    while(t--){
      long long num;
      cin>>num;
      pair<long long, long long> x = numberOfDivisors(num);
      //cout<<x.first-x.second<<endl;
      
      //cout<<x.second<<endl;
      cout<<(x.first-x.second)/x.second <<endl;
    }
    return 0;
}
