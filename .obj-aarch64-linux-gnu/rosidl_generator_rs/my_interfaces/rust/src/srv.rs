#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to my_interfaces__srv__SrvMoveAxis_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SrvMoveAxis_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub id: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub name: std::string::String,

}



impl Default for SrvMoveAxis_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SrvMoveAxis_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SrvMoveAxis_Request {
  type RmwMsg = super::srv::rmw::SrvMoveAxis_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        id: msg.id,
        name: msg.name.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      id: msg.id,
        name: msg.name.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      id: msg.id,
      name: msg.name.to_string(),
    }
  }
}


// Corresponds to my_interfaces__srv__SrvMoveAxis_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SrvMoveAxis_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub statues: u16,

}



impl Default for SrvMoveAxis_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SrvMoveAxis_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SrvMoveAxis_Response {
  type RmwMsg = super::srv::rmw::SrvMoveAxis_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        statues: msg.statues,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      statues: msg.statues,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      statues: msg.statues,
    }
  }
}


// Corresponds to my_interfaces__srv__SrvServoCmd_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SrvServoCmd_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub master_name: std::string::String,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SrvServoCmd_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SrvServoCmd_Request {
  type RmwMsg = super::srv::rmw::SrvServoCmd_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        master_name: msg.master_name.as_str().into(),
        node_id: msg.node_id,
        command_id: msg.command_id,
        seq: msg.seq,
        aim_pos: msg.aim_pos,
        aim_vel: msg.aim_vel,
        dec: msg.dec,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        master_name: msg.master_name.as_str().into(),
      node_id: msg.node_id,
      command_id: msg.command_id,
      seq: msg.seq,
      aim_pos: msg.aim_pos,
      aim_vel: msg.aim_vel,
      dec: msg.dec,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      master_name: msg.master_name.to_string(),
      node_id: msg.node_id,
      command_id: msg.command_id,
      seq: msg.seq,
      aim_pos: msg.aim_pos,
      aim_vel: msg.aim_vel,
      dec: msg.dec,
    }
  }
}


// Corresponds to my_interfaces__srv__SrvServoCmd_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SrvServoCmd_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SrvServoCmd_Response {
  type RmwMsg = super::srv::rmw::SrvServoCmd_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        statues: msg.statues,
        act_pos: msg.act_pos,
        errid: msg.errid,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      statues: msg.statues,
      act_pos: msg.act_pos,
      errid: msg.errid,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      statues: msg.statues,
      act_pos: msg.act_pos,
      errid: msg.errid,
    }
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


