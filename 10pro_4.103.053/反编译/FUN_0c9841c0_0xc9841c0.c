// FUN_0c9841c0 @ 0xc9841c0  (thumb)

int FUN_0c9841c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 auStack_1c [2];
  
  if ((param_1 == 0) || (auStack_1c[0] = param_3, param_2 == 0)) {
    iVar1 = -0x16;
  }
  else {
    do {
      bVar3 = uRam200ec040 == 0x7fffffff;
      if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(0x200ec040), bVar3)) {
        uRam200ec040 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar3) && (iVar1 = FUN_0ca67ca8(0x200ec040), iVar1 < 0)) &&
            ((iVar1 == -4 || (iVar1 == -0x7d))));
    iVar1 = FUN_0c98407c(0x200ec038,param_1,param_2,auStack_1c);
    ExclusiveAccess(0x200ec040);
    bVar3 = uRam200ec040 != (uRam200ec040 & 0x7fffffff);
    iVar2 = iVar1;
    if (!bVar3) {
      uRam200ec040 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar3 || iVar2 != 0) {
      FUN_0ca67ffc(0x200ec040);
    }
  }
  return iVar1;
}


