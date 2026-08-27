// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces:srv/SrvMoveAxis.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__SRV__DETAIL__SRV_MOVE_AXIS__STRUCT_H_
#define MY_INTERFACES__SRV__DETAIL__SRV_MOVE_AXIS__STRUCT_H_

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

/// Struct defined in srv/SrvMoveAxis in the package my_interfaces.
typedef struct my_interfaces__srv__SrvMoveAxis_Request
{
  uint8_t id;
  rosidl_runtime_c__String name;
} my_interfaces__srv__SrvMoveAxis_Request;

// Struct for a sequence of my_interfaces__srv__SrvMoveAxis_Request.
typedef struct my_interfaces__srv__SrvMoveAxis_Request__Sequence
{
  my_interfaces__srv__SrvMoveAxis_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__srv__SrvMoveAxis_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/SrvMoveAxis in the package my_interfaces.
typedef struct my_interfaces__srv__SrvMoveAxis_Response
{
  uint16_t statues;
} my_interfaces__srv__SrvMoveAxis_Response;

// Struct for a sequence of my_interfaces__srv__SrvMoveAxis_Response.
typedef struct my_interfaces__srv__SrvMoveAxis_Response__Sequence
{
  my_interfaces__srv__SrvMoveAxis_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__srv__SrvMoveAxis_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES__SRV__DETAIL__SRV_MOVE_AXIS__STRUCT_H_
