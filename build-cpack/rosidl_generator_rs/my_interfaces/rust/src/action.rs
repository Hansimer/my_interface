
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to my_interfaces__action__ActMotorCmd_Goal

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_Goal {
    /// 运动模式：pos点位 / vel速度 / home回零
    pub mode: std::string::String,

    /// 目标位置 rad
    pub target_pos: f64,

    /// 目标速度 rad/s
    pub target_vel: f64,

    /// 加速度 rad/s²
    pub acc: f64,

    /// 是否立即执行
    pub execute: bool,

    /// 运动超时时间
    pub timeout: f64,

}



impl Default for ActMotorCmd_Goal {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ActMotorCmd_Goal::default())
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_Goal {
  type RmwMsg = super::action::rmw::ActMotorCmd_Goal;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        mode: msg.mode.as_str().into(),
        target_pos: msg.target_pos,
        target_vel: msg.target_vel,
        acc: msg.acc,
        execute: msg.execute,
        timeout: msg.timeout,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        mode: msg.mode.as_str().into(),
      target_pos: msg.target_pos,
      target_vel: msg.target_vel,
      acc: msg.acc,
      execute: msg.execute,
      timeout: msg.timeout,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      mode: msg.mode.to_string(),
      target_pos: msg.target_pos,
      target_vel: msg.target_vel,
      acc: msg.acc,
      execute: msg.execute,
      timeout: msg.timeout,
    }
  }
}


// Corresponds to my_interfaces__action__ActMotorCmd_Result

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub msg: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_pos: f64,

}



impl Default for ActMotorCmd_Result {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ActMotorCmd_Result::default())
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_Result {
  type RmwMsg = super::action::rmw::ActMotorCmd_Result;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        msg: msg.msg.as_str().into(),
        final_pos: msg.final_pos,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        msg: msg.msg.as_str().into(),
      final_pos: msg.final_pos,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      msg: msg.msg.to_string(),
      final_pos: msg.final_pos,
    }
  }
}


// Corresponds to my_interfaces__action__ActMotorCmd_Feedback

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_Feedback {
    /// 当前伺服位置
    pub current_pos: f64,

    /// 当前速度
    pub current_vel: f64,

    /// 运动进度 0~1
    pub progress: f64,

    /// 阶段：moving / stop / done
    pub stage: std::string::String,

}



impl Default for ActMotorCmd_Feedback {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ActMotorCmd_Feedback::default())
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_Feedback {
  type RmwMsg = super::action::rmw::ActMotorCmd_Feedback;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        current_pos: msg.current_pos,
        current_vel: msg.current_vel,
        progress: msg.progress,
        stage: msg.stage.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      current_pos: msg.current_pos,
      current_vel: msg.current_vel,
      progress: msg.progress,
        stage: msg.stage.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      current_pos: msg.current_pos,
      current_vel: msg.current_vel,
      progress: msg.progress,
      stage: msg.stage.to_string(),
    }
  }
}


// Corresponds to my_interfaces__action__ActMotorCmd_FeedbackMessage

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::action::ActMotorCmd_Feedback,

}



impl Default for ActMotorCmd_FeedbackMessage {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ActMotorCmd_FeedbackMessage::default())
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_FeedbackMessage {
  type RmwMsg = super::action::rmw::ActMotorCmd_FeedbackMessage;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        feedback: super::action::ActMotorCmd_Feedback::into_rmw_message(std::borrow::Cow::Owned(msg.feedback)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        feedback: super::action::ActMotorCmd_Feedback::into_rmw_message(std::borrow::Cow::Borrowed(&msg.feedback)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      feedback: super::action::ActMotorCmd_Feedback::from_rmw_message(msg.feedback),
    }
  }
}






// Corresponds to my_interfaces__action__ActMotorCmd_SendGoal_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::action::ActMotorCmd_Goal,

}



impl Default for ActMotorCmd_SendGoal_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ActMotorCmd_SendGoal_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_SendGoal_Request {
  type RmwMsg = super::action::rmw::ActMotorCmd_SendGoal_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
        goal: super::action::ActMotorCmd_Goal::into_rmw_message(std::borrow::Cow::Owned(msg.goal)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
        goal: super::action::ActMotorCmd_Goal::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
      goal: super::action::ActMotorCmd_Goal::from_rmw_message(msg.goal),
    }
  }
}


// Corresponds to my_interfaces__action__ActMotorCmd_SendGoal_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::Time,

}



impl Default for ActMotorCmd_SendGoal_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ActMotorCmd_SendGoal_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_SendGoal_Response {
  type RmwMsg = super::action::rmw::ActMotorCmd_SendGoal_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Owned(msg.stamp)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      accepted: msg.accepted,
        stamp: builtin_interfaces::msg::Time::into_rmw_message(std::borrow::Cow::Borrowed(&msg.stamp)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      accepted: msg.accepted,
      stamp: builtin_interfaces::msg::Time::from_rmw_message(msg.stamp),
    }
  }
}


// Corresponds to my_interfaces__action__ActMotorCmd_GetResult_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::UUID,

}



impl Default for ActMotorCmd_GetResult_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ActMotorCmd_GetResult_Request::default())
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_GetResult_Request {
  type RmwMsg = super::action::rmw::ActMotorCmd_GetResult_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Owned(msg.goal_id)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        goal_id: unique_identifier_msgs::msg::UUID::into_rmw_message(std::borrow::Cow::Borrowed(&msg.goal_id)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      goal_id: unique_identifier_msgs::msg::UUID::from_rmw_message(msg.goal_id),
    }
  }
}


// Corresponds to my_interfaces__action__ActMotorCmd_GetResult_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::action::ActMotorCmd_Result,

}



impl Default for ActMotorCmd_GetResult_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::action::rmw::ActMotorCmd_GetResult_Response::default())
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_GetResult_Response {
  type RmwMsg = super::action::rmw::ActMotorCmd_GetResult_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        status: msg.status,
        result: super::action::ActMotorCmd_Result::into_rmw_message(std::borrow::Cow::Owned(msg.result)).into_owned(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      status: msg.status,
        result: super::action::ActMotorCmd_Result::into_rmw_message(std::borrow::Cow::Borrowed(&msg.result)).into_owned(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      status: msg.status,
      result: super::action::ActMotorCmd_Result::from_rmw_message(msg.result),
    }
  }
}






#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__my_interfaces__action__ActMotorCmd_SendGoal() -> *const std::ffi::c_void;
}

// Corresponds to my_interfaces__action__ActMotorCmd_SendGoal
#[allow(missing_docs, non_camel_case_types)]
pub struct ActMotorCmd_SendGoal;

impl rosidl_runtime_rs::Service for ActMotorCmd_SendGoal {
    type Request = ActMotorCmd_SendGoal_Request;
    type Response = ActMotorCmd_SendGoal_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__my_interfaces__action__ActMotorCmd_SendGoal() }
    }
}




#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__my_interfaces__action__ActMotorCmd_GetResult() -> *const std::ffi::c_void;
}

// Corresponds to my_interfaces__action__ActMotorCmd_GetResult
#[allow(missing_docs, non_camel_case_types)]
pub struct ActMotorCmd_GetResult;

impl rosidl_runtime_rs::Service for ActMotorCmd_GetResult {
    type Request = ActMotorCmd_GetResult_Request;
    type Response = ActMotorCmd_GetResult_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__my_interfaces__action__ActMotorCmd_GetResult() }
    }
}






#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_action_type_support_handle__my_interfaces__action__ActMotorCmd() -> *const std::ffi::c_void;
}

// Corresponds to my_interfaces__action__ActMotorCmd
#[allow(missing_docs, non_camel_case_types)]
pub struct ActMotorCmd;

impl rosidl_runtime_rs::Action for ActMotorCmd {
  // --- Associated types for client library users ---
  /// The goal message defined in the action definition.
  type Goal = ActMotorCmd_Goal;

  /// The result message defined in the action definition.
  type Result = ActMotorCmd_Result;

  /// The feedback message defined in the action definition.
  type Feedback = ActMotorCmd_Feedback;

  // --- Associated types for client library implementation ---
  /// The feedback message with generic fields which wraps the feedback message.
  type FeedbackMessage = super::action::ActMotorCmd_FeedbackMessage;

  /// The send_goal service using a wrapped version of the goal message as a request.
  type SendGoalService = super::action::ActMotorCmd_SendGoal;

  /// The generic service to cancel a goal.
  type CancelGoalService = action_msgs::srv::rmw::CancelGoal;

  /// The get_result service using a wrapped version of the result message as a response.
  type GetResultService = super::action::ActMotorCmd_GetResult;

  // --- Methods for client library implementation ---
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_action_type_support_handle__my_interfaces__action__ActMotorCmd() }
  }

  fn create_goal_request(
    goal_id: &[u8; 16],
    goal: super::action::rmw::ActMotorCmd_Goal,
  ) -> super::action::rmw::ActMotorCmd_SendGoal_Request {
   super::action::rmw::ActMotorCmd_SendGoal_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
      goal,
    }
  }

  fn split_goal_request(
    request: super::action::rmw::ActMotorCmd_SendGoal_Request,
  ) -> (
    [u8; 16],
   super::action::rmw::ActMotorCmd_Goal,
  ) {
    (request.goal_id.uuid, request.goal)
  }

  fn create_goal_response(
    accepted: bool,
    stamp: (i32, u32),
  ) -> super::action::rmw::ActMotorCmd_SendGoal_Response {
   super::action::rmw::ActMotorCmd_SendGoal_Response {
      accepted,
      stamp: builtin_interfaces::msg::rmw::Time {
        sec: stamp.0,
        nanosec: stamp.1,
      },
    }
  }

  fn get_goal_response_accepted(
    response: &super::action::rmw::ActMotorCmd_SendGoal_Response,
  ) -> bool {
    response.accepted
  }

  fn get_goal_response_stamp(
    response: &super::action::rmw::ActMotorCmd_SendGoal_Response,
  ) -> (i32, u32) {
    (response.stamp.sec, response.stamp.nanosec)
  }

  fn create_feedback_message(
    goal_id: &[u8; 16],
    feedback: super::action::rmw::ActMotorCmd_Feedback,
  ) -> super::action::rmw::ActMotorCmd_FeedbackMessage {
    let mut message = super::action::rmw::ActMotorCmd_FeedbackMessage::default();
    message.goal_id.uuid = *goal_id;
    message.feedback = feedback;
    message
  }

  fn split_feedback_message(
    feedback: super::action::rmw::ActMotorCmd_FeedbackMessage,
  ) -> (
    [u8; 16],
   super::action::rmw::ActMotorCmd_Feedback,
  ) {
    (feedback.goal_id.uuid, feedback.feedback)
  }

  fn create_result_request(
    goal_id: &[u8; 16],
  ) -> super::action::rmw::ActMotorCmd_GetResult_Request {
   super::action::rmw::ActMotorCmd_GetResult_Request {
      goal_id: unique_identifier_msgs::msg::rmw::UUID { uuid: *goal_id },
    }
  }

  fn get_result_request_uuid(
    request: &super::action::rmw::ActMotorCmd_GetResult_Request,
  ) -> &[u8; 16] {
    &request.goal_id.uuid
  }

  fn create_result_response(
    status: i8,
    result: super::action::rmw::ActMotorCmd_Result,
  ) -> super::action::rmw::ActMotorCmd_GetResult_Response {
   super::action::rmw::ActMotorCmd_GetResult_Response {
      status,
      result,
    }
  }

  fn split_result_response(
    response: super::action::rmw::ActMotorCmd_GetResult_Response
  ) -> (
    i8,
   super::action::rmw::ActMotorCmd_Result,
  ) {
    (response.status, response.result)
  }
}


