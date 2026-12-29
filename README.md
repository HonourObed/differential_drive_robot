# Bumperbot ROS 2 Workspace

This repository contains the ROS 2 Jazzy packages and C++ examples developed while building and studying the Bumperbot differential drive robot. It covers robot modeling, launch files, custom ROS 2 interfaces, topics, services, and TF2 kinematics.

## Environment

- OS: Ubuntu 24.04
- ROS 2 Distribution: Jazzy Jalisco
- Build Tool: `colcon`
- Languages: C++17 (with `rclcpp` and `tf2_ros`), Python / YAML / XML for launch files and interfaces

## Workspace Structure

```text
bumperbot_ws/
└── src/
    ├── bumperbot_description/    # Robot description (URDF/xacro, meshes, launch files, configs)
    ├── bumperbot_controller/     # Controller setup and configuration
    ├── bumperbot_msgs/           # Custom ROS 2 service interfaces
    └── bumper_bot_cpp_examples/  # Standalone C++ nodes and concept exercises
