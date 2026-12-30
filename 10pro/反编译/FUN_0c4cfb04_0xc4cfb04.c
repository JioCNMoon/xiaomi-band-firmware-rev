// FUN_0c4cfb04 @ 0xc4cfb04  (thumb)

void FUN_0c4cfb04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_0c130d20(6,0x2cbb51f4,0x2cb7aa24,0x2cd28ebc,param_4);
  FUN_0c4cd674(0);
  uVar1 = (**(code **)(iRam200eb688 + 0xc))(param_1);
  __brightness_getmode(uVar1,*(undefined4 *)(param_1 + 0x3c));
  if (*(int *)(param_1 + 0x3c) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}


