// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces:msg/MsgJointStateCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__BUILDER_HPP_
#define MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces/msg/detail/msg_joint_state_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces
{

namespace msg
{

namespace builder
{

class Init_MsgJointStateCmd_info
{
public:
  explicit Init_MsgJointStateCmd_info(::my_interfaces::msg::MsgJointStateCmd & msg)
  : msg_(msg)
  {}
  ::my_interfaces::msg::MsgJointStateCmd info(::my_interfaces::msg::MsgJointStateCmd::_info_type arg)
  {
    msg_.info = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::msg::MsgJointStateCmd msg_;
};

class Init_MsgJointStateCmd_req
{
public:
  explicit Init_MsgJointStateCmd_req(::my_interfaces::msg::MsgJointStateCmd & msg)
  : msg_(msg)
  {}
  Init_MsgJointStateCmd_info req(::my_interfaces::msg::MsgJointStateCmd::_req_type arg)
  {
    msg_.req = std::move(arg);
    return Init_MsgJointStateCmd_info(msg_);
  }

private:
  ::my_interfaces::msg::MsgJointStateCmd msg_;
};

class Init_MsgJointStateCmd_bdone
{
public:
  explicit Init_MsgJointStateCmd_bdone(::my_interfaces::msg::MsgJointStateCmd & msg)
  : msg_(msg)
  {}
  Init_MsgJointStateCmd_req bdone(::my_interfaces::msg::MsgJointStateCmd::_bdone_type arg)
  {
    msg_.bdone = std::move(arg);
    return Init_MsgJointStateCmd_req(msg_);
  }

private:
  ::my_interfaces::msg::MsgJointStateCmd msg_;
};

class Init_MsgJointStateCmd_bbusy
{
public:
  explicit Init_MsgJointStateCmd_bbusy(::my_interfaces::msg::MsgJointStateCmd & msg)
  : msg_(msg)
  {}
  Init_MsgJointStateCmd_bdone bbusy(::my_interfaces::msg::MsgJointStateCmd::_bbusy_type arg)
  {
    msg_.bbusy = std::move(arg);
    return Init_MsgJointStateCmd_bdone(msg_);
  }

private:
  ::my_interfaces::msg::MsgJointStateCmd msg_;
};

class Init_MsgJointStateCmd_errid
{
public:
  explicit Init_MsgJointStateCmd_errid(::my_interfaces::msg::MsgJointStateCmd & msg)
  : msg_(msg)
  {}
  Init_MsgJointStateCmd_bbusy errid(::my_interfaces::msg::MsgJointStateCmd::_errid_type arg)
  {
    msg_.errid = std::move(arg);
    return Init_MsgJointStateCmd_bbusy(msg_);
  }

private:
  ::my_interfaces::msg::MsgJointStateCmd msg_;
};

class Init_MsgJointStateCmd_commanding
{
public:
  explicit Init_MsgJointStateCmd_commanding(::my_interfaces::msg::MsgJointStateCmd & msg)
  : msg_(msg)
  {}
  Init_MsgJointStateCmd_errid commanding(::my_interfaces::msg::MsgJointStateCmd::_commanding_type arg)
  {
    msg_.commanding = std::move(arg);
    return Init_MsgJointStateCmd_errid(msg_);
  }

private:
  ::my_interfaces::msg::MsgJointStateCmd msg_;
};

class Init_MsgJointStateCmd_joint_state
{
public:
  Init_MsgJointStateCmd_joint_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MsgJointStateCmd_commanding joint_state(::my_interfaces::msg::MsgJointStateCmd::_joint_state_type arg)
  {
    msg_.joint_state = std::move(arg);
    return Init_MsgJointStateCmd_commanding(msg_);
  }

private:
  ::my_interfaces::msg::MsgJointStateCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::msg::MsgJointStateCmd>()
{
  return my_interfaces::msg::builder::Init_MsgJointStateCmd_joint_state();
}

}  // namespace my_interfaces

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__BUILDER_HPP_
