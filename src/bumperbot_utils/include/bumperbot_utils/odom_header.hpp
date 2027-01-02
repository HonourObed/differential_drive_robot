#ifndef ODOM_HEADER_HPP
#define ODOM_HEADER_HPP

#include <rclcpp/rclcpp.hpp>
#include <nav_msgs/msg/odometry.hpp>
#include <nav_msgs/msg/path.hpp>

class OdomSubscriber : public rclcpp::Node
{
    public:
        OdomSubscriber (const std::string& name);

    private:

        void odomCallback(const nav_msgs::msg::Odometry &msg);

        rclcpp::Subscription<nav_msgs::msg::Odometry>::SharedPtr odom_sub_;
        rclcpp::Publisher<nav_msgs::msg::Path>::SharedPtr traj_pub_;


        nav_msgs::msg::Path trajectory_;
};

#endif