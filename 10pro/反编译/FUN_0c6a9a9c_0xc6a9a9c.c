// FUN_0c6a9a9c @ 0xc6a9a9c  (thumb)

void FUN_0c6a9a9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if (param_1 != 0) {
    FUN_0c6ab4f4(*(undefined4 *)(param_1 + 0x100));
    FUN_0c6a739e(*(undefined4 *)(param_1 + 0x1d4));
    FUN_0c6a8fb4(*(undefined4 *)(param_1 + 0x104));
    *(undefined4 *)(param_1 + 0x104) = 0;
    FUN_0c6a8b30(*(undefined4 *)(param_1 + 0x228));
    *(undefined4 *)(param_1 + 0x228) = 0;
    FUN_0c6b32ac(*(undefined4 *)(param_1 + 0x22c));
    *(undefined4 *)(param_1 + 0x22c) = 0;
    aod_alarm_cb(param_1,extraout_r1,param_3,param_4);
    return;
  }
  return;
}


