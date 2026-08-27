// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_interfaces:srv/SrvServoCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__STRUCT_HPP_
#define MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_interfaces__srv__SrvServoCmd_Request __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces__srv__SrvServoCmd_Request __declspec(deprecated)
#endif

namespace my_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SrvServoCmd_Request_
{
  using Type = SrvServoCmd_Request_<ContainerAllocator>;

  explicit SrvServoCmd_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->master_name = "";
      this->node_id = 0;
      this->command_id = 0;
      this->seq = 0ul;
      this->aim_pos = 0.0f;
      this->aim_vel = 0.0f;
      this->dec = 0.0f;
    }
  }

  explicit SrvServoCmd_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : master_name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->master_name = "";
      this->node_id = 0;
      this->command_id = 0;
      this->seq = 0ul;
      this->aim_pos = 0.0f;
      this->aim_vel = 0.0f;
      this->dec = 0.0f;
    }
  }

  // field types and members
  using _master_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _master_name_type master_name;
  using _node_id_type =
    uint8_t;
  _node_id_type node_id;
  using _command_id_type =
    uint8_t;
  _command_id_type command_id;
  using _seq_type =
    uint32_t;
  _seq_type seq;
  using _aim_pos_type =
    float;
  _aim_pos_type aim_pos;
  using _aim_vel_type =
    float;
  _aim_vel_type aim_vel;
  using _dec_type =
    float;
  _dec_type dec;

  // setters for named parameter idiom
  Type & set__master_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->master_name = _arg;
    return *this;
  }
  Type & set__node_id(
    const uint8_t & _arg)
  {
    this->node_id = _arg;
    return *this;
  }
  Type & set__command_id(
    const uint8_t & _arg)
  {
    this->command_id = _arg;
    return *this;
  }
  Type & set__seq(
    const uint32_t & _arg)
  {
    this->seq = _arg;
    return *this;
  }
  Type & set__aim_pos(
    const float & _arg)
  {
    this->aim_pos = _arg;
    return *this;
  }
  Type & set__aim_vel(
    const float & _arg)
  {
    this->aim_vel = _arg;
    return *this;
  }
  Type & set__dec(
    const float & _arg)
  {
    this->dec = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces__srv__SrvServoCmd_Request
    std::shared_ptr<my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces__srv__SrvServoCmd_Request
    std::shared_ptr<my_interfaces::srv::SrvServoCmd_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SrvServoCmd_Request_ & other) const
  {
    if (this->master_name != other.master_name) {
      return false;
    }
    if (this->node_id != other.node_id) {
      return false;
    }
    if (this->command_id != other.command_id) {
      return false;
    }
    if (this->seq != other.seq) {
      return false;
    }
    if (this->aim_pos != other.aim_pos) {
      return false;
    }
    if (this->aim_vel != other.aim_vel) {
      return false;
    }
    if (this->dec != other.dec) {
      return false;
    }
    return true;
  }
  bool operator!=(const SrvServoCmd_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SrvServoCmd_Request_

// alias to use template instance with default allocator
using SrvServoCmd_Request =
  my_interfaces::srv::SrvServoCmd_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace my_interfaces


#ifndef _WIN32
# define DEPRECATED__my_interfaces__srv__SrvServoCmd_Response __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces__srv__SrvServoCmd_Response __declspec(deprecated)
#endif

namespace my_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SrvServoCmd_Response_
{
  using Type = SrvServoCmd_Response_<ContainerAllocator>;

  explicit SrvServoCmd_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->statues = 0;
      this->act_pos = 0.0f;
      this->errid = 0;
    }
  }

  explicit SrvServoCmd_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->statues = 0;
      this->act_pos = 0.0f;
      this->errid = 0;
    }
  }

  // field types and members
  using _statues_type =
    uint16_t;
  _statues_type statues;
  using _act_pos_type =
    float;
  _act_pos_type act_pos;
  using _errid_type =
    uint8_t;
  _errid_type errid;

  // setters for named parameter idiom
  Type & set__statues(
    const uint16_t & _arg)
  {
    this->statues = _arg;
    return *this;
  }
  Type & set__act_pos(
    const float & _arg)
  {
    this->act_pos = _arg;
    return *this;
  }
  Type & set__errid(
    const uint8_t & _arg)
  {
    this->errid = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces__srv__SrvServoCmd_Response
    std::shared_ptr<my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces__srv__SrvServoCmd_Response
    std::shared_ptr<my_interfaces::srv::SrvServoCmd_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SrvServoCmd_Response_ & other) const
  {
    if (this->statues != other.statues) {
      return false;
    }
    if (this->act_pos != other.act_pos) {
      return false;
    }
    if (this->errid != other.errid) {
      return false;
    }
    return true;
  }
  bool operator!=(const SrvServoCmd_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SrvServoCmd_Response_

// alias to use template instance with default allocator
using SrvServoCmd_Response =
  my_interfaces::srv::SrvServoCmd_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace my_interfaces

namespace my_interfaces
{

namespace srv
{

struct SrvServoCmd
{
  using Request = my_interfaces::srv::SrvServoCmd_Request;
  using Response = my_interfaces::srv::SrvServoCmd_Response;
};

}  // namespace srv

}  // namespace my_interfaces

#endif  // MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__STRUCT_HPP_
