// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces:msg/MsgInfoLedCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_INFO_LED_CMD__STRUCT_H_
#define MY_INTERFACES__MSG__DETAIL__MSG_INFO_LED_CMD__STRUCT_H_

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

/// Struct defined in msg/MsgInfoLedCmd in the package my_interfaces.
typedef struct my_interfaces__msg__MsgInfoLedCmd
{
  int8_t id;
  rosidl_runtime_c__String name;
  int16_t runmode;
  int16_t color;
} my_interfaces__msg__MsgInfoLedCmd;

// Struct for a sequence of my_interfaces__msg__MsgInfoLedCmd.
typedef struct my_interfaces__msg__MsgInfoLedCmd__Sequence
{
  my_interfaces__msg__MsgInfoLedCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__msg__MsgInfoLedCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_INFO_LED_CMD__STRUCT_H_
