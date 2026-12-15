// FUN_0c661028 @ 0xc661028  (thumb)

void FUN_0c661028(int *param_1)

{
  int iVar1;
  undefined1 auStack_4b0 [4];
  int iStack_4ac;
  undefined1 uStack_4a8;
  
  if ((param_1 != (int *)0x0) && ((char)param_1[2] == '1')) {
    iVar1 = param_1[1];
    if ((*param_1 == 0) || (iRam20106e64 != *param_1)) {
      if (iVar1 != 0) {
        func_0x0c596e18(auStack_4b0,0,0x4a0);
        uStack_4a8 = 6;
        iStack_4ac = iVar1;
        FUN_0c8f8d24(auStack_4b0);
        return;
      }
      return;
    }
    *(int *)(iRam20106e64 + 0xe0) = iVar1;
  }
  return;
}


