// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces:msg/MsgJointStateCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__STRUCT_H_
#define MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'joint_state'
#include "sensor_msgs/msg/detail/joint_state__struct.h"
// Member 'info'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/MsgJointStateCmd in the package my_interfaces.
/**
  * Include JointState message
 */
typedef struct my_interfaces__msg__MsgJointStateCmd
{
  sensor_msgs__msg__JointState joint_state;
  uint8_t commanding;
  uint8_t errid;
  bool bbusy;
  bool bdone;
  uint16_t req;
  rosidl_runtime_c__String info;
} my_interfaces__msg__MsgJointStateCmd;

// Struct for a sequence of my_interfaces__msg__MsgJointStateCmd.
typedef struct my_interfaces__msg__MsgJointStateCmd__Sequence
{
  my_interfaces__msg__MsgJointStateCmd * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__msg__MsgJointStateCmd__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_JOINT_STATE_CMD__STRUCT_H_
