// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces:srv/SrvServoCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__BUILDER_HPP_
#define MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces/srv/detail/srv_servo_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces
{

namespace srv
{

namespace builder
{

class Init_SrvServoCmd_Request_dec
{
public:
  explicit Init_SrvServoCmd_Request_dec(::my_interfaces::srv::SrvServoCmd_Request & msg)
  : msg_(msg)
  {}
  ::my_interfaces::srv::SrvServoCmd_Request dec(::my_interfaces::srv::SrvServoCmd_Request::_dec_type arg)
  {
    msg_.dec = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Request msg_;
};

class Init_SrvServoCmd_Request_aim_vel
{
public:
  explicit Init_SrvServoCmd_Request_aim_vel(::my_interfaces::srv::SrvServoCmd_Request & msg)
  : msg_(msg)
  {}
  Init_SrvServoCmd_Request_dec aim_vel(::my_interfaces::srv::SrvServoCmd_Request::_aim_vel_type arg)
  {
    msg_.aim_vel = std::move(arg);
    return Init_SrvServoCmd_Request_dec(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Request msg_;
};

class Init_SrvServoCmd_Request_aim_pos
{
public:
  explicit Init_SrvServoCmd_Request_aim_pos(::my_interfaces::srv::SrvServoCmd_Request & msg)
  : msg_(msg)
  {}
  Init_SrvServoCmd_Request_aim_vel aim_pos(::my_interfaces::srv::SrvServoCmd_Request::_aim_pos_type arg)
  {
    msg_.aim_pos = std::move(arg);
    return Init_SrvServoCmd_Request_aim_vel(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Request msg_;
};

class Init_SrvServoCmd_Request_seq
{
public:
  explicit Init_SrvServoCmd_Request_seq(::my_interfaces::srv::SrvServoCmd_Request & msg)
  : msg_(msg)
  {}
  Init_SrvServoCmd_Request_aim_pos seq(::my_interfaces::srv::SrvServoCmd_Request::_seq_type arg)
  {
    msg_.seq = std::move(arg);
    return Init_SrvServoCmd_Request_aim_pos(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Request msg_;
};

class Init_SrvServoCmd_Request_command_id
{
public:
  explicit Init_SrvServoCmd_Request_command_id(::my_interfaces::srv::SrvServoCmd_Request & msg)
  : msg_(msg)
  {}
  Init_SrvServoCmd_Request_seq command_id(::my_interfaces::srv::SrvServoCmd_Request::_command_id_type arg)
  {
    msg_.command_id = std::move(arg);
    return Init_SrvServoCmd_Request_seq(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Request msg_;
};

class Init_SrvServoCmd_Request_node_id
{
public:
  explicit Init_SrvServoCmd_Request_node_id(::my_interfaces::srv::SrvServoCmd_Request & msg)
  : msg_(msg)
  {}
  Init_SrvServoCmd_Request_command_id node_id(::my_interfaces::srv::SrvServoCmd_Request::_node_id_type arg)
  {
    msg_.node_id = std::move(arg);
    return Init_SrvServoCmd_Request_command_id(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Request msg_;
};

class Init_SrvServoCmd_Request_master_name
{
public:
  Init_SrvServoCmd_Request_master_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SrvServoCmd_Request_node_id master_name(::my_interfaces::srv::SrvServoCmd_Request::_master_name_type arg)
  {
    msg_.master_name = std::move(arg);
    return Init_SrvServoCmd_Request_node_id(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::srv::SrvServoCmd_Request>()
{
  return my_interfaces::srv::builder::Init_SrvServoCmd_Request_master_name();
}

}  // namespace my_interfaces


namespace my_interfaces
{

namespace srv
{

namespace builder
{

class Init_SrvServoCmd_Response_errid
{
public:
  explicit Init_SrvServoCmd_Response_errid(::my_interfaces::srv::SrvServoCmd_Response & msg)
  : msg_(msg)
  {}
  ::my_interfaces::srv::SrvServoCmd_Response errid(::my_interfaces::srv::SrvServoCmd_Response::_errid_type arg)
  {
    msg_.errid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Response msg_;
};

class Init_SrvServoCmd_Response_act_pos
{
public:
  explicit Init_SrvServoCmd_Response_act_pos(::my_interfaces::srv::SrvServoCmd_Response & msg)
  : msg_(msg)
  {}
  Init_SrvServoCmd_Response_errid act_pos(::my_interfaces::srv::SrvServoCmd_Response::_act_pos_type arg)
  {
    msg_.act_pos = std::move(arg);
    return Init_SrvServoCmd_Response_errid(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Response msg_;
};

class Init_SrvServoCmd_Response_statues
{
public:
  Init_SrvServoCmd_Response_statues()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SrvServoCmd_Response_act_pos statues(::my_interfaces::srv::SrvServoCmd_Response::_statues_type arg)
  {
    msg_.statues = std::move(arg);
    return Init_SrvServoCmd_Response_act_pos(msg_);
  }

private:
  ::my_interfaces::srv::SrvServoCmd_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::srv::SrvServoCmd_Response>()
{
  return my_interfaces::srv::builder::Init_SrvServoCmd_Response_statues();
}

}  // namespace my_interfaces

#endif  // MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__BUILDER_HPP_
