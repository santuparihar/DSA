#include <iostream>
#include <vector>
using namespace std;

int solve(vector<int>& ants, int idx, int timeLeft){

    if(idx == ants.size() || timeLeft <= 0){
        return 0;
    }

    int take = 0;

    int requiredTime = idx + 1;

    if(requiredTime <= timeLeft){
        take = ants[idx] + solve(ants, idx + 1, timeLeft - requiredTime);
    }

    int skip = solve(ants, idx + 1, timeLeft);

    return max(take, skip);
}

int main(){

    vector<int> ants = {85,225,96,852,3};

    int t = 5;

    cout << "Maximum ants killed = " << solve(ants, 0, t);

}