// FUN_0c930784 @ 0xc930784  (thumb)

undefined4 FUN_0c930784(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c92fa40();
  iVar2 = param_1;
  if (param_2 >> 0xb != 0) {
    iVar2 = param_1 + (param_2 >> 0xb) * 0x800;
    do {
      iVar1 = FUN_0c92f86c(param_1,0x800);
      param_1 = param_1 + 0x800;
      if (iVar1 < 0) goto LAB_0c9307b0;
    } while (iVar2 != param_1);
  }
  if (((param_2 & 0x7ff) == 0) || (iVar2 = FUN_0c92f86c(iVar2), -1 < iVar2)) {
    return 0;
  }
LAB_0c9307b0:
  FUN_0ca4ef40(3,0,0x2cce093c);
  return 0xffffffff;
}


