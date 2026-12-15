// FUN_0c6b588c @ 0xc6b588c  (thumb)

int FUN_0c6b588c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597788(iRam20108c7c);
  if (iVar1 == 0) {
    iVar1 = FUN_0c81ea28(0x150);
    if (iVar1 == 0) {
      return 0;
    }
    if (iRam20108c7c != 0) {
      func_0x0c5963e8(iRam20108c7c,iVar1);
      iVar2 = FUN_0c6b40a4(0x200dc8c8,param_1);
      if (iVar2 == 0) {
        FUN_0c81eb1c(iVar1);
        *(undefined4 *)(iRam20108c7c + 0x34) = 0;
        return 0;
      }
      goto LAB_0c6b58ac;
    }
  }
  iVar2 = FUN_0c6b40a4(0x200dc8c8,param_1);
  if (iVar2 == 0) {
    return 0;
  }
LAB_0c6b58ac:
  if (param_1 == 0) {
    param_1 = 0x2cbbd4ec;
  }
  FUN_0ca4ef40(6,0,0x2cc69acc,0x2cc68e54,0x2cdd0974,param_1);
  return iVar1;
}


