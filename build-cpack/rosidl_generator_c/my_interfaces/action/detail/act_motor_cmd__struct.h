// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_interfaces:action/ActMotorCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__ACTION__DETAIL__ACT_MOTOR_CMD__STRUCT_H_
#define MY_INTERFACES__ACTION__DETAIL__ACT_MOTOR_CMD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'mode'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/ActMotorCmd in the package my_interfaces.
typedef struct my_interfaces__action__ActMotorCmd_Goal
{
  /// 运动模式：pos点位 / vel速度 / home回零
  rosidl_runtime_c__String mode;
  /// 目标位置 rad
  double target_pos;
  /// 目标速度 rad/s
  double target_vel;
  /// 加速度 rad/s²
  double acc;
  /// 是否立即执行
  bool execute;
  /// 运动超时时间
  double timeout;
} my_interfaces__action__ActMotorCmd_Goal;

// Struct for a sequence of my_interfaces__action__ActMotorCmd_Goal.
typedef struct my_interfaces__action__ActMotorCmd_Goal__Sequence
{
  my_interfaces__action__ActMotorCmd_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__action__ActMotorCmd_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'msg'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/ActMotorCmd in the package my_interfaces.
typedef struct my_interfaces__action__ActMotorCmd_Result
{
  bool success;
  rosidl_runtime_c__String msg;
  double final_pos;
} my_interfaces__action__ActMotorCmd_Result;

// Struct for a sequence of my_interfaces__action__ActMotorCmd_Result.
typedef struct my_interfaces__action__ActMotorCmd_Result__Sequence
{
  my_interfaces__action__ActMotorCmd_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__action__ActMotorCmd_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stage'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/ActMotorCmd in the package my_interfaces.
typedef struct my_interfaces__action__ActMotorCmd_Feedback
{
  /// 当前伺服位置
  double current_pos;
  /// 当前速度
  double current_vel;
  /// 运动进度 0~1
  double progress;
  /// 阶段：moving / stop / done
  rosidl_runtime_c__String stage;
} my_interfaces__action__ActMotorCmd_Feedback;

// Struct for a sequence of my_interfaces__action__ActMotorCmd_Feedback.
typedef struct my_interfaces__action__ActMotorCmd_Feedback__Sequence
{
  my_interfaces__action__ActMotorCmd_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__action__ActMotorCmd_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "my_interfaces/action/detail/act_motor_cmd__struct.h"

/// Struct defined in action/ActMotorCmd in the package my_interfaces.
typedef struct my_interfaces__action__ActMotorCmd_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  my_interfaces__action__ActMotorCmd_Goal goal;
} my_interfaces__action__ActMotorCmd_SendGoal_Request;

// Struct for a sequence of my_interfaces__action__ActMotorCmd_SendGoal_Request.
typedef struct my_interfaces__action__ActMotorCmd_SendGoal_Request__Sequence
{
  my_interfaces__action__ActMotorCmd_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__action__ActMotorCmd_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/ActMotorCmd in the package my_interfaces.
typedef struct my_interfaces__action__ActMotorCmd_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} my_interfaces__action__ActMotorCmd_SendGoal_Response;

// Struct for a sequence of my_interfaces__action__ActMotorCmd_SendGoal_Response.
typedef struct my_interfaces__action__ActMotorCmd_SendGoal_Response__Sequence
{
  my_interfaces__action__ActMotorCmd_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__action__ActMotorCmd_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/ActMotorCmd in the package my_interfaces.
typedef struct my_interfaces__action__ActMotorCmd_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} my_interfaces__action__ActMotorCmd_GetResult_Request;

// Struct for a sequence of my_interfaces__action__ActMotorCmd_GetResult_Request.
typedef struct my_interfaces__action__ActMotorCmd_GetResult_Request__Sequence
{
  my_interfaces__action__ActMotorCmd_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__action__ActMotorCmd_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "my_interfaces/action/detail/act_motor_cmd__struct.h"

/// Struct defined in action/ActMotorCmd in the package my_interfaces.
typedef struct my_interfaces__action__ActMotorCmd_GetResult_Response
{
  int8_t status;
  my_interfaces__action__ActMotorCmd_Result result;
} my_interfaces__action__ActMotorCmd_GetResult_Response;

// Struct for a sequence of my_interfaces__action__ActMotorCmd_GetResult_Response.
typedef struct my_interfaces__action__ActMotorCmd_GetResult_Response__Sequence
{
  my_interfaces__action__ActMotorCmd_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__action__ActMotorCmd_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "my_interfaces/action/detail/act_motor_cmd__struct.h"

/// Struct defined in action/ActMotorCmd in the package my_interfaces.
typedef struct my_interfaces__action__ActMotorCmd_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  my_interfaces__action__ActMotorCmd_Feedback feedback;
} my_interfaces__action__ActMotorCmd_FeedbackMessage;

// Struct for a sequence of my_interfaces__action__ActMotorCmd_FeedbackMessage.
typedef struct my_interfaces__action__ActMotorCmd_FeedbackMessage__Sequence
{
  my_interfaces__action__ActMotorCmd_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_interfaces__action__ActMotorCmd_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES__ACTION__DETAIL__ACT_MOTOR_CMD__STRUCT_H_
