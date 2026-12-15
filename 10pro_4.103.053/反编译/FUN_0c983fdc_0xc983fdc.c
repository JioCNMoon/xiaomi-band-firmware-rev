// FUN_0c983fdc @ 0xc983fdc  (thumb)

int FUN_0c983fdc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = -0x16;
  }
  else {
    uVar1 = *(uint *)(iRam200b8060 + 0x34);
    bVar4 = uRam200ec040 == 0x7fffffff;
    while( true ) {
      if ((bVar4) && (bVar4 = (bool)hasExclusiveAccess(0x200ec040), bVar4)) {
        uRam200ec040 = uVar1;
      }
      if (((bVar4) || (iVar2 = FUN_0ca67ca8(0x200ec040), -1 < iVar2)) ||
         ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
      uVar1 = *(uint *)(iRam200b8060 + 0x34);
      bVar4 = uRam200ec040 == 0x7fffffff;
    }
    iVar2 = FUN_0c983e98(0x200ec038,param_1,param_2);
    ExclusiveAccess(0x200ec040);
    bVar4 = uRam200ec040 != (uRam200ec040 & 0x7fffffff);
    iVar3 = iVar2;
    if (!bVar4) {
      uRam200ec040 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar4 || iVar3 != 0) {
      FUN_0ca67ffc(0x200ec040);
    }
  }
  return iVar2;
}


