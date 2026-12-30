// FUN_0c7a2100 @ 0xc7a2100  (thumb)

bool FUN_0c7a2100(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *apuStack_1c [2];
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  if (param_1 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc88708,0x105);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_1c[0] = &uStack_4;
      iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,apuStack_1c,param_3);
      return iVar1 == 0;
    }
    FUN_0c7a1978(3,0x2cc8868c,0x2cc88708,0x105);
  }
  return false;
}


