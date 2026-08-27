// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces:msg/MsgInfoAxisStatues.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__STRUCT_H_
#define MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/MsgInfoAxisStatues in the package my_interfaces.
typedef struct my_interfaces__msg__MsgInfoAxisStatues
{
  int8_t id;
  rosidl_runtime_c__String name;
  int16_t ctrlword;
  int16_t staword;
  float actpos;
  float aimpos;
  float actvel;
  float aimvel;
} my_interfaces__msg__MsgInfoAxisStatues;

// Struct for a sequence of my_interfaces__msg__MsgInfoAxisStatues.
typedef struct my_interfaces__msg__MsgInfoAxisStatues__Sequence
{
  my_interfaces__msg__MsgInfoAxisStatues * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__msg__MsgInfoAxisStatues__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__STRUCT_H_
