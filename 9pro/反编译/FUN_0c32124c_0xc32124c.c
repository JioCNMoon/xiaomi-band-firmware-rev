// FUN_0c32124c @ 0xc32124c  (thumb)

int FUN_0c32124c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200d5300;
  if (param_2 == 0) {
    while ((iVar2 != 0 && ((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1e) < 0))) {
      iVar2 = *(int *)(iVar2 + -4);
    }
  }
  else {
    iVar2 = 0;
  }
  iVar1 = FUN_0c30e954(0x20);
  func_0x0c4349f0(iVar1,param_1,8);
  *(short *)(iVar1 + 8) = (short)param_2;
  if (param_3 != 0) {
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 1;
  }
  if (param_2 == 0) {
    *(byte *)(iVar1 + 0xc) = *(byte *)(iVar1 + 0xc) | 2;
  }
  FUN_0c30e990(0x200d5300,iVar2,iVar1);
  return iVar1;
}


