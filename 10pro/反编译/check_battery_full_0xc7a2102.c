// check_battery_full @ 0xc7a2102  (thumb)

bool check_battery_full(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined4 param_5)

{
  int iVar1;
  undefined1 *apuStack_14 [2];
  
  if (param_1 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc88708,0x105);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_14[0] = &stack0x00000004;
      iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,apuStack_14,param_5);
      return iVar1 == 0;
    }
    FUN_0c7a1978(3,0x2cc8868c,0x2cc88708,0x105);
  }
  return false;
}


