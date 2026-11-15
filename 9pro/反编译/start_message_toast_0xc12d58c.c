// start_message_toast @ 0xc12d58c  (thumb)

void start_message_toast(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1a) < 0) {
    if (*(int *)(param_1 + 400) == 0) {
      if (param_2 < 3) {
        func_0x0c06b7aa(param_2 * 3 + 0x2c6567d4,2,1,*(undefined4 *)(param_1 + 0x130));
        func_0x0c06b7aa(param_3,param_4,1,*(undefined4 *)(param_1 + 0x130));
      }
    }
    else {
      func_0x0c125ee4(param_1,1);
      (**(code **)(param_1 + 400))(param_1,param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x134))
      ;
      func_0x0c125ee4(param_1,0);
    }
  }
  return;
}


