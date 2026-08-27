// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_interfaces:msg/MsgJointStateCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__STRUCT_HPP_
#define MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'joint_state'
#include "sensor_msgs/msg/detail/joint_state__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__my_interfaces__msg__MsgJointStateCmd __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces__msg__MsgJointStateCmd __declspec(deprecated)
#endif

namespace my_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MsgJointStateCmd_
{
  using Type = MsgJointStateCmd_<ContainerAllocator>;

  explicit MsgJointStateCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : joint_state(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->commanding = 0;
      this->errid = 0;
      this->bbusy = false;
      this->bdone = false;
      this->req = 0;
      this->info = "";
    }
  }

  explicit MsgJointStateCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : joint_state(_alloc, _init),
    info(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->commanding = 0;
      this->errid = 0;
      this->bbusy = false;
      this->bdone = false;
      this->req = 0;
      this->info = "";
    }
  }

  // field types and members
  using _joint_state_type =
    sensor_msgs::msg::JointState_<ContainerAllocator>;
  _joint_state_type joint_state;
  using _commanding_type =
    uint8_t;
  _commanding_type commanding;
  using _errid_type =
    uint8_t;
  _errid_type errid;
  using _bbusy_type =
    bool;
  _bbusy_type bbusy;
  using _bdone_type =
    bool;
  _bdone_type bdone;
  using _req_type =
    uint16_t;
  _req_type req;
  using _info_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _info_type info;

  // setters for named parameter idiom
  Type & set__joint_state(
    const sensor_msgs::msg::JointState_<ContainerAllocator> & _arg)
  {
    this->joint_state = _arg;
    return *this;
  }
  Type & set__commanding(
    const uint8_t & _arg)
  {
    this->commanding = _arg;
    return *this;
  }
  Type & set__errid(
    const uint8_t & _arg)
  {
    this->errid = _arg;
    return *this;
  }
  Type & set__bbusy(
    const bool & _arg)
  {
    this->bbusy = _arg;
    return *this;
  }
  Type & set__bdone(
    const bool & _arg)
  {
    this->bdone = _arg;
    return *this;
  }
  Type & set__req(
    const uint16_t & _arg)
  {
    this->req = _arg;
    return *this;
  }
  Type & set__info(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->info = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces__msg__MsgJointStateCmd
    std::shared_ptr<my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces__msg__MsgJointStateCmd
    std::shared_ptr<my_interfaces::msg::MsgJointStateCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MsgJointStateCmd_ & other) const
  {
    if (this->joint_state != other.joint_state) {
      return false;
    }
    if (this->commanding != other.commanding) {
      return false;
    }
    if (this->errid != other.errid) {
      return false;
    }
    if (this->bbusy != other.bbusy) {
      return false;
    }
    if (this->bdone != other.bdone) {
      return false;
    }
    if (this->req != other.req) {
      return false;
    }
    if (this->info != other.info) {
      return false;
    }
    return true;
  }
  bool operator!=(const MsgJointStateCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MsgJointStateCmd_

// alias to use template instance with default allocator
using MsgJointStateCmd =
  my_interfaces::msg::MsgJointStateCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace my_interfaces

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__STRUCT_HPP_
