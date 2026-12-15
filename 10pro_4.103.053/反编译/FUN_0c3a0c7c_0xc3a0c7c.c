// FUN_0c3a0c7c @ 0xc3a0c7c  (thumb)

bool FUN_0c3a0c7c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *apuStack_1c [2];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b000,0x2ed);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_1c[0] = &uStack_8;
      iVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2,apuStack_1c);
      return iVar1 == 0;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b000,0x2ed);
  }
  return false;
}


