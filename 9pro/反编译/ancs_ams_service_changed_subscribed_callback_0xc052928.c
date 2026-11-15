// ancs_ams_service_changed_subscribed_callback @ 0xc052928  (thumb)

void ancs_ams_service_changed_subscribed_callback(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5dc1d0,0x692,0);
  }
  uVar1 = FUN_0c043d90();
  *(undefined8 *)(param_1 + 0xf0) = uVar1;
  if (*(char *)(param_1 + 0x1076) != '\0') {
    dots_sample(0,param_1 + 0x128,&UNK_0c0d2929,param_1,*(uint *)(param_1 + 0x1054) / 100,0);
  }
  func_0x0c4349c0(param_1 + 0x1072,0,4);
  check_ctkd_in_finish(param_1);
  if (*(char *)(param_1 + 0x1078) != '\0') {
    bind_new_notify(param_1);
  }
  finish_state_handle_event(param_1);
  return;
}


