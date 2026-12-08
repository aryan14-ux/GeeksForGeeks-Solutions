
class Solution {
public:
    // Added
    struct Item {
        int value;
        int weight;
    };

    static bool comp(Item a, Item b) {
        double r1 = (double)a.value / a.weight;
        double r2 = (double)b.value / b.weight;
        return r1 > r2;
    }

    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {

        // Added
        int n = val.size();
        int w = capacity;
        vector<Item> arr(n);

        // Added
        for(int i = 0; i < n; i++) {
            arr[i] = {val[i], wt[i]};
        }

        // Corrected
        sort(arr.begin(), arr.end(), comp);

        double ans = 0.0;

        for(int i = 0; i < n; i++) {
            if(arr[i].weight <= w) {
                ans += arr[i].value;
                w -= arr[i].weight;
            }
            else {
                // Corrected
                ans += (double)arr[i].value * w / arr[i].weight;
                break;
            }
        }

        return ans;
    }
};
