// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_interfaces:msg/MsgInfoLedCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_INFO_LED_CMD__STRUCT_HPP_
#define MY_INTERFACES__MSG__DETAIL__MSG_INFO_LED_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_interfaces__msg__MsgInfoLedCmd __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces__msg__MsgInfoLedCmd __declspec(deprecated)
#endif

namespace my_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MsgInfoLedCmd_
{
  using Type = MsgInfoLedCmd_<ContainerAllocator>;

  explicit MsgInfoLedCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->name = "";
      this->runmode = 0;
      this->color = 0;
    }
  }

  explicit MsgInfoLedCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->name = "";
      this->runmode = 0;
      this->color = 0;
    }
  }

  // field types and members
  using _id_type =
    int8_t;
  _id_type id;
  using _name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _name_type name;
  using _runmode_type =
    int16_t;
  _runmode_type runmode;
  using _color_type =
    int16_t;
  _color_type color;

  // setters for named parameter idiom
  Type & set__id(
    const int8_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->name = _arg;
    return *this;
  }
  Type & set__runmode(
    const int16_t & _arg)
  {
    this->runmode = _arg;
    return *this;
  }
  Type & set__color(
    const int16_t & _arg)
  {
    this->color = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces__msg__MsgInfoLedCmd
    std::shared_ptr<my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces__msg__MsgInfoLedCmd
    std::shared_ptr<my_interfaces::msg::MsgInfoLedCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MsgInfoLedCmd_ & other) const
  {
    if (this->id != other.id) {
      return false;
    }
    if (this->name != other.name) {
      return false;
    }
    if (this->runmode != other.runmode) {
      return false;
    }
    if (this->color != other.color) {
      return false;
    }
    return true;
  }
  bool operator!=(const MsgInfoLedCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MsgInfoLedCmd_

// alias to use template instance with default allocator
using MsgInfoLedCmd =
  my_interfaces::msg::MsgInfoLedCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace my_interfaces

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_INFO_LED_CMD__STRUCT_HPP_
