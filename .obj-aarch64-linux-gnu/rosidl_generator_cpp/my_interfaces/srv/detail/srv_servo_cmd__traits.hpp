// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from my_interfaces:srv/SrvServoCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__TRAITS_HPP_
#define MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "my_interfaces/srv/detail/srv_servo_cmd__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace my_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SrvServoCmd_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: master_name
  {
    out << "master_name: ";
    rosidl_generator_traits::value_to_yaml(msg.master_name, out);
    out << ", ";
  }

  // member: node_id
  {
    out << "node_id: ";
    rosidl_generator_traits::value_to_yaml(msg.node_id, out);
    out << ", ";
  }

  // member: command_id
  {
    out << "command_id: ";
    rosidl_generator_traits::value_to_yaml(msg.command_id, out);
    out << ", ";
  }

  // member: seq
  {
    out << "seq: ";
    rosidl_generator_traits::value_to_yaml(msg.seq, out);
    out << ", ";
  }

  // member: aim_pos
  {
    out << "aim_pos: ";
    rosidl_generator_traits::value_to_yaml(msg.aim_pos, out);
    out << ", ";
  }

  // member: aim_vel
  {
    out << "aim_vel: ";
    rosidl_generator_traits::value_to_yaml(msg.aim_vel, out);
    out << ", ";
  }

  // member: dec
  {
    out << "dec: ";
    rosidl_generator_traits::value_to_yaml(msg.dec, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SrvServoCmd_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: master_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "master_name: ";
    rosidl_generator_traits::value_to_yaml(msg.master_name, out);
    out << "\n";
  }

  // member: node_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "node_id: ";
    rosidl_generator_traits::value_to_yaml(msg.node_id, out);
    out << "\n";
  }

  // member: command_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command_id: ";
    rosidl_generator_traits::value_to_yaml(msg.command_id, out);
    out << "\n";
  }

  // member: seq
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "seq: ";
    rosidl_generator_traits::value_to_yaml(msg.seq, out);
    out << "\n";
  }

  // member: aim_pos
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "aim_pos: ";
    rosidl_generator_traits::value_to_yaml(msg.aim_pos, out);
    out << "\n";
  }

  // member: aim_vel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "aim_vel: ";
    rosidl_generator_traits::value_to_yaml(msg.aim_vel, out);
    out << "\n";
  }

  // member: dec
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dec: ";
    rosidl_generator_traits::value_to_yaml(msg.dec, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SrvServoCmd_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace my_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use my_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const my_interfaces::srv::SrvServoCmd_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const my_interfaces::srv::SrvServoCmd_Request & msg)
{
  return my_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<my_interfaces::srv::SrvServoCmd_Request>()
{
  return "my_interfaces::srv::SrvServoCmd_Request";
}

template<>
inline const char * name<my_interfaces::srv::SrvServoCmd_Request>()
{
  return "my_interfaces/srv/SrvServoCmd_Request";
}

template<>
struct has_fixed_size<my_interfaces::srv::SrvServoCmd_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<my_interfaces::srv::SrvServoCmd_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<my_interfaces::srv::SrvServoCmd_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace my_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SrvServoCmd_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: statues
  {
    out << "statues: ";
    rosidl_generator_traits::value_to_yaml(msg.statues, out);
    out << ", ";
  }

  // member: act_pos
  {
    out << "act_pos: ";
    rosidl_generator_traits::value_to_yaml(msg.act_pos, out);
    out << ", ";
  }

  // member: errid
  {
    out << "errid: ";
    rosidl_generator_traits::value_to_yaml(msg.errid, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SrvServoCmd_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: statues
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "statues: ";
    rosidl_generator_traits::value_to_yaml(msg.statues, out);
    out << "\n";
  }

  // member: act_pos
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "act_pos: ";
    rosidl_generator_traits::value_to_yaml(msg.act_pos, out);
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SrvServoCmd_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace my_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use my_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const my_interfaces::srv::SrvServoCmd_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const my_interfaces::srv::SrvServoCmd_Response & msg)
{
  return my_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<my_interfaces::srv::SrvServoCmd_Response>()
{
  return "my_interfaces::srv::SrvServoCmd_Response";
}

template<>
inline const char * name<my_interfaces::srv::SrvServoCmd_Response>()
{
  return "my_interfaces/srv/SrvServoCmd_Response";
}

template<>
struct has_fixed_size<my_interfaces::srv::SrvServoCmd_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<my_interfaces::srv::SrvServoCmd_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<my_interfaces::srv::SrvServoCmd_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<my_interfaces::srv::SrvServoCmd>()
{
  return "my_interfaces::srv::SrvServoCmd";
}

template<>
inline const char * name<my_interfaces::srv::SrvServoCmd>()
{
  return "my_interfaces/srv/SrvServoCmd";
}

template<>
struct has_fixed_size<my_interfaces::srv::SrvServoCmd>
  : std::integral_constant<
    bool,
    has_fixed_size<my_interfaces::srv::SrvServoCmd_Request>::value &&
    has_fixed_size<my_interfaces::srv::SrvServoCmd_Response>::value
  >
{
};

template<>
struct has_bounded_size<my_interfaces::srv::SrvServoCmd>
  : std::integral_constant<
    bool,
    has_bounded_size<my_interfaces::srv::SrvServoCmd_Request>::value &&
    has_bounded_size<my_interfaces::srv::SrvServoCmd_Response>::value
  >
{
};

template<>
struct is_service<my_interfaces::srv::SrvServoCmd>
  : std::true_type
{
};

template<>
struct is_service_request<my_interfaces::srv::SrvServoCmd_Request>
  : std::true_type
{
};

template<>
struct is_service_response<my_interfaces::srv::SrvServoCmd_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__TRAITS_HPP_
