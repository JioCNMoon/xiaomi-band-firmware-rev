// FUN_0c735d74 @ 0xc735d74  (thumb)

int FUN_0c735d74(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 7) << 0x1f)) {
    iVar4 = FUN_0c735640();
    return iVar4;
  }
  iVar4 = *(int *)(*piRam2013bdb4 + 8);
  uVar1 = FUN_0c7376e0(param_1,*(undefined1 *)(param_1 + 6));
  if (uVar1 < 2) {
    uVar5 = *(undefined4 *)*piRam2013bdb4;
    if (iVar4 != 0) {
      iVar3 = EndKernPairs(iVar4 + 0x38,param_1);
      iVar2 = 0;
      if (iVar3 != 0) goto LAB_0c735dfc;
      do {
        do {
          iVar4 = *(int *)(iVar4 + -8);
          if (iVar4 == 0) {
            return iVar2;
          }
          iVar3 = EndKernPairs(iVar4 + 0x38,param_1);
        } while (iVar3 == 0);
LAB_0c735dfc:
        iVar2 = FUN_0c73b12c(uVar5,iVar4,0xc2);
        if (iVar2 != 0) {
          return iVar4;
        }
        if ((int)((uint)*(byte *)(iVar4 + 0x4e) << 0x1f) < 0) {
          return iVar4;
        }
        iVar2 = iVar4;
      } while (*(int *)(iVar4 + 0x14) == 0);
      return iVar4;
    }
  }
  else if (uVar1 == 2) {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
      iVar2 = FUN_0c737688(param_1,iVar4);
      if (iVar2 != 0) {
        return iVar4;
      }
    }
  }
  else {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + -8)) {
      iVar2 = EndKernPairs(iVar4 + 0x40,param_1);
      if (iVar2 != 0) {
        return iVar4;
      }
    }
  }
  return 0;
}


