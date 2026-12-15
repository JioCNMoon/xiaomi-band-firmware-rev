// FUN_0c3a0bd0 @ 0xc3a0bd0  (thumb)

bool FUN_0c3a0bd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *apuStack_1c [2];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afa8,0x2c4);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_1c[0] = &uStack_8;
      iVar1 = (**(code **)(*param_1 + 0xc))(param_1,param_2,apuStack_1c);
      return iVar1 == 0;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afa8,0x2c4);
  }
  return false;
}


