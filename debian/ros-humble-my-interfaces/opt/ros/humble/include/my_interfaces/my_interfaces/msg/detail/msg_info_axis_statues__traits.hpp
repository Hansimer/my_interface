// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from my_interfaces:msg/MsgInfoAxisStatues.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__TRAITS_HPP_
#define MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "my_interfaces/msg/detail/msg_info_axis_statues__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace my_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MsgInfoAxisStatues & msg,
  std::ostream & out)
{
  out << "{";
  // member: id
  {
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << ", ";
  }

  // member: name
  {
    out << "name: ";
    rosidl_generator_traits::value_to_yaml(msg.name, out);
    out << ", ";
  }

  // member: ctrlword
  {
    out << "ctrlword: ";
    rosidl_generator_traits::value_to_yaml(msg.ctrlword, out);
    out << ", ";
  }

  // member: staword
  {
    out << "staword: ";
    rosidl_generator_traits::value_to_yaml(msg.staword, out);
    out << ", ";
  }

  // member: actpos
  {
    out << "actpos: ";
    rosidl_generator_traits::value_to_yaml(msg.actpos, out);
    out << ", ";
  }

  // member: aimpos
  {
    out << "aimpos: ";
    rosidl_generator_traits::value_to_yaml(msg.aimpos, out);
    out << ", ";
  }

  // member: actvel
  {
    out << "actvel: ";
    rosidl_generator_traits::value_to_yaml(msg.actvel, out);
    out << ", ";
  }

  // member: aimvel
  {
    out << "aimvel: ";
    rosidl_generator_traits::value_to_yaml(msg.aimvel, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MsgInfoAxisStatues & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "id: ";
    rosidl_generator_traits::value_to_yaml(msg.id, out);
    out << "\n";
  }

  // member: name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "name: ";
    rosidl_generator_traits::value_to_yaml(msg.name, out);
    out << "\n";
  }

  // member: ctrlword
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ctrlword: ";
    rosidl_generator_traits::value_to_yaml(msg.ctrlword, out);
    out << "\n";
  }

  // member: staword
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "staword: ";
    rosidl_generator_traits::value_to_yaml(msg.staword, out);
    out << "\n";
  }

  // member: actpos
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "actpos: ";
    rosidl_generator_traits::value_to_yaml(msg.actpos, out);
    out << "\n";
  }

  // member: aimpos
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "aimpos: ";
    rosidl_generator_traits::value_to_yaml(msg.aimpos, out);
    out << "\n";
  }

  // member: actvel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "actvel: ";
    rosidl_generator_traits::value_to_yaml(msg.actvel, out);
    out << "\n";
  }

  // member: aimvel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "aimvel: ";
    rosidl_generator_traits::value_to_yaml(msg.aimvel, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MsgInfoAxisStatues & msg, bool use_flow_style = false)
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
  const my_interfaces::msg::MsgInfoAxisStatues & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const my_interfaces::msg::MsgInfoAxisStatues & msg)
{
  return my_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<my_interfaces::msg::MsgInfoAxisStatues>()
{
  return "my_interfaces::msg::MsgInfoAxisStatues";
}

template<>
inline const char * name<my_interfaces::msg::MsgInfoAxisStatues>()
{
  return "my_interfaces/msg/MsgInfoAxisStatues";
}

template<>
struct has_fixed_size<my_interfaces::msg::MsgInfoAxisStatues>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<my_interfaces::msg::MsgInfoAxisStatues>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<my_interfaces::msg::MsgInfoAxisStatues>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__TRAITS_HPP_
