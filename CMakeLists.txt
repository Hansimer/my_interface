cmake_minimum_required(VERSION 3.5)
project(my_interfaces)

# Default to C99
if(NOT CMAKE_C_STANDARD)
  set(CMAKE_C_STANDARD 99)
endif()

# Default to C++14
if(NOT CMAKE_CXX_STANDARD)
  set(CMAKE_CXX_STANDARD 14)
endif()

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(sensor_msgs REQUIRED)

# uncomment the following section in order to fill in
# further dependencies manually.
# find_package(<dependency> REQUIRED)

ament_export_dependencies(rosidl_default_runtime)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # uncomment the line when a copyright and license is not present in all source files
  #set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # uncomment the line when this package is not in a git repo
  #set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/MsgInfoAxisStatues.msg"
  "msg/MsgJointStateCmd.msg"
  "msg/MsgInfoLedCmd.msg"
  "srv/SrvMoveAxis.srv"
  "srv/SrvServoCmd.srv"
  "action/ActMotorCmd.action"
  DEPENDENCIES sensor_msgs
)

ament_package()

# ============================================================
# CPack: 直接从 CMakeLists.txt 生成 .deb 安装包
# 注意: 所有 set(CPACK_*) 必须写在 include(CPack) 之前
# 用法:
#   cmake -S . -B build-cpack -DCMAKE_INSTALL_PREFIX=/opt/ros/humble -DBUILD_TESTING=OFF
#   cmake --build build-cpack
#   cpack --config build-cpack/CPackConfig.cmake -G DEB
#   生成的 deb 在 build-cpack/ 目录下, 用 sudo dpkg -i <deb> 安装
# ============================================================
# 包名/版本/维护者 (Debian 规范: 包名带 ros-humble- 前缀)
set(CPACK_PACKAGE_NAME            "embody_my_interfaces")
set(CPACK_PACKAGE_VERSION         "1.0.0")
set(CPACK_PACKAGE_CONTACT         "hsm <137196922@qq.com>")
set(CPACK_DEBIAN_PACKAGE_MAINTAINER "hsm <137196922@qq.com>")
set(CPACK_PACKAGE_DESCRIPTION_SUMMARY "my_interfaces: custom ROS2 interfaces (msg/srv/action)")
# 安装到系统 ROS2 前缀, 与 bloom 生成的包路径一致
set(CPACK_PACKAGING_INSTALL_PREFIX "/opt/ros/humble")
# 生成 DEB 安装包
set(CPACK_GENERATOR                "DEB")
# aarch64 架构
set(CPACK_DEBIAN_PACKAGE_ARCHITECTURE "arm64")
# 运行时依赖 (dpkg -i 不自动解析依赖, 需保证这些包已安装)
set(CPACK_DEBIAN_PACKAGE_DEPENDS
    "libc6, libgcc-s1, libpython3.10, libstdc++6, ros-humble-fastcdr, ros-humble-rosidl-default-runtime, ros-humble-sensor-msgs")
set(CPACK_PACKAGE_FILE_NAME       "${CPACK_PACKAGE_NAME}_${CPACK_PACKAGE_VERSION}_${CPACK_DEBIAN_PACKAGE_ARCHITECTURE}")
include(CPack)
