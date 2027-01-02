#cmake_minimum_required(VERSION 4.3)
#project(YXCPP)
#
#set(CMAKE_CXX_STANDARD 20)
#
#add_executable(YXCPP main.cpp
#        01_Base/demo02_变量.cpp)




cmake_minimum_required(VERSION 4.3)
project(YXCPP)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB_RECURSE ALL_CPP_SOURCES *.cpp)

foreach(cpp_file ${ALL_CPP_SOURCES})
    get_filename_component(file_dir ${cpp_file} DIRECTORY)
    get_filename_component(exe_name ${cpp_file} NAME_WE)

    add_executable(${exe_name} ${cpp_file}
            02_面向对象编程.cpp
            02_面向对象编程/2-1-属性和行为.cpp
            01_Base/03_指针/9-1-指针和地址.cpp
            01_Base/03_指针/9-2-指针的定义和使用.cpp
            01_Base/03_指针/9-3-指针的内存空间.cpp
            01_Base/03_指针/9-4-空指针和野指针.cpp
            01_Base/03_指针/9-5-1-指针常量.cpp
            01_Base/03_指针/9-5-2-常量指针.cpp
            01_Base/03_指针/9-5-3-常量指针常量.cpp
            01_Base/03_指针/9-6-1-指针和数组的关系.cpp
            01_Base/03_指针/9-6-2-指针数组.cpp
            01_Base/03_指针/9-6-3-数组指针.cpp
            01_Base/03_指针/9-6-4-指针数组和数组指针.cpp
            01_Base/03_指针/9-7-1-指针传参.cpp
            01_Base/03_指针/9-7-2-指针函数.cpp
            01_Base/03_指针/9-7-3-函数指针.cpp
            01_Base/03_指针/9-7-4-函数指针类型定义.cpp
            01_Base/03_指针/9-7-5-函数指针数组.cpp
            01_Base/03_指针/9-8-1-习题-手机短号.cpp
            01_Base/03_指针/9-8-2-习题-整除的尾数.cpp
            01_Base/04_结构体/10-1-结构体的定义和使用.cpp
            01_Base/04_结构体/10-2-结构体数组.cpp
            01_Base/04_结构体/10-3-结构体指针.cpp
            01_Base/04_结构体/10-4-嵌套结构体.cpp
            01_Base/04_结构体/10-5-结构体传参.cpp
            01_Base/04_结构体/10-6-习题-Rectangles.cpp
            01_Base/04_结构体/10-6-习题-今年暑假不AC.cpp
            01_Base/05_联合体/11-1-联合体的定义和使用.cpp
            01_Base/05_联合体/11-2-内存布局.cpp
            01_Base/05_联合体/11-3-应用实例.cpp
            01_Base/06_堆栈/12-1-代码区.cpp
            01_Base/06_堆栈/12-2-全局区.cpp
            01_Base/06_堆栈/12-3-栈区.cpp
            01_Base/06_堆栈/12-4-堆区.cpp
            01_Base/06_堆栈/12-5-1-内存申请释放.cpp
            01_Base/06_堆栈/12-5-2-数组申请释放.cpp)
    # 输出到对应源码目录结构的bin文件夹
    set_target_properties(${exe_name} PROPERTIES
            RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/${file_dir}
    )
endforeach()