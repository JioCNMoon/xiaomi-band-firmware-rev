// FUN_0c4cfbb0 @ 0xc4cfbb0  (thumb)

void FUN_0c4cfbb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c130d20(6,0x2cbb51f4,0x2cb7aa24,0x2cd28ed4,param_4);
  if (*(int *)(param_1 + 0x3c) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  FUN_0c130d20(6,0x2cbb6dc8,0x2cb7aa24,0x2cd28ed4,param_4);
  return;
}


