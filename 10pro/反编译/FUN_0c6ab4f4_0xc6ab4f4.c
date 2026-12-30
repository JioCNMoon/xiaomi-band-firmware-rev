// FUN_0c6ab4f4 @ 0xc6ab4f4  (thumb)

void FUN_0c6ab4f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  if (param_1 != 0) {
    FUN_0c6950d4(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0x94) = 0;
    FUN_0c6950d4(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0x98) = 0;
    FUN_0c6950d4(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0x9c) = 0;
    FUN_0c6950d4(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_0c6950d4(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0xa4) = 0;
    aod_alarm_cb(param_1,extraout_r1,param_3,param_4);
    return;
  }
  return;
}


