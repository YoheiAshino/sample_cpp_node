#include "rclcpp/rclcpp.hpp"

class SimpleNode : public rclcpp::Node
{
public:
  SimpleNode() : Node("simple_node_cpp")
  {
    RCLCPP_INFO(this->get_logger(), "Hello ROS2 from C++!");
  }
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<SimpleNode>());
  rclcpp::shutdown();
  return 0;
}
