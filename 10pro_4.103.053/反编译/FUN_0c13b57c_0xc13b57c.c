// FUN_0c13b57c @ 0xc13b57c  (thumb)

int FUN_0c13b57c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  uVar2 = param_1;
  uVar3 = param_1;
  do {
    bVar7 = uRam200ec8d8 == 0x7fffffff;
    if (bVar7) {
      bVar1 = (bool)hasExclusiveAccess(0x200ec8d8);
      uVar2 = 1;
      if (bVar1) {
        uVar2 = 0;
        uRam200ec8d8 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
  } while (((!bVar7 || uVar2 != 0) && (uVar2 = func_0x0c195cec(0x200ec8d8), (int)uVar2 < 0)) &&
          ((uVar2 == 0xfffffffc || (uVar2 = uVar2 + 0x7d, uVar2 == 0))));
  func_0x0c195d24(0x42,0x2ce14ded,0x2ce1d8dc,0x3bd,uVar3,param_2,param_3);
  uVar2 = param_1 & 1;
  if ((uVar2 == 0) || (cRam2012068c == '\0')) {
    while (uVar5 = FUN_0c13b1f8(param_1), uVar5 == 0) {
      func_0x0c195d24(0x43,0x2ce14eaf,0x2ce1d8dc,0x3ca,0);
      FUN_0c13b168(param_1);
      uVar3 = uVar5;
    }
  }
  else {
    uVar3 = FUN_0c13b1f8(param_1);
    func_0x0c195d24(0x43,0x2ce14e1a,0x2ce1d8dc,0x3c2,uVar3,param_2,param_3);
    if (cRam2012068d != '\0') {
      func_0x0c195d24(0x42,0x2ce14e5b,0x2ce1d8dc,0x3c5,uVar3);
    }
  }
  iVar4 = FUN_0c13b268(param_1);
  if (iVar4 == 0) {
    if (uVar2 != 0) {
      func_0x0c19623c(0x20120660);
    }
    if (param_1 != 1) {
      func_0x0c19623c(0x20120670);
    }
    iVar4 = FUN_0c13b148(param_1);
    if (uVar2 != 0) {
      cRam2012068e = '\0';
    }
  }
  else {
    iVar6 = iVar4;
    if ((uVar2 == 0) || (cRam2012068e == '\0')) goto LAB_0c13b63c;
    iVar4 = func_0x0c195d24(0x42,0x2ce14edc,0x2ce1d8dc,0x3d6,uVar3);
  }
  iVar6 = 0;
LAB_0c13b63c:
  ExclusiveAccess(0x200ec8d8);
  bVar7 = uRam200ec8d8 == (uRam200ec8d8 & 0x7fffffff);
  if (bVar7) {
    uRam200ec8d8 = 0x7fffffff;
    iVar4 = 0;
  }
  if (!bVar7 || iVar4 != 0) {
    func_0x0c195c24(0x200ec8d8);
  }
  return iVar6;
}


