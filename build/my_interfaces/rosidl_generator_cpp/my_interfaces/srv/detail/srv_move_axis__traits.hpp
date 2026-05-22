// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from my_interfaces:srv/SrvMoveAxis.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__SRV__DETAIL__SRV_MOVE_AXIS__TRAITS_HPP_
#define MY_INTERFACES__SRV__DETAIL__SRV_MOVE_AXIS__TRAITS_HPP_

#include "my_interfaces/srv/detail/srv_move_axis__struct.hpp"
#include <rosidl_runtime_cpp/traits.hpp>
#include <stdint.h>
#include <type_traits>

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<my_interfaces::srv::SrvMoveAxis_Request>()
{
  return "my_interfaces::srv::SrvMoveAxis_Request";
}

template<>
inline const char * name<my_interfaces::srv::SrvMoveAxis_Request>()
{
  return "my_interfaces/srv/SrvMoveAxis_Request";
}

template<>
struct has_fixed_size<my_interfaces::srv::SrvMoveAxis_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<my_interfaces::srv::SrvMoveAxis_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<my_interfaces::srv::SrvMoveAxis_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<my_interfaces::srv::SrvMoveAxis_Response>()
{
  return "my_interfaces::srv::SrvMoveAxis_Response";
}

template<>
inline const char * name<my_interfaces::srv::SrvMoveAxis_Response>()
{
  return "my_interfaces/srv/SrvMoveAxis_Response";
}

template<>
struct has_fixed_size<my_interfaces::srv::SrvMoveAxis_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<my_interfaces::srv::SrvMoveAxis_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<my_interfaces::srv::SrvMoveAxis_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<my_interfaces::srv::SrvMoveAxis>()
{
  return "my_interfaces::srv::SrvMoveAxis";
}

template<>
inline const char * name<my_interfaces::srv::SrvMoveAxis>()
{
  return "my_interfaces/srv/SrvMoveAxis";
}

template<>
struct has_fixed_size<my_interfaces::srv::SrvMoveAxis>
  : std::integral_constant<
    bool,
    has_fixed_size<my_interfaces::srv::SrvMoveAxis_Request>::value &&
    has_fixed_size<my_interfaces::srv::SrvMoveAxis_Response>::value
  >
{
};

template<>
struct has_bounded_size<my_interfaces::srv::SrvMoveAxis>
  : std::integral_constant<
    bool,
    has_bounded_size<my_interfaces::srv::SrvMoveAxis_Request>::value &&
    has_bounded_size<my_interfaces::srv::SrvMoveAxis_Response>::value
  >
{
};

template<>
struct is_service<my_interfaces::srv::SrvMoveAxis>
  : std::true_type
{
};

template<>
struct is_service_request<my_interfaces::srv::SrvMoveAxis_Request>
  : std::true_type
{
};

template<>
struct is_service_response<my_interfaces::srv::SrvMoveAxis_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // MY_INTERFACES__SRV__DETAIL__SRV_MOVE_AXIS__TRAITS_HPP_
