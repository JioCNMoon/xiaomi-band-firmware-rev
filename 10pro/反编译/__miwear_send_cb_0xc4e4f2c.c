// __miwear_send_cb @ 0xc4e4f2c  (FUN_0c3a2658)

void __miwear_send_cb(undefined4 param_1,undefined1 *param_2)

{
  func_0x0c4c9188(param_1,*param_2,(int)*(short *)(param_2 + 4),(int)*(short *)(param_2 + 6));
  if (*(int *)(param_2 + 0xc) != 0) {
    func_0x0c4c8420(param_1);
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    return;
  }
  func_0x0c4c80e8(param_1);
  return;
}


