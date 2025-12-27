cmake_minimum_required(VERSION 4.1.1)

#https://github.com/Kitware/CMake/blob/v4.1.1/Help/dev/experimental.rst

set(CMAKE_EXPERIMENTAL_CXX_IMPORT_STD "d0edc3af-4c50-42ea-a356-e2862fe7a444")
set(CMAKE_CXX_MODULE_STD ON)

project(airwars LANGUAGES CXX)

add_executable(airwar
    main.cpp
)

set(WARPLANE_MODULES           #战机模块：所有战机类的模块文件全部放入到下面的文件列表
    warplane.cppm              #warplane分区的模块文件
    wp.fighter.cppm            #wp.fighter.cppm是warplane分区中的子模块fighter的模块文件，wp的前缀是warplane分区名字的缩写
    wp.bomber.cppm
    wp.stealthfighter.cppm
    wp.antisubmarine.cppm
)
set(AIRWARS_MODULES            #空战模块：空战类和场景类的模块文件全部放入到下面的文件列表
    airwars.cppm               #airwras模块的模块文件
    scene.cppm                 #scene分区的模块文件
)

source_group("airwars.warplane" FILES ${WARPLANE_MODULES})
source_group("airwars" FILES ${AIRWARS_MODULES}
)
target_sources(airwar  PRIVATE FILE_SET cxx_modules TYPE CXX_MODULES
    BASE_DIRS
        ${CMAKE_CURRENT_SOURCE_DIR}
    FILES ${AIRWARS_MODULES} ${WARPLANE_MODULES}  # 读取所有的模块文件变量，作为模块文件的列表
)
target_compile_features(airwar PRIVATE cxx_std_23)
