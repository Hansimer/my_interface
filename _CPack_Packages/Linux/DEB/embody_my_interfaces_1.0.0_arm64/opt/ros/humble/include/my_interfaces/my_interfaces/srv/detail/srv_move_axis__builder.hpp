// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces:srv/SrvMoveAxis.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__SRV__DETAIL__SRV_MOVE_AXIS__BUILDER_HPP_
#define MY_INTERFACES__SRV__DETAIL__SRV_MOVE_AXIS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces/srv/detail/srv_move_axis__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces
{

namespace srv
{

namespace builder
{

class Init_SrvMoveAxis_Request_name
{
public:
  explicit Init_SrvMoveAxis_Request_name(::my_interfaces::srv::SrvMoveAxis_Request & msg)
  : msg_(msg)
  {}
  ::my_interfaces::srv::SrvMoveAxis_Request name(::my_interfaces::srv::SrvMoveAxis_Request::_name_type arg)
  {
    msg_.name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::srv::SrvMoveAxis_Request msg_;
};

class Init_SrvMoveAxis_Request_id
{
public:
  Init_SrvMoveAxis_Request_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SrvMoveAxis_Request_name id(::my_interfaces::srv::SrvMoveAxis_Request::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_SrvMoveAxis_Request_name(msg_);
  }

private:
  ::my_interfaces::srv::SrvMoveAxis_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::srv::SrvMoveAxis_Request>()
{
  return my_interfaces::srv::builder::Init_SrvMoveAxis_Request_id();
}

}  // namespace my_interfaces


namespace my_interfaces
{

namespace srv
{

namespace builder
{

class Init_SrvMoveAxis_Response_statues
{
public:
  Init_SrvMoveAxis_Response_statues()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::my_interfaces::srv::SrvMoveAxis_Response statues(::my_interfaces::srv::SrvMoveAxis_Response::_statues_type arg)
  {
    msg_.statues = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::srv::SrvMoveAxis_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::srv::SrvMoveAxis_Response>()
{
  return my_interfaces::srv::builder::Init_SrvMoveAxis_Response_statues();
}

}  // namespace my_interfaces

#endif  // MY_INTERFACES__SRV__DETAIL__SRV_MOVE_AXIS__BUILDER_HPP_
