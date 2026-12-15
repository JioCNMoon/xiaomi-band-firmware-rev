// FUN_0c930804 @ 0xc930804  (thumb)

undefined4 FUN_0c930804(int param_1,uint param_2)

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
      if (iVar1 < 0) goto LAB_0c930830;
    } while (param_1 != iVar2);
  }
  if (((param_2 & 0x7ff) == 0) || (iVar2 = FUN_0c92f86c(iVar2), -1 < iVar2)) {
    return 0;
  }
LAB_0c930830:
  FUN_0ca4ef40(3,0,0x2cce093c);
  FUN_0ca4ef40(3,0,0x2cce0960,0xffffffff);
  return 0xffffffff;
}


