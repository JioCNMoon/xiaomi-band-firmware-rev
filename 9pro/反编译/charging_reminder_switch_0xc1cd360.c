// charging_reminder_switch @ 0xc1cd360  (thumb)

void charging_reminder_switch(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((int)((uint)*(byte *)(*piRam200bf4a4 + 0x10) << 0x19) < 0) {
    iVar1 = func_0x0c1d79dc(*(undefined4 *)(param_1 + 8));
    func_0x0c066740(*(undefined4 *)(param_1 + 4),iVar1 << 2);
  }
  record_test_stop_btn_event_cb(param_1,param_2);
  FUN_0c1c7a8c(param_1,param_2,param_3);
  return;
}


