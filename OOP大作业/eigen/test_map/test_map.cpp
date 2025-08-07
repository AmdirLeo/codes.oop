#include <iostream>
#include <Eigen/Dense>

using namespace std;
using namespace Eigen;

int main() {
    double raw_data[6] = {1, 2, 3, 4, 5, 6};//原始数组
    Map<Matrix<double, 2, 3, 1>> mat(raw_data);
    cout << "original matrix:\n" << mat << endl;
    
    mat(0, 1) = 9;// 对其进行修改
    cout << "new matrix:\n" << mat << endl;

    // 验证原始数组也发生变化
    cout << "data:\n";
    for (int i = 0; i < 6; ++i)
        cout << raw_data[i] << " ";
    cout << endl;

    return 0;
}
