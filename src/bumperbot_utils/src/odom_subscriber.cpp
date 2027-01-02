#include "bumperbot_utils/odom_header.hpp"
#include <geometry_msgs/msg/pose_stamped.hpp>


using std::placeholders::_1;

OdomSubscriber::OdomSubscriber (const std::string& name)
:Node(name)
{

    declare_parameter<std::string>("odom_topic", "/bumperbot_controller/odom");

    std::string odom_topic = get_parameter("odom_topic").as_string();

    odom_sub_ = create_subscription<nav_msgs::msg::Odometry>(odom_topic, 10,
        std::bind(&OdomSubscriber::odomCallback, this, _1));

    traj_pub_ = create_publisher<nav_msgs::msg::Path>("/bumperbot_controller/trajectory", 10);
}

void OdomSubscriber::odomCallback(const nav_msgs::msg::Odometry &msg)
{
    geometry_msgs::msg::PoseStamped pose_stamped;
    pose_stamped.header = msg.header;
    pose_stamped.pose = msg.pose.pose;

    trajectory_.header = msg.header;
    trajectory_.poses.push_back(pose_stamped);

    traj_pub_->publish(trajectory_);
}


int main(int argc, char* argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<OdomSubscriber>("odom_subscriber");
    rclcpp::spin(node);
    rclcpp::shutdown();

    return 0;
}