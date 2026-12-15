// FUN_0c13b6d4 @ 0xc13b6d4  (thumb)

int FUN_0c13b6d4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  uVar2 = param_1;
  do {
    bVar5 = uRam200ec8d8 == 0x7fffffff;
    if (bVar5) {
      bVar1 = (bool)hasExclusiveAccess(0x200ec8d8);
      uVar2 = 1;
      if (bVar1) {
        uVar2 = 0;
        uRam200ec8d8 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
  } while (((!bVar5 || uVar2 != 0) && (uVar2 = func_0x0c195cec(0x200ec8d8), (int)uVar2 < 0)) &&
          ((uVar2 == 0xfffffffc || (uVar2 = uVar2 + 0x7d, uVar2 == 0))));
  if (((param_1 & 1) != 0) && (cRam2012068e != '\0')) {
    func_0x0c195d24(0x42,0x2ce14f23,0x2ce1d91e,0x394);
    iVar3 = FUN_0c13b268(1);
    if (iVar3 < 0) {
      iVar4 = func_0x0c195d24(0x43,0x2ce14f64,0x2ce1d91e,0x398,iVar3);
      ExclusiveAccess(0x200ec8d8);
      bVar5 = uRam200ec8d8 == (uRam200ec8d8 & 0x7fffffff);
      if (bVar5) {
        uRam200ec8d8 = 0x7fffffff;
        iVar4 = 0;
      }
      if (bVar5 && iVar4 == 0) {
        return iVar3;
      }
      func_0x0c195c24(0x200ec8d8);
      return iVar3;
    }
    func_0x0c19623c(0x20120660);
    FUN_0c13b148(1);
    cRam2012068e = '\0';
    func_0x0c195d24(0x42,0x2ce14fa1,0x2ce1d91e,0x3a0);
  }
  uRam20120684 = param_3;
  uRam20120688 = param_4;
  FUN_0c13b42c(param_1,param_2,param_3,param_4);
  iVar3 = FUN_0c13b548(param_1);
  if ((param_1 & 1) != 0) {
    iVar3 = func_0x0c195c54(0x20120660,0);
  }
  if (param_1 != 1) {
    iVar3 = func_0x0c195c54(0x20120670,0);
  }
  ExclusiveAccess(0x200ec8d8);
  bVar5 = uRam200ec8d8 != (uRam200ec8d8 & 0x7fffffff);
  if (!bVar5) {
    uRam200ec8d8 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar5 || iVar3 != 0) {
    func_0x0c195c24(0x200ec8d8);
  }
  return 0;
}


