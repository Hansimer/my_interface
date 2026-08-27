// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces:srv/SrvServoCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__STRUCT_H_
#define MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'master_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SrvServoCmd in the package my_interfaces.
typedef struct my_interfaces__srv__SrvServoCmd_Request
{
  rosidl_runtime_c__String master_name;
  uint8_t node_id;
  uint8_t command_id;
  uint32_t seq;
  float aim_pos;
  float aim_vel;
  float dec;
} my_interfaces__srv__SrvServoCmd_Request;

// Struct for a sequence of my_interfaces__srv__SrvServoCmd_Request.
typedef struct my_interfaces__srv__SrvServoCmd_Request__Sequence
{
  my_interfaces__srv__SrvServoCmd_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__srv__SrvServoCmd_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/SrvServoCmd in the package my_interfaces.
typedef struct my_interfaces__srv__SrvServoCmd_Response
{
  uint16_t statues;
  float act_pos;
  uint8_t errid;
} my_interfaces__srv__SrvServoCmd_Response;

// Struct for a sequence of my_interfaces__srv__SrvServoCmd_Response.
typedef struct my_interfaces__srv__SrvServoCmd_Response__Sequence
{
  my_interfaces__srv__SrvServoCmd_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__srv__SrvServoCmd_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES__SRV__DETAIL__SRV_SERVO_CMD__STRUCT_H_
