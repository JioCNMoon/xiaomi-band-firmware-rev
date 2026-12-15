// FUN_0c3a0ce0 @ 0xc3a0ce0  (thumb)

bool FUN_0c3a0ce0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b018,0x301,param_4);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      iVar1 = (**(code **)(*param_1 + 0x20))();
      return iVar1 == 0;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b018,0x301,param_4);
  }
  return false;
}


