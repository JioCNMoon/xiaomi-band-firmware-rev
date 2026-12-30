// FUN_0c7a21a8 @ 0xc7a21a8  (thumb)

bool FUN_0c7a21a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *apuStack_1c [2];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_1 == (int *)0x0) {
    FUN_0c7a1978(3,0x2cc885e4,0x2cc8873c,0x118);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_1c[0] = &uStack_8;
      iVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2,apuStack_1c);
      return iVar1 == 0;
    }
    FUN_0c7a1978(3,0x2cc8868c,0x2cc8873c,0x118);
  }
  return false;
}


