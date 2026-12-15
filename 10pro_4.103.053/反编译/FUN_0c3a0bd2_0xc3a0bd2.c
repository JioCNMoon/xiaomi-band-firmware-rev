// FUN_0c3a0bd2 @ 0xc3a0bd2  (thumb)

bool FUN_0c3a0bd2(int *param_1)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined1 *apuStack_10 [2];
  
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0afa8,0x2c4);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      apuStack_10[0] = &stack0x00000004;
      iVar1 = (**(code **)(*param_1 + 0xc))(param_1,in_stack_00000000,apuStack_10);
      return iVar1 == 0;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0afa8,0x2c4);
  }
  return false;
}


