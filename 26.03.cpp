
#include <iostream>
#include <cmath>
using namespace std;

class MatrixMN{
    private:
        int m, n;
        int** matrix;
    public:
    MatrixMN( int m=1, int n=1){
        this->m = m;
        this->n = n;
        matrix = new int*[m];
        for(int i = 0; i < m; i++){
            matrix[i] = new int[n];
        }
    }
    
    ~MatrixMN(){
        for(int i = 0; i < m; i++){
            delete[] matrix[i];
        }
        delete[] matrix;
    }
    bool isZero(){
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(matrix[i][j] != 0){
                    return false;
                }
            }
        }
        return true;
    }
    double getNorm(){
        double sum = 0.0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                sum += matrix[i][j] * matrix[i][j];
            }
        }
        return sqrt(sum); 

    }
    void add(MatrixMN a){
        if(m != a.m || n != a.n){
            cout << "Error" << endl;
            return;
        }
        MatrixMN result(m, n);
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                result.matrix[i][j] = matrix[i][j] + a.matrix[i][j];
            }
        }
        cout << result;
    }
    string toString(){
        string result = "";
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                result += to_string(matrix[i][j]) + " ";
            }
            result += "\n";
        }
        return result;
    }
    MatrixMN operator+(const MatrixMN &a){
        if(m != a.m || n != a.n){
            cout << "Error" << endl;
            return MatrixMN();
        }
        MatrixMN result(m, n);
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                result.matrix[i][j] = matrix[i][j] + a.matrix[i][j];
            }
        }
        return result;
    }
    MatrixMN operator-(const MatrixMN &a){
        if(m != a.m || n != a.n){
            cout << "Error" << endl;
            return MatrixMN();
        }
        MatrixMN result(m, n);
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                result.matrix[i][j] = matrix[i][j] - a.matrix[i][j];
            }
        }
        return result;
    }
    MatrixMN operator*(const MatrixMN &a){
        if(n != a.m){
            cout << "Error" << endl;
            return MatrixMN();
        }
        MatrixMN result(m, a.n);
        for(int i = 0; i < m; i++){
            for(int j = 0; j < a.n; j++){
                result.matrix[i][j] = 0;
                for(int k = 0; k < n; k++){
                    result.matrix[i][j] += matrix[i][k] * a.matrix[k][j];
                }
            }
        }
        return result;
    }

    friend std::ostream &  operator<<(std::ostream &, const MatrixMN);


};
std::ostream & operator<< (std::ostream & out, const MatrixMN x) {
    for (int i = 0; i < x.m; i++){
            for (int j = 0; j < x.n; j++){
                out << x.matrix[i][j] << " ";
            }
            out << "\n";
        }
    return out;
}
int main(){
    MatrixMN a(2.0, 4.2);
    cout<<a;
    return 0;
}

