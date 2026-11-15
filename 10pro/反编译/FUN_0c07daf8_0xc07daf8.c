// FUN_0c07daf8 @ 0xc07daf8  (FUN_0c3a2658)

int FUN_0c07daf8(int param_1)

{
  int iVar1;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  undefined4 uStack_28;
  
  if ((param_1 == 0) && (param_1 = iRam2010318c, iRam2010318c == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x314);
    if (iVar1 != 0) {
      func_0x0c0ada24(&iStack_38,0,0x1c);
      uStack_30 = 0x3c;
      uStack_28 = 0;
      iStack_38 = param_1;
      iStack_34 = param_1;
      iVar1 = func_0x0c0c7900(param_1 + 0x2e0,&iStack_38,1);
      if (iVar1 == 1) {
        iVar1 = func_0x0c0c7900(param_1 + 0x2e0,&iStack_38,0);
      }
    }
  }
  return iVar1;
}


