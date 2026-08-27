#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__msg__MsgInfoAxisStatues() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__msg__MsgInfoAxisStatues__init(msg: *mut MsgInfoAxisStatues) -> bool;
    fn my_interfaces__msg__MsgInfoAxisStatues__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MsgInfoAxisStatues>, size: usize) -> bool;
    fn my_interfaces__msg__MsgInfoAxisStatues__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MsgInfoAxisStatues>);
    fn my_interfaces__msg__MsgInfoAxisStatues__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MsgInfoAxisStatues>, out_seq: *mut rosidl_runtime_rs::Sequence<MsgInfoAxisStatues>) -> bool;
}

// Corresponds to my_interfaces__msg__MsgInfoAxisStatues
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MsgInfoAxisStatues {

    // This member is not documented.
    #[allow(missing_docs)]
    pub id: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub name: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ctrlword: i16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub staword: i16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub actpos: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub aimpos: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub actvel: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub aimvel: f32,

}



impl Default for MsgInfoAxisStatues {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__msg__MsgInfoAxisStatues__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__msg__MsgInfoAxisStatues__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MsgInfoAxisStatues {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__msg__MsgInfoAxisStatues__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__msg__MsgInfoAxisStatues__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__msg__MsgInfoAxisStatues__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MsgInfoAxisStatues {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MsgInfoAxisStatues where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/msg/MsgInfoAxisStatues";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__msg__MsgInfoAxisStatues() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__msg__MsgJointStateCmd() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__msg__MsgJointStateCmd__init(msg: *mut MsgJointStateCmd) -> bool;
    fn my_interfaces__msg__MsgJointStateCmd__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MsgJointStateCmd>, size: usize) -> bool;
    fn my_interfaces__msg__MsgJointStateCmd__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MsgJointStateCmd>);
    fn my_interfaces__msg__MsgJointStateCmd__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MsgJointStateCmd>, out_seq: *mut rosidl_runtime_rs::Sequence<MsgJointStateCmd>) -> bool;
}

// Corresponds to my_interfaces__msg__MsgJointStateCmd
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Include JointState message

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MsgJointStateCmd {

    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_state: sensor_msgs::msg::rmw::JointState,


    // This member is not documented.
    #[allow(missing_docs)]
    pub commanding: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub errid: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbusy: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bdone: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub req: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub info: rosidl_runtime_rs::String,

}



impl Default for MsgJointStateCmd {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__msg__MsgJointStateCmd__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__msg__MsgJointStateCmd__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MsgJointStateCmd {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__msg__MsgJointStateCmd__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__msg__MsgJointStateCmd__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__msg__MsgJointStateCmd__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MsgJointStateCmd {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MsgJointStateCmd where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/msg/MsgJointStateCmd";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__msg__MsgJointStateCmd() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__msg__MsgInfoLedCmd() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__msg__MsgInfoLedCmd__init(msg: *mut MsgInfoLedCmd) -> bool;
    fn my_interfaces__msg__MsgInfoLedCmd__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MsgInfoLedCmd>, size: usize) -> bool;
    fn my_interfaces__msg__MsgInfoLedCmd__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MsgInfoLedCmd>);
    fn my_interfaces__msg__MsgInfoLedCmd__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MsgInfoLedCmd>, out_seq: *mut rosidl_runtime_rs::Sequence<MsgInfoLedCmd>) -> bool;
}

// Corresponds to my_interfaces__msg__MsgInfoLedCmd
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MsgInfoLedCmd {

    // This member is not documented.
    #[allow(missing_docs)]
    pub id: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub name: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub runmode: i16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub color: i16,

}



impl Default for MsgInfoLedCmd {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__msg__MsgInfoLedCmd__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__msg__MsgInfoLedCmd__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MsgInfoLedCmd {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__msg__MsgInfoLedCmd__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__msg__MsgInfoLedCmd__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__msg__MsgInfoLedCmd__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MsgInfoLedCmd {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MsgInfoLedCmd where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/msg/MsgInfoLedCmd";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__msg__MsgInfoLedCmd() }
  }
}


