// FUN_0c14554c @ 0xc14554c  (thumb)

int FUN_0c14554c(int param_1)

{
  int iVar1;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  undefined4 uStack_28;
  
  if ((param_1 == 0) && (param_1 = iRam20101320, iRam20101320 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x318);
    if (iVar1 != 0) {
      FUN_0c17a1f8(&iStack_38,0,0x1c);
      uStack_30 = 0x3f;
      uStack_28 = 0;
      iStack_38 = param_1;
      iStack_34 = param_1;
      iVar1 = func_0x0c1961f4(param_1 + 0x2e0,&iStack_38,1);
      if (iVar1 == 1) {
        iVar1 = func_0x0c1961f4(param_1 + 0x2e0,&iStack_38,0);
      }
    }
  }
  return iVar1;
}


