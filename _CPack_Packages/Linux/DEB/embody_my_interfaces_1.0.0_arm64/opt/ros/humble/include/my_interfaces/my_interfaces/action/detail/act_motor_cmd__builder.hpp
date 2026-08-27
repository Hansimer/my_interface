// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interfaces:action/ActMotorCmd.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__ACTION__DETAIL__ACT_MOTOR_CMD__BUILDER_HPP_
#define MY_INTERFACES__ACTION__DETAIL__ACT_MOTOR_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interfaces/action/detail/act_motor_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interfaces
{

namespace action
{

namespace builder
{

class Init_ActMotorCmd_Goal_timeout
{
public:
  explicit Init_ActMotorCmd_Goal_timeout(::my_interfaces::action::ActMotorCmd_Goal & msg)
  : msg_(msg)
  {}
  ::my_interfaces::action::ActMotorCmd_Goal timeout(::my_interfaces::action::ActMotorCmd_Goal::_timeout_type arg)
  {
    msg_.timeout = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Goal msg_;
};

class Init_ActMotorCmd_Goal_execute
{
public:
  explicit Init_ActMotorCmd_Goal_execute(::my_interfaces::action::ActMotorCmd_Goal & msg)
  : msg_(msg)
  {}
  Init_ActMotorCmd_Goal_timeout execute(::my_interfaces::action::ActMotorCmd_Goal::_execute_type arg)
  {
    msg_.execute = std::move(arg);
    return Init_ActMotorCmd_Goal_timeout(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Goal msg_;
};

class Init_ActMotorCmd_Goal_acc
{
public:
  explicit Init_ActMotorCmd_Goal_acc(::my_interfaces::action::ActMotorCmd_Goal & msg)
  : msg_(msg)
  {}
  Init_ActMotorCmd_Goal_execute acc(::my_interfaces::action::ActMotorCmd_Goal::_acc_type arg)
  {
    msg_.acc = std::move(arg);
    return Init_ActMotorCmd_Goal_execute(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Goal msg_;
};

class Init_ActMotorCmd_Goal_target_vel
{
public:
  explicit Init_ActMotorCmd_Goal_target_vel(::my_interfaces::action::ActMotorCmd_Goal & msg)
  : msg_(msg)
  {}
  Init_ActMotorCmd_Goal_acc target_vel(::my_interfaces::action::ActMotorCmd_Goal::_target_vel_type arg)
  {
    msg_.target_vel = std::move(arg);
    return Init_ActMotorCmd_Goal_acc(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Goal msg_;
};

class Init_ActMotorCmd_Goal_target_pos
{
public:
  explicit Init_ActMotorCmd_Goal_target_pos(::my_interfaces::action::ActMotorCmd_Goal & msg)
  : msg_(msg)
  {}
  Init_ActMotorCmd_Goal_target_vel target_pos(::my_interfaces::action::ActMotorCmd_Goal::_target_pos_type arg)
  {
    msg_.target_pos = std::move(arg);
    return Init_ActMotorCmd_Goal_target_vel(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Goal msg_;
};

class Init_ActMotorCmd_Goal_mode
{
public:
  Init_ActMotorCmd_Goal_mode()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActMotorCmd_Goal_target_pos mode(::my_interfaces::action::ActMotorCmd_Goal::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_ActMotorCmd_Goal_target_pos(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::action::ActMotorCmd_Goal>()
{
  return my_interfaces::action::builder::Init_ActMotorCmd_Goal_mode();
}

}  // namespace my_interfaces


namespace my_interfaces
{

namespace action
{

namespace builder
{

class Init_ActMotorCmd_Result_final_pos
{
public:
  explicit Init_ActMotorCmd_Result_final_pos(::my_interfaces::action::ActMotorCmd_Result & msg)
  : msg_(msg)
  {}
  ::my_interfaces::action::ActMotorCmd_Result final_pos(::my_interfaces::action::ActMotorCmd_Result::_final_pos_type arg)
  {
    msg_.final_pos = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Result msg_;
};

class Init_ActMotorCmd_Result_msg
{
public:
  explicit Init_ActMotorCmd_Result_msg(::my_interfaces::action::ActMotorCmd_Result & msg)
  : msg_(msg)
  {}
  Init_ActMotorCmd_Result_final_pos msg(::my_interfaces::action::ActMotorCmd_Result::_msg_type arg)
  {
    msg_.msg = std::move(arg);
    return Init_ActMotorCmd_Result_final_pos(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Result msg_;
};

class Init_ActMotorCmd_Result_success
{
public:
  Init_ActMotorCmd_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActMotorCmd_Result_msg success(::my_interfaces::action::ActMotorCmd_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_ActMotorCmd_Result_msg(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::action::ActMotorCmd_Result>()
{
  return my_interfaces::action::builder::Init_ActMotorCmd_Result_success();
}

}  // namespace my_interfaces


namespace my_interfaces
{

namespace action
{

namespace builder
{

class Init_ActMotorCmd_Feedback_stage
{
public:
  explicit Init_ActMotorCmd_Feedback_stage(::my_interfaces::action::ActMotorCmd_Feedback & msg)
  : msg_(msg)
  {}
  ::my_interfaces::action::ActMotorCmd_Feedback stage(::my_interfaces::action::ActMotorCmd_Feedback::_stage_type arg)
  {
    msg_.stage = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Feedback msg_;
};

class Init_ActMotorCmd_Feedback_progress
{
public:
  explicit Init_ActMotorCmd_Feedback_progress(::my_interfaces::action::ActMotorCmd_Feedback & msg)
  : msg_(msg)
  {}
  Init_ActMotorCmd_Feedback_stage progress(::my_interfaces::action::ActMotorCmd_Feedback::_progress_type arg)
  {
    msg_.progress = std::move(arg);
    return Init_ActMotorCmd_Feedback_stage(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Feedback msg_;
};

class Init_ActMotorCmd_Feedback_current_vel
{
public:
  explicit Init_ActMotorCmd_Feedback_current_vel(::my_interfaces::action::ActMotorCmd_Feedback & msg)
  : msg_(msg)
  {}
  Init_ActMotorCmd_Feedback_progress current_vel(::my_interfaces::action::ActMotorCmd_Feedback::_current_vel_type arg)
  {
    msg_.current_vel = std::move(arg);
    return Init_ActMotorCmd_Feedback_progress(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Feedback msg_;
};

class Init_ActMotorCmd_Feedback_current_pos
{
public:
  Init_ActMotorCmd_Feedback_current_pos()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActMotorCmd_Feedback_current_vel current_pos(::my_interfaces::action::ActMotorCmd_Feedback::_current_pos_type arg)
  {
    msg_.current_pos = std::move(arg);
    return Init_ActMotorCmd_Feedback_current_vel(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::action::ActMotorCmd_Feedback>()
{
  return my_interfaces::action::builder::Init_ActMotorCmd_Feedback_current_pos();
}

}  // namespace my_interfaces


namespace my_interfaces
{

namespace action
{

namespace builder
{

class Init_ActMotorCmd_SendGoal_Request_goal
{
public:
  explicit Init_ActMotorCmd_SendGoal_Request_goal(::my_interfaces::action::ActMotorCmd_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::my_interfaces::action::ActMotorCmd_SendGoal_Request goal(::my_interfaces::action::ActMotorCmd_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_SendGoal_Request msg_;
};

class Init_ActMotorCmd_SendGoal_Request_goal_id
{
public:
  Init_ActMotorCmd_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActMotorCmd_SendGoal_Request_goal goal_id(::my_interfaces::action::ActMotorCmd_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ActMotorCmd_SendGoal_Request_goal(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::action::ActMotorCmd_SendGoal_Request>()
{
  return my_interfaces::action::builder::Init_ActMotorCmd_SendGoal_Request_goal_id();
}

}  // namespace my_interfaces


namespace my_interfaces
{

namespace action
{

namespace builder
{

class Init_ActMotorCmd_SendGoal_Response_stamp
{
public:
  explicit Init_ActMotorCmd_SendGoal_Response_stamp(::my_interfaces::action::ActMotorCmd_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::my_interfaces::action::ActMotorCmd_SendGoal_Response stamp(::my_interfaces::action::ActMotorCmd_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_SendGoal_Response msg_;
};

class Init_ActMotorCmd_SendGoal_Response_accepted
{
public:
  Init_ActMotorCmd_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActMotorCmd_SendGoal_Response_stamp accepted(::my_interfaces::action::ActMotorCmd_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_ActMotorCmd_SendGoal_Response_stamp(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::action::ActMotorCmd_SendGoal_Response>()
{
  return my_interfaces::action::builder::Init_ActMotorCmd_SendGoal_Response_accepted();
}

}  // namespace my_interfaces


namespace my_interfaces
{

namespace action
{

namespace builder
{

class Init_ActMotorCmd_GetResult_Request_goal_id
{
public:
  Init_ActMotorCmd_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::my_interfaces::action::ActMotorCmd_GetResult_Request goal_id(::my_interfaces::action::ActMotorCmd_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::action::ActMotorCmd_GetResult_Request>()
{
  return my_interfaces::action::builder::Init_ActMotorCmd_GetResult_Request_goal_id();
}

}  // namespace my_interfaces


namespace my_interfaces
{

namespace action
{

namespace builder
{

class Init_ActMotorCmd_GetResult_Response_result
{
public:
  explicit Init_ActMotorCmd_GetResult_Response_result(::my_interfaces::action::ActMotorCmd_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::my_interfaces::action::ActMotorCmd_GetResult_Response result(::my_interfaces::action::ActMotorCmd_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_GetResult_Response msg_;
};

class Init_ActMotorCmd_GetResult_Response_status
{
public:
  Init_ActMotorCmd_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActMotorCmd_GetResult_Response_result status(::my_interfaces::action::ActMotorCmd_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ActMotorCmd_GetResult_Response_result(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::action::ActMotorCmd_GetResult_Response>()
{
  return my_interfaces::action::builder::Init_ActMotorCmd_GetResult_Response_status();
}

}  // namespace my_interfaces


namespace my_interfaces
{

namespace action
{

namespace builder
{

class Init_ActMotorCmd_FeedbackMessage_feedback
{
public:
  explicit Init_ActMotorCmd_FeedbackMessage_feedback(::my_interfaces::action::ActMotorCmd_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::my_interfaces::action::ActMotorCmd_FeedbackMessage feedback(::my_interfaces::action::ActMotorCmd_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_FeedbackMessage msg_;
};

class Init_ActMotorCmd_FeedbackMessage_goal_id
{
public:
  Init_ActMotorCmd_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActMotorCmd_FeedbackMessage_feedback goal_id(::my_interfaces::action::ActMotorCmd_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_ActMotorCmd_FeedbackMessage_feedback(msg_);
  }

private:
  ::my_interfaces::action::ActMotorCmd_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interfaces::action::ActMotorCmd_FeedbackMessage>()
{
  return my_interfaces::action::builder::Init_ActMotorCmd_FeedbackMessage_goal_id();
}

}  // namespace my_interfaces

#endif  // MY_INTERFACES__ACTION__DETAIL__ACT_MOTOR_CMD__BUILDER_HPP_
