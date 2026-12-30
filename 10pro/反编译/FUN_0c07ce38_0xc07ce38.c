// FUN_0c07ce38 @ 0xc07ce38  (thumb)

void FUN_0c07ce38(int param_1,undefined1 param_2)

{
  int iVar1;
  int iStack_38;
  int iStack_34;
  undefined2 uStack_30;
  undefined4 uStack_28;
  
  if ((param_1 != 0) || (param_1 = iRam2010318c, iRam2010318c != 0)) {
    *(undefined1 *)(param_1 + 0x3b) = param_2;
    *(undefined1 *)(*(int *)(param_1 + 0x2a8) + 0x14) = param_2;
    FUN_0c0ada24(&iStack_38,0,0x1c);
    uStack_30 = 0x32;
    uStack_28 = 0;
    iStack_38 = param_1;
    iStack_34 = param_1;
    iVar1 = func_0x0c0c7900(param_1 + 0x2e0,&iStack_38,1);
    if (iVar1 == 1) {
      func_0x0c0c7900(param_1 + 0x2e0,&iStack_38,0);
      return;
    }
  }
  return;
}


