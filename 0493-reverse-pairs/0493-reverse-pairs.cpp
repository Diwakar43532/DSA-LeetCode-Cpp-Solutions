class Solution {
public:

    int count; //Globally Decleared..
    void merge(vector<int>& a,vector<int>& b,vector<int>& c){
        int i = 0 ,j = 0 , k = 0;
        while(i < a.size() && j < b.size()){
            if(a[i] > b[j]){
                c[k++] = b[j++];
            }
            else c[k++] = a[i++];

        }
        while(i < a.size()) c[k++] = a[i++];
        while(j < b.size()) c[k++] = b[j++];

    }

    int inversionCount(vector<int>& a,vector<int>& b){
        int i=0,j=0, cnt=0;
        //Using Two Pointer Approach..
        int m = a.size();
        int n = b.size();

        while(i<m && j<n){
            if((long long)a[i] > 2*(long long)b[j]){
                cnt += (m-i);
                j++;
            }
            else i++;
        }
        return cnt;
    }

    void mergeSort(vector<int>& arr){
        int n = arr.size();
        if(n == 1) return; //Base case..

        vector<int> a(n/2);
        vector<int> b(n-n/2);

        int idx = 0; // arr ke liye

        for(int i=0 ; i<n/2 ;i++){ // a ko Bhare
            a[i] = arr[idx++];
        }
        
        for(int i=0 ; i<n-n/2 ;i++){ // b ko Bhare
            b[i] = arr[idx++];
        }

        mergeSort(a);
        mergeSort(b);
        count += inversionCount(a,b);

        merge(a,b,arr);


    }

    int reversePairs(vector<int>& arr) {
        
        count = 0;
        mergeSort(arr);
        return count;
    }
};