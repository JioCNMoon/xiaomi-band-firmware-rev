// dfx_device_send_events @ 0xc2f7721  (thumb)

undefined4 dfx_device_send_events(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  if (*(int *)(param_2 + 0x48) != *(int *)(param_1 + 0x10)) {
    return 6;
  }
  if (param_3 != 0) {
    func_0x0c2dce70(param_2 + 0x6c,param_3);
  }
  if (param_4 != (undefined4 *)0x0) {
    func_0x0c2dce34(param_2 + 0x6c,*param_4,param_4[1]);
  }
  return 0;
}


