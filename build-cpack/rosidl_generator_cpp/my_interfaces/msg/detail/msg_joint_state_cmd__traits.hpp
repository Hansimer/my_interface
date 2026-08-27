// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from my_interfaces:msg/MsgJointStateCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__TRAITS_HPP_
#define MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "my_interfaces/msg/detail/msg_joint_state_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'joint_state'
#include "sensor_msgs/msg/detail/joint_state__traits.hpp"

namespace my_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MsgJointStateCmd & msg,
  std::ostream & out)
{
  out << "{";
  // member: joint_state
  {
    out << "joint_state: ";
    to_flow_style_yaml(msg.joint_state, out);
    out << ", ";
  }

  // member: commanding
  {
    out << "commanding: ";
    rosidl_generator_traits::value_to_yaml(msg.commanding, out);
    out << ", ";
  }

  // member: errid
  {
    out << "errid: ";
    rosidl_generator_traits::value_to_yaml(msg.errid, out);
    out << ", ";
  }

  // member: bbusy
  {
    out << "bbusy: ";
    rosidl_generator_traits::value_to_yaml(msg.bbusy, out);
    out << ", ";
  }

  // member: bdone
  {
    out << "bdone: ";
    rosidl_generator_traits::value_to_yaml(msg.bdone, out);
    out << ", ";
  }

  // member: req
  {
    out << "req: ";
    rosidl_generator_traits::value_to_yaml(msg.req, out);
    out << ", ";
  }

  // member: info
  {
    out << "info: ";
    rosidl_generator_traits::value_to_yaml(msg.info, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MsgJointStateCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: joint_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_state:\n";
    to_block_style_yaml(msg.joint_state, out, indentation + 2);
  }

  // member: commanding
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "commanding: ";
    rosidl_generator_traits::value_to_yaml(msg.commanding, out);
    out << "\n";
  }

  // member: errid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "errid: ";
    rosidl_generator_traits::value_to_yaml(msg.errid, out);
    out << "\n";
  }

  // member: bbusy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bbusy: ";
    rosidl_generator_traits::value_to_yaml(msg.bbusy, out);
    out << "\n";
  }

  // member: bdone
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bdone: ";
    rosidl_generator_traits::value_to_yaml(msg.bdone, out);
    out << "\n";
  }

  // member: req
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "req: ";
    rosidl_generator_traits::value_to_yaml(msg.req, out);
    out << "\n";
  }

  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info: ";
    rosidl_generator_traits::value_to_yaml(msg.info, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MsgJointStateCmd & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace my_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use my_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const my_interfaces::msg::MsgJointStateCmd & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const my_interfaces::msg::MsgJointStateCmd & msg)
{
  return my_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<my_interfaces::msg::MsgJointStateCmd>()
{
  return "my_interfaces::msg::MsgJointStateCmd";
}

template<>
inline const char * name<my_interfaces::msg::MsgJointStateCmd>()
{
  return "my_interfaces/msg/MsgJointStateCmd";
}

template<>
struct has_fixed_size<my_interfaces::msg::MsgJointStateCmd>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<my_interfaces::msg::MsgJointStateCmd>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<my_interfaces::msg::MsgJointStateCmd>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__TRAITS_HPP_
