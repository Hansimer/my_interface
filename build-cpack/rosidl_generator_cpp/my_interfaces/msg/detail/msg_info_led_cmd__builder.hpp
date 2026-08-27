// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces:msg/MsgInfoLedCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_INFO_LED_CMD__BUILDER_HPP_
#define MY_INTERFACES__MSG__DETAIL__MSG_INFO_LED_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces/msg/detail/msg_info_led_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces
{

namespace msg
{

namespace builder
{

class Init_MsgInfoLedCmd_color
{
public:
  explicit Init_MsgInfoLedCmd_color(::my_interfaces::msg::MsgInfoLedCmd & msg)
  : msg_(msg)
  {}
  ::my_interfaces::msg::MsgInfoLedCmd color(::my_interfaces::msg::MsgInfoLedCmd::_color_type arg)
  {
    msg_.color = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoLedCmd msg_;
};

class Init_MsgInfoLedCmd_runmode
{
public:
  explicit Init_MsgInfoLedCmd_runmode(::my_interfaces::msg::MsgInfoLedCmd & msg)
  : msg_(msg)
  {}
  Init_MsgInfoLedCmd_color runmode(::my_interfaces::msg::MsgInfoLedCmd::_runmode_type arg)
  {
    msg_.runmode = std::move(arg);
    return Init_MsgInfoLedCmd_color(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoLedCmd msg_;
};

class Init_MsgInfoLedCmd_name
{
public:
  explicit Init_MsgInfoLedCmd_name(::my_interfaces::msg::MsgInfoLedCmd & msg)
  : msg_(msg)
  {}
  Init_MsgInfoLedCmd_runmode name(::my_interfaces::msg::MsgInfoLedCmd::_name_type arg)
  {
    msg_.name = std::move(arg);
    return Init_MsgInfoLedCmd_runmode(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoLedCmd msg_;
};

class Init_MsgInfoLedCmd_id
{
public:
  Init_MsgInfoLedCmd_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MsgInfoLedCmd_name id(::my_interfaces::msg::MsgInfoLedCmd::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_MsgInfoLedCmd_name(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoLedCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::msg::MsgInfoLedCmd>()
{
  return my_interfaces::msg::builder::Init_MsgInfoLedCmd_id();
}

}  // namespace my_interfaces

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_INFO_LED_CMD__BUILDER_HPP_
