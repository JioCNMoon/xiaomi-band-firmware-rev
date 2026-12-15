// FUN_0c6b597c @ 0xc6b597c  (thumb)

int FUN_0c6b597c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c597788(iRam20108c78);
  if (iVar1 == 0) {
    iVar1 = FUN_0c86d6c4(param_2);
    if (iVar1 == 0) {
      return 0;
    }
    if (iRam20108c78 != 0) {
      func_0x0c5963e8(iRam20108c78,iVar1);
      iVar2 = FUN_0c6b40a4(0x200dc8c0,param_1);
      if (iVar2 == 0) {
        FUN_0c86d6d4(iVar1);
        *(undefined4 *)(iRam20108c78 + 0x34) = 0;
        return 0;
      }
      goto LAB_0c6b59a2;
    }
  }
  iVar2 = FUN_0c6b40a4(0x200dc8c0,param_1);
  if (iVar2 == 0) {
    return 0;
  }
LAB_0c6b59a2:
  if (param_1 == 0) {
    param_1 = 0x2cbbd4ec;
  }
  FUN_0ca4ef40(6,0,0x2cc69af8,0x2cc68e54,0x2cdd0914,param_1);
  return iVar1;
}


