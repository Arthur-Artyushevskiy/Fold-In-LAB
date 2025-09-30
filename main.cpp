//
//  main.cpp
//  Fold In-Class Activity
//
//  Created by Arthur on 29/09/25.
//

#include <iostream>
#include <functional>
#include <vector>
using namespace std;

int sum(int a, int b){
    return a+b;
}

int multiply(int a , int b){
    return a*b;
}
    

int fold_recursive_helper( const vector<int> & vect, const function<int(int, int)> & function, int index){
    if(index == vect.size() - 1){
        return vect[index];
    }
    
    int accumulated = fold_recursive_helper(vect, function, index + 1);
    return function(vect[index], accumulated);
}

int fold_recursive(const vector<int> & vect, const function<int(int, int)> & function){
    if (vect.size() == 0){
        cout << "ERROR: the list is empty!" << endl;
        return -1;
    }
    return fold_recursive_helper(vect, function, 0);
}

int main(int argc, const char * argv[]) {
    vector<int> list = {1,2,3,4,5,6,7,8,9,10};
    auto sum_num = fold_recursive(list, sum);
    cout << "The sum: " << sum_num << endl;
    cout << "The product: " << fold_recursive(list, multiply) << endl;
    return EXIT_SUCCESS;
}

