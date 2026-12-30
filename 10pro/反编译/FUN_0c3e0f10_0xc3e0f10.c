// FUN_0c3e0f10 @ 0xc3e0f10  (thumb)

void FUN_0c3e0f10(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2cb7b8f0,0x2cb7fb10,param_4,param_4);
  aod_alarm_cb(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (*(int *)(param_1 + 0x20) < 1) {
    return;
  }
  FUN_0c229650();
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  return;
}


