
#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_Goal() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__action__ActMotorCmd_Goal__init(msg: *mut ActMotorCmd_Goal) -> bool;
    fn my_interfaces__action__ActMotorCmd_Goal__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_Goal>, size: usize) -> bool;
    fn my_interfaces__action__ActMotorCmd_Goal__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_Goal>);
    fn my_interfaces__action__ActMotorCmd_Goal__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActMotorCmd_Goal>, out_seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_Goal>) -> bool;
}

// Corresponds to my_interfaces__action__ActMotorCmd_Goal
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_Goal {
    /// 运动模式：pos点位 / vel速度 / home回零
    pub mode: rosidl_runtime_rs::String,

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
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__action__ActMotorCmd_Goal__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__action__ActMotorCmd_Goal__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActMotorCmd_Goal {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_Goal__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_Goal__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_Goal__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_Goal {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActMotorCmd_Goal where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/action/ActMotorCmd_Goal";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_Goal() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_Result() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__action__ActMotorCmd_Result__init(msg: *mut ActMotorCmd_Result) -> bool;
    fn my_interfaces__action__ActMotorCmd_Result__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_Result>, size: usize) -> bool;
    fn my_interfaces__action__ActMotorCmd_Result__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_Result>);
    fn my_interfaces__action__ActMotorCmd_Result__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActMotorCmd_Result>, out_seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_Result>) -> bool;
}

// Corresponds to my_interfaces__action__ActMotorCmd_Result
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_Result {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub msg: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub final_pos: f64,

}



impl Default for ActMotorCmd_Result {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__action__ActMotorCmd_Result__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__action__ActMotorCmd_Result__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActMotorCmd_Result {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_Result__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_Result__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_Result__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_Result {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActMotorCmd_Result where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/action/ActMotorCmd_Result";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_Result() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_Feedback() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__action__ActMotorCmd_Feedback__init(msg: *mut ActMotorCmd_Feedback) -> bool;
    fn my_interfaces__action__ActMotorCmd_Feedback__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_Feedback>, size: usize) -> bool;
    fn my_interfaces__action__ActMotorCmd_Feedback__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_Feedback>);
    fn my_interfaces__action__ActMotorCmd_Feedback__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActMotorCmd_Feedback>, out_seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_Feedback>) -> bool;
}

// Corresponds to my_interfaces__action__ActMotorCmd_Feedback
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_Feedback {
    /// 当前伺服位置
    pub current_pos: f64,

    /// 当前速度
    pub current_vel: f64,

    /// 运动进度 0~1
    pub progress: f64,

    /// 阶段：moving / stop / done
    pub stage: rosidl_runtime_rs::String,

}



impl Default for ActMotorCmd_Feedback {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__action__ActMotorCmd_Feedback__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__action__ActMotorCmd_Feedback__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActMotorCmd_Feedback {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_Feedback__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_Feedback__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_Feedback__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_Feedback {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActMotorCmd_Feedback where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/action/ActMotorCmd_Feedback";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_Feedback() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_FeedbackMessage() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__action__ActMotorCmd_FeedbackMessage__init(msg: *mut ActMotorCmd_FeedbackMessage) -> bool;
    fn my_interfaces__action__ActMotorCmd_FeedbackMessage__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_FeedbackMessage>, size: usize) -> bool;
    fn my_interfaces__action__ActMotorCmd_FeedbackMessage__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_FeedbackMessage>);
    fn my_interfaces__action__ActMotorCmd_FeedbackMessage__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActMotorCmd_FeedbackMessage>, out_seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_FeedbackMessage>) -> bool;
}

// Corresponds to my_interfaces__action__ActMotorCmd_FeedbackMessage
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_FeedbackMessage {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub feedback: super::super::action::rmw::ActMotorCmd_Feedback,

}



impl Default for ActMotorCmd_FeedbackMessage {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__action__ActMotorCmd_FeedbackMessage__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__action__ActMotorCmd_FeedbackMessage__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActMotorCmd_FeedbackMessage {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_FeedbackMessage__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_FeedbackMessage__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_FeedbackMessage__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_FeedbackMessage {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActMotorCmd_FeedbackMessage where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/action/ActMotorCmd_FeedbackMessage";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_FeedbackMessage() }
  }
}




#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_SendGoal_Request() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__action__ActMotorCmd_SendGoal_Request__init(msg: *mut ActMotorCmd_SendGoal_Request) -> bool;
    fn my_interfaces__action__ActMotorCmd_SendGoal_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_SendGoal_Request>, size: usize) -> bool;
    fn my_interfaces__action__ActMotorCmd_SendGoal_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_SendGoal_Request>);
    fn my_interfaces__action__ActMotorCmd_SendGoal_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActMotorCmd_SendGoal_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_SendGoal_Request>) -> bool;
}

// Corresponds to my_interfaces__action__ActMotorCmd_SendGoal_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_SendGoal_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,


    // This member is not documented.
    #[allow(missing_docs)]
    pub goal: super::super::action::rmw::ActMotorCmd_Goal,

}



impl Default for ActMotorCmd_SendGoal_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__action__ActMotorCmd_SendGoal_Request__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__action__ActMotorCmd_SendGoal_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActMotorCmd_SendGoal_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_SendGoal_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_SendGoal_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_SendGoal_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_SendGoal_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActMotorCmd_SendGoal_Request where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/action/ActMotorCmd_SendGoal_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_SendGoal_Request() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_SendGoal_Response() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__action__ActMotorCmd_SendGoal_Response__init(msg: *mut ActMotorCmd_SendGoal_Response) -> bool;
    fn my_interfaces__action__ActMotorCmd_SendGoal_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_SendGoal_Response>, size: usize) -> bool;
    fn my_interfaces__action__ActMotorCmd_SendGoal_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_SendGoal_Response>);
    fn my_interfaces__action__ActMotorCmd_SendGoal_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActMotorCmd_SendGoal_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_SendGoal_Response>) -> bool;
}

// Corresponds to my_interfaces__action__ActMotorCmd_SendGoal_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_SendGoal_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub accepted: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub stamp: builtin_interfaces::msg::rmw::Time,

}



impl Default for ActMotorCmd_SendGoal_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__action__ActMotorCmd_SendGoal_Response__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__action__ActMotorCmd_SendGoal_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActMotorCmd_SendGoal_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_SendGoal_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_SendGoal_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_SendGoal_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_SendGoal_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActMotorCmd_SendGoal_Response where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/action/ActMotorCmd_SendGoal_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_SendGoal_Response() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_GetResult_Request() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__action__ActMotorCmd_GetResult_Request__init(msg: *mut ActMotorCmd_GetResult_Request) -> bool;
    fn my_interfaces__action__ActMotorCmd_GetResult_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_GetResult_Request>, size: usize) -> bool;
    fn my_interfaces__action__ActMotorCmd_GetResult_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_GetResult_Request>);
    fn my_interfaces__action__ActMotorCmd_GetResult_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActMotorCmd_GetResult_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_GetResult_Request>) -> bool;
}

// Corresponds to my_interfaces__action__ActMotorCmd_GetResult_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_GetResult_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub goal_id: unique_identifier_msgs::msg::rmw::UUID,

}



impl Default for ActMotorCmd_GetResult_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__action__ActMotorCmd_GetResult_Request__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__action__ActMotorCmd_GetResult_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActMotorCmd_GetResult_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_GetResult_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_GetResult_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_GetResult_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_GetResult_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActMotorCmd_GetResult_Request where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/action/ActMotorCmd_GetResult_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_GetResult_Request() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_GetResult_Response() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__action__ActMotorCmd_GetResult_Response__init(msg: *mut ActMotorCmd_GetResult_Response) -> bool;
    fn my_interfaces__action__ActMotorCmd_GetResult_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_GetResult_Response>, size: usize) -> bool;
    fn my_interfaces__action__ActMotorCmd_GetResult_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_GetResult_Response>);
    fn my_interfaces__action__ActMotorCmd_GetResult_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<ActMotorCmd_GetResult_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<ActMotorCmd_GetResult_Response>) -> bool;
}

// Corresponds to my_interfaces__action__ActMotorCmd_GetResult_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct ActMotorCmd_GetResult_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub status: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub result: super::super::action::rmw::ActMotorCmd_Result,

}



impl Default for ActMotorCmd_GetResult_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__action__ActMotorCmd_GetResult_Response__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__action__ActMotorCmd_GetResult_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for ActMotorCmd_GetResult_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_GetResult_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_GetResult_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__action__ActMotorCmd_GetResult_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for ActMotorCmd_GetResult_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for ActMotorCmd_GetResult_Response where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/action/ActMotorCmd_GetResult_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__action__ActMotorCmd_GetResult_Response() }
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


