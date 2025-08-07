关于环境配置的说明：
1.eigen库的安装：进入wsl或者linux系统，输入命令：
	sudo apt install libeigen3-dev

2.程序头文件中包含eigen库相应文件时，编译要使用编译命令 g++ test.cpp -I/usr/include/eigen3 -o test,
其中test 是目标程序，-I/usr/include/eigen3是eigen库的路径（-I是自动匹配），
如果自动编译的话编译器可能找不到eigen库头文件的位置

或者，如果想验证我提供的例子，直接使用已经编写好的makefile即可

3.eigen库直接作为头文件include即可，示例参考我提交的例子

关于提交测例的说明：
test.cpp是Eigen库基础功能的测试文件

test_ET和test_noET是测试表达式模板性能的文件

test_map是测试map功能的文件


关于参考资料：参考了deepseek和chatgpt对于Eigen库的理解（但是它们好像对于这个库的认知仍然停留在上一个版本）