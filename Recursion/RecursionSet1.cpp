#include <iostream>
#include <string>

int countSubsets(const int arr[], int size, int target){
// two paths, keep the number or let it go
// base case -- hit 0, hit -ve number, reach end of array
if(target == 0){
    return 1;
}
if(size == 0){
    return 0;
}
int skip = countSubsets(arr, size -1, target);
int use = countSubsets(arr, size-1, target - arr[size-1]);
    return skip + use;

}

void permute(std::string & s, int start){
    if (start == s.size()-1 ){
        std::cout << s<<std::endl; 
    }else{
        for(int i = start; i < s.size(); i++){
            std::swap(s[start], s[i]);
            permute(s, start+1);
            std::swap(s[start], s[i]);
     }
    }
}

int countWays(int n){
    /*3. Compute the number of ways to climb n steps taking 1, 2, or 3 steps at a time. Example: n=4 -> 7
int countWays(int n)*/
    if(n ==0){
        return 1;
    }else if(n <0){
        return 0;
    }

    int one = countWays(n -1);
    int two = countWays(n -2);
    int three = countWays(n -3);

    return one + two + three;
}

void printPath(int m, int n, std::string path){
    /*4. Print all paths from top-left to bottom-right of an m x n grid. Example: 2x2 grid -> RD DR
    void printPaths(int m, int n, string path)*/

    if(n==1 && m==1){
        std::cout<<path<<std::endl;
    }else if(n < 1 || m < 1){
        return;
    }

    //Down
    printPath(m, n-1, path+'D');

    //Right
    printPath(m-1, n, path+'R');

}

int maxRecursive(const int arr[], int left, int right){
    /*
    5. Recursively split an array into halves and return the maximum value.
    int maxRecursive(const int arr[], int left, int right)*/

    if(left>=right){
        return arr[left];
    }

    int mid = left + (right - left) / 2; 
    int maxLeft = maxRecursive(arr, left, mid);
    int maxRight = maxRecursive(arr, mid +1, right);

    if(maxLeft < maxRight){
        return maxRight;
    }else{
        return maxLeft;
    }
}

int main(){
    /*
    int array[] = {1, 2, 3};
    std::cout << countSubsets(array, 3, 3);
    */

    /*
    std::string recurse = "abc";
    permute(recurse, 0);
    */
    
    /*
    std::cout <<countWays(5);
    */
    
    /*
    printPath(2, 3,"");
    */
    
    /*
    
    */
    int array[]= {23, 4, 66, 2, 103};
    int bob[]= {23, 4, 66, 2};
    std::cout<<maxRecursive(array, 0, 4);
}







/*1. Write a recursive function that returns the number of subsets of an array whose sum equals a target value. Example: {1,2,3}, target=3 -> 2
int countSubsets(const int arr[], int size, int target)

2. Write a recursive function that prints all permutations of a string. Example: abc -> abc acb bac bca cab cba
void permute(string& s, int start)

3. Compute the number of ways to climb n steps taking 1, 2, or 3 steps at a time. Example: n=4 -> 7
int countWays(int n)

4. Print all paths from top-left to bottom-right of an m x n grid. Example: 2x2 grid -> RD DR
void printPaths(int m, int n, string path)

5. Recursively split an array into halves and return the maximum value.
int maxRecursive(const int arr[], int left, int right)*/