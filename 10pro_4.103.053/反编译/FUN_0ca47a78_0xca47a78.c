// FUN_0ca47a78 @ 0xca47a78  (thumb)

int FUN_0ca47a78(int param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_11;
  
  FUN_0ca47e70(param_2);
  uStack_11 = (undefined1)param_1;
  iVar1 = FUN_0ca4773c(&uStack_11,1,param_2);
  if ((iVar1 < 1) ||
     (((param_1 == 10 && ((int)((uint)*(byte *)(param_2 + 0x7e) << 0x1d) < 0)) &&
      (iVar1 = FUN_0ca47954(param_2), iVar1 < 0)))) {
    param_1 = -1;
  }
  FUN_0ca47e80(param_2);
  return param_1;
}


