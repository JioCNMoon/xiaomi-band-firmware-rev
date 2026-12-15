// FUN_0ca46b9c @ 0xca46b9c  (thumb)

int FUN_0ca46b9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_11;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar1 = FUN_0ca47eb0(1);
  FUN_0ca47e70(iVar1);
  uStack_11 = (undefined1)param_1;
  iVar2 = FUN_0ca4773c(&uStack_11,1,iVar1);
  if ((iVar2 < 1) ||
     (((param_1 == 10 && ((int)((uint)*(byte *)(iVar1 + 0x7e) << 0x1d) < 0)) &&
      (iVar2 = FUN_0ca47954(iVar1), iVar2 < 0)))) {
    param_1 = -1;
  }
  FUN_0ca47e80(iVar1);
  return param_1;
}


