// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces:msg/MsgInfoAxisStatues.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__BUILDER_HPP_
#define MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces/msg/detail/msg_info_axis_statues__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces
{

namespace msg
{

namespace builder
{

class Init_MsgInfoAxisStatues_aimvel
{
public:
  explicit Init_MsgInfoAxisStatues_aimvel(::my_interfaces::msg::MsgInfoAxisStatues & msg)
  : msg_(msg)
  {}
  ::my_interfaces::msg::MsgInfoAxisStatues aimvel(::my_interfaces::msg::MsgInfoAxisStatues::_aimvel_type arg)
  {
    msg_.aimvel = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoAxisStatues msg_;
};

class Init_MsgInfoAxisStatues_actvel
{
public:
  explicit Init_MsgInfoAxisStatues_actvel(::my_interfaces::msg::MsgInfoAxisStatues & msg)
  : msg_(msg)
  {}
  Init_MsgInfoAxisStatues_aimvel actvel(::my_interfaces::msg::MsgInfoAxisStatues::_actvel_type arg)
  {
    msg_.actvel = std::move(arg);
    return Init_MsgInfoAxisStatues_aimvel(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoAxisStatues msg_;
};

class Init_MsgInfoAxisStatues_aimpos
{
public:
  explicit Init_MsgInfoAxisStatues_aimpos(::my_interfaces::msg::MsgInfoAxisStatues & msg)
  : msg_(msg)
  {}
  Init_MsgInfoAxisStatues_actvel aimpos(::my_interfaces::msg::MsgInfoAxisStatues::_aimpos_type arg)
  {
    msg_.aimpos = std::move(arg);
    return Init_MsgInfoAxisStatues_actvel(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoAxisStatues msg_;
};

class Init_MsgInfoAxisStatues_actpos
{
public:
  explicit Init_MsgInfoAxisStatues_actpos(::my_interfaces::msg::MsgInfoAxisStatues & msg)
  : msg_(msg)
  {}
  Init_MsgInfoAxisStatues_aimpos actpos(::my_interfaces::msg::MsgInfoAxisStatues::_actpos_type arg)
  {
    msg_.actpos = std::move(arg);
    return Init_MsgInfoAxisStatues_aimpos(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoAxisStatues msg_;
};

class Init_MsgInfoAxisStatues_staword
{
public:
  explicit Init_MsgInfoAxisStatues_staword(::my_interfaces::msg::MsgInfoAxisStatues & msg)
  : msg_(msg)
  {}
  Init_MsgInfoAxisStatues_actpos staword(::my_interfaces::msg::MsgInfoAxisStatues::_staword_type arg)
  {
    msg_.staword = std::move(arg);
    return Init_MsgInfoAxisStatues_actpos(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoAxisStatues msg_;
};

class Init_MsgInfoAxisStatues_ctrlword
{
public:
  explicit Init_MsgInfoAxisStatues_ctrlword(::my_interfaces::msg::MsgInfoAxisStatues & msg)
  : msg_(msg)
  {}
  Init_MsgInfoAxisStatues_staword ctrlword(::my_interfaces::msg::MsgInfoAxisStatues::_ctrlword_type arg)
  {
    msg_.ctrlword = std::move(arg);
    return Init_MsgInfoAxisStatues_staword(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoAxisStatues msg_;
};

class Init_MsgInfoAxisStatues_name
{
public:
  explicit Init_MsgInfoAxisStatues_name(::my_interfaces::msg::MsgInfoAxisStatues & msg)
  : msg_(msg)
  {}
  Init_MsgInfoAxisStatues_ctrlword name(::my_interfaces::msg::MsgInfoAxisStatues::_name_type arg)
  {
    msg_.name = std::move(arg);
    return Init_MsgInfoAxisStatues_ctrlword(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoAxisStatues msg_;
};

class Init_MsgInfoAxisStatues_id
{
public:
  Init_MsgInfoAxisStatues_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MsgInfoAxisStatues_name id(::my_interfaces::msg::MsgInfoAxisStatues::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_MsgInfoAxisStatues_name(msg_);
  }

private:
  ::my_interfaces::msg::MsgInfoAxisStatues msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::msg::MsgInfoAxisStatues>()
{
  return my_interfaces::msg::builder::Init_MsgInfoAxisStatues_id();
}

}  // namespace my_interfaces

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__BUILDER_HPP_
