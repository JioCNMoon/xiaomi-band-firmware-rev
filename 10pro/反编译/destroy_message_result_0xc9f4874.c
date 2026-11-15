// destroy_message_result @ 0xc9f4874  (FUN_0c3a2658)

void destroy_message_result(undefined4 param_1)

{
  message_btn_cb();
  func_0x0c9f3b94(param_1);
  func_0x0c9f405c(param_1);
  gesture_reject(param_1);
  phone_reminder_end(param_1);
  destroy_message(param_1);
  incoming_screen_release(param_1);
  return;
}


