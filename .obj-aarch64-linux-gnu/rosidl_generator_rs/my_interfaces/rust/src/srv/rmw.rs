#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__srv__SrvMoveAxis_Request() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__srv__SrvMoveAxis_Request__init(msg: *mut SrvMoveAxis_Request) -> bool;
    fn my_interfaces__srv__SrvMoveAxis_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SrvMoveAxis_Request>, size: usize) -> bool;
    fn my_interfaces__srv__SrvMoveAxis_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SrvMoveAxis_Request>);
    fn my_interfaces__srv__SrvMoveAxis_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SrvMoveAxis_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SrvMoveAxis_Request>) -> bool;
}

// Corresponds to my_interfaces__srv__SrvMoveAxis_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SrvMoveAxis_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub id: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub name: rosidl_runtime_rs::String,

}



impl Default for SrvMoveAxis_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__srv__SrvMoveAxis_Request__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__srv__SrvMoveAxis_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SrvMoveAxis_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvMoveAxis_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvMoveAxis_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvMoveAxis_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SrvMoveAxis_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SrvMoveAxis_Request where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/srv/SrvMoveAxis_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__srv__SrvMoveAxis_Request() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__srv__SrvMoveAxis_Response() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__srv__SrvMoveAxis_Response__init(msg: *mut SrvMoveAxis_Response) -> bool;
    fn my_interfaces__srv__SrvMoveAxis_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SrvMoveAxis_Response>, size: usize) -> bool;
    fn my_interfaces__srv__SrvMoveAxis_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SrvMoveAxis_Response>);
    fn my_interfaces__srv__SrvMoveAxis_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SrvMoveAxis_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SrvMoveAxis_Response>) -> bool;
}

// Corresponds to my_interfaces__srv__SrvMoveAxis_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SrvMoveAxis_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub statues: u16,

}



impl Default for SrvMoveAxis_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__srv__SrvMoveAxis_Response__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__srv__SrvMoveAxis_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SrvMoveAxis_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvMoveAxis_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvMoveAxis_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvMoveAxis_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SrvMoveAxis_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SrvMoveAxis_Response where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/srv/SrvMoveAxis_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__srv__SrvMoveAxis_Response() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__srv__SrvServoCmd_Request() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__srv__SrvServoCmd_Request__init(msg: *mut SrvServoCmd_Request) -> bool;
    fn my_interfaces__srv__SrvServoCmd_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SrvServoCmd_Request>, size: usize) -> bool;
    fn my_interfaces__srv__SrvServoCmd_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SrvServoCmd_Request>);
    fn my_interfaces__srv__SrvServoCmd_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SrvServoCmd_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SrvServoCmd_Request>) -> bool;
}

// Corresponds to my_interfaces__srv__SrvServoCmd_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SrvServoCmd_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub master_name: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub node_id: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub command_id: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub seq: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub aim_pos: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub aim_vel: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub dec: f32,

}



impl Default for SrvServoCmd_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__srv__SrvServoCmd_Request__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__srv__SrvServoCmd_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SrvServoCmd_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvServoCmd_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvServoCmd_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvServoCmd_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SrvServoCmd_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SrvServoCmd_Request where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/srv/SrvServoCmd_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__srv__SrvServoCmd_Request() }
  }
}


#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__srv__SrvServoCmd_Response() -> *const std::ffi::c_void;
}

#[link(name = "my_interfaces__rosidl_generator_c")]
extern "C" {
    fn my_interfaces__srv__SrvServoCmd_Response__init(msg: *mut SrvServoCmd_Response) -> bool;
    fn my_interfaces__srv__SrvServoCmd_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SrvServoCmd_Response>, size: usize) -> bool;
    fn my_interfaces__srv__SrvServoCmd_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SrvServoCmd_Response>);
    fn my_interfaces__srv__SrvServoCmd_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SrvServoCmd_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SrvServoCmd_Response>) -> bool;
}

// Corresponds to my_interfaces__srv__SrvServoCmd_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SrvServoCmd_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub statues: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub act_pos: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub errid: u8,

}



impl Default for SrvServoCmd_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interfaces__srv__SrvServoCmd_Response__init(&mut msg as *mut _) {
        panic!("Call to my_interfaces__srv__SrvServoCmd_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SrvServoCmd_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvServoCmd_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvServoCmd_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interfaces__srv__SrvServoCmd_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SrvServoCmd_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SrvServoCmd_Response where Self: Sized {
  const TYPE_NAME: &'static str = "my_interfaces/srv/SrvServoCmd_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interfaces__srv__SrvServoCmd_Response() }
  }
}






#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__my_interfaces__srv__SrvMoveAxis() -> *const std::ffi::c_void;
}

// Corresponds to my_interfaces__srv__SrvMoveAxis
#[allow(missing_docs, non_camel_case_types)]
pub struct SrvMoveAxis;

impl rosidl_runtime_rs::Service for SrvMoveAxis {
    type Request = SrvMoveAxis_Request;
    type Response = SrvMoveAxis_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__my_interfaces__srv__SrvMoveAxis() }
    }
}




#[link(name = "my_interfaces__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__my_interfaces__srv__SrvServoCmd() -> *const std::ffi::c_void;
}

// Corresponds to my_interfaces__srv__SrvServoCmd
#[allow(missing_docs, non_camel_case_types)]
pub struct SrvServoCmd;

impl rosidl_runtime_rs::Service for SrvServoCmd {
    type Request = SrvServoCmd_Request;
    type Response = SrvServoCmd_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__my_interfaces__srv__SrvServoCmd() }
    }
}


