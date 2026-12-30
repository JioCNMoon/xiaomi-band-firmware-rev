// FUN_0c18a64c @ 0xc18a64c  (thumb)

void FUN_0c18a64c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (int *)0x0) {
    if (param_1[0x10] != 0) {
      FUN_0c1996f0(param_1[0x10],0x24,param_3,param_4,param_4);
      aod_alarm_cb(param_1[0x10]);
    }
    if (param_1[0xf] != 0) {
      (**(code **)(*(int *)(*param_1 + 0x18) + 0x2c))();
    }
    FUN_0c1996f0(param_1,0x44);
    return;
  }
  return;
}


