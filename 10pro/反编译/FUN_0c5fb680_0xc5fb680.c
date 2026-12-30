// FUN_0c5fb680 @ 0xc5fb680  (thumb)

void FUN_0c5fb680(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  FUN_0c130d20(4,0x2cc01d40,0x2cc018a8,0x2cd452c4,param_4);
  return;
}


