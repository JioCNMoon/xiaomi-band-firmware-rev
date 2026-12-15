// FUN_0c9d133c @ 0xc9d133c  (thumb)

undefined4 FUN_0c9d133c(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *(uint *)(param_2 + 0x18);
  if (param_1 == 0) {
    if (uVar6 == 0) goto LAB_0c9d134c;
  }
  else {
    if (iRam200ecbac - (uint)uRam200ecb98 < uVar6) {
      return 0xffffffea;
    }
LAB_0c9d134c:
    if (iRam200ecba8 - (uint)uRam200ecb96 < *(uint *)(param_2 + 0x14)) {
      return 0xffffffea;
    }
    uVar6 = uVar6 * uRam200ecba4 + iRam200ecb9c;
  }
  uVar5 = param_2;
  uVar1 = func_0x0cbbb2f8();
  iVar3 = (int)(char)bRam200ecc89;
  iRam200ecc7c = iRam200ecc7c + 1;
  if ((char)bRam200ecc88 != iVar3) {
    uVar5 = uRam200ecc78;
    FUN_0ca4ef40(2,0,0x2ce16301,(int)(char)bRam200ecc88,iVar3,uRam200ecc78,param_3);
    param_1 = iVar3;
  }
  if (((int)uRam200ecc78 < 2) && ((1 < bRam200ecc88 - 2 || (bRam200ecc89 < 2)))) {
    uVar5 = uRam200ecc78 & 0xff;
    iVar4 = uVar5 + 0x12;
    *(undefined4 *)(iVar4 * 0x10 + 0x200ecb3c) = *(undefined4 *)(param_2 + 0x18);
    iVar3 = uVar5 * 0x10;
    *(uint *)(iVar4 * 0x10 + 0x200ecb38) = uVar6;
    *(undefined1 *)(iVar3 + 0x200ecc64) = 1;
    *(int *)(iVar3 + 0x200ecc60) = iRam200ecc7c;
    uRam200ecc78 = uRam200ecc78 + 1;
    *(undefined1 *)(iVar3 + 0x200ecc64) = 3;
    iRam200ecc8c = iRam200ecc8c + 1;
    FUN_0c9d12ec();
    func_0x0cbbae18(uVar1);
    return 0;
  }
  if (1 < bRam200ecc89 - 2) {
    FUN_0c9d12ec();
    goto LAB_0c9d1480;
  }
  FUN_0c9ff4d0(0x200ecb38,0xffffffff);
  if (*piRam200eccb0 < 2) {
    iVar3 = *piRam200eccb0;
    piVar2 = piRam200eccb0;
    if (piRam200eccb0[1] << 0x1d < 0) {
      piVar2 = (int *)FUN_0ca3dfe4(0x2ce14262,0x2a5,0,iVar3,param_1,uVar5);
    }
    if (iVar3 < 0) {
LAB_0c9d1444:
      FUN_0ca67ffc();
    }
    else if (iVar3 != 0x7fffffff) {
      ExclusiveAccess(piVar2);
      iVar4 = *piVar2;
      if (iVar4 == iVar3) {
        *piVar2 = iVar3 + 1;
        uVar6 = 0;
      }
      if (iVar4 != iVar3 || uVar6 != 0) goto LAB_0c9d1444;
    }
  }
  if ((int)(char)bRam200ecc88 != (int)(char)bRam200ecc89) {
    FUN_0ca4ef40(2,0,0x2ce1631a,(int)(char)bRam200ecc88,(int)(char)bRam200ecc89,uVar5,param_3);
  }
  func_0x0cbbadf0(0xa93,0x2ce16335,0x2ce1dd8d,iRam200ecc7c,uRam200ecc78);
  uRam200ecc78 = 0;
  iRam200ecc8c = 0;
LAB_0c9d1480:
  func_0x0cbbae18(uVar1);
  return 0xffffffff;
}


