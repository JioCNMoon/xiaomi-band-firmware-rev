// dfx_device_send_events_2 @ 0xc2f7720  (thumb)

undefined4 dfx_device_send_events_2(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x10)) {
    if (param_3 != 0) {
      FUN_0c2dce70(param_2 + 0x6c,param_3);
    }
    if (param_4 != (undefined4 *)0x0) {
      FUN_0c2dce34(param_2 + 0x6c,*param_4,param_4[1]);
    }
    return 0;
  }
  return 6;
}


