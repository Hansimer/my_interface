// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_interfaces:msg/MsgInfoAxisStatues.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__STRUCT_HPP_
#define MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_interfaces__msg__MsgInfoAxisStatues __attribute__((deprecated))
#else
# define DEPRECATED__my_interfaces__msg__MsgInfoAxisStatues __declspec(deprecated)
#endif

namespace my_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MsgInfoAxisStatues_
{
  using Type = MsgInfoAxisStatues_<ContainerAllocator>;

  explicit MsgInfoAxisStatues_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->name = "";
      this->ctrlword = 0;
      this->staword = 0;
      this->actpos = 0.0f;
      this->aimpos = 0.0f;
      this->actvel = 0.0f;
      this->aimvel = 0.0f;
    }
  }

  explicit MsgInfoAxisStatues_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->id = 0;
      this->name = "";
      this->ctrlword = 0;
      this->staword = 0;
      this->actpos = 0.0f;
      this->aimpos = 0.0f;
      this->actvel = 0.0f;
      this->aimvel = 0.0f;
    }
  }

  // field types and members
  using _id_type =
    int8_t;
  _id_type id;
  using _name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _name_type name;
  using _ctrlword_type =
    int16_t;
  _ctrlword_type ctrlword;
  using _staword_type =
    int16_t;
  _staword_type staword;
  using _actpos_type =
    float;
  _actpos_type actpos;
  using _aimpos_type =
    float;
  _aimpos_type aimpos;
  using _actvel_type =
    float;
  _actvel_type actvel;
  using _aimvel_type =
    float;
  _aimvel_type aimvel;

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
  Type & set__ctrlword(
    const int16_t & _arg)
  {
    this->ctrlword = _arg;
    return *this;
  }
  Type & set__staword(
    const int16_t & _arg)
  {
    this->staword = _arg;
    return *this;
  }
  Type & set__actpos(
    const float & _arg)
  {
    this->actpos = _arg;
    return *this;
  }
  Type & set__aimpos(
    const float & _arg)
  {
    this->aimpos = _arg;
    return *this;
  }
  Type & set__actvel(
    const float & _arg)
  {
    this->actvel = _arg;
    return *this;
  }
  Type & set__aimvel(
    const float & _arg)
  {
    this->aimvel = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interfaces__msg__MsgInfoAxisStatues
    std::shared_ptr<my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interfaces__msg__MsgInfoAxisStatues
    std::shared_ptr<my_interfaces::msg::MsgInfoAxisStatues_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MsgInfoAxisStatues_ & other) const
  {
    if (this->id != other.id) {
      return false;
    }
    if (this->name != other.name) {
      return false;
    }
    if (this->ctrlword != other.ctrlword) {
      return false;
    }
    if (this->staword != other.staword) {
      return false;
    }
    if (this->actpos != other.actpos) {
      return false;
    }
    if (this->aimpos != other.aimpos) {
      return false;
    }
    if (this->actvel != other.actvel) {
      return false;
    }
    if (this->aimvel != other.aimvel) {
      return false;
    }
    return true;
  }
  bool operator!=(const MsgInfoAxisStatues_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MsgInfoAxisStatues_

// alias to use template instance with default allocator
using MsgInfoAxisStatues =
  my_interfaces::msg::MsgInfoAxisStatues_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace my_interfaces

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__STRUCT_HPP_
