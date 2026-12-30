// FUN_0c735640 @ 0xc735640  (thumb)

int FUN_0c735640(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = FUN_0c7376e0(param_1,*(undefined1 *)(param_1 + 6));
  if ((uVar1 & 0xfd) == 1) {
    return 0;
  }
  iVar4 = ((undefined4 *)*piRam2013bdb4)[2];
  uVar5 = *(undefined4 *)*piRam2013bdb4;
  if (iVar4 == 0) {
    return 0;
  }
  if (uVar1 == 0) {
    iVar6 = 0;
    do {
      iVar3 = iVar6;
      if ((((int)((uint)*(byte *)(iVar4 + 0x4e) << 0x1d) < 0) &&
          (-1 < (int)((uint)*(byte *)(iVar4 + 0x3e) << 0x1f))) &&
         (iVar2 = EndKernPairs(iVar4 + 0x38,param_1), iVar2 != 0)) {
        if ((int)((uint)*(ushort *)(iVar4 + 0x24) << 0x13) < 0) {
          return iVar4;
        }
        if (-1 < (int)((uint)*(byte *)(iVar4 + 0x46) << 0x1f)) {
          return iVar4;
        }
        iVar3 = FUN_0c73b12c(uVar5,iVar4,1);
        if (iVar3 != 0) {
          return iVar4;
        }
        iVar3 = iVar4;
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      iVar4 = *(int *)(iVar4 + -8);
      iVar6 = iVar3;
    } while (iVar4 != 0);
  }
  else {
    if (uVar1 != 2) {
      do {
        iVar4 = *(int *)(iVar4 + -8);
      } while (iVar4 != 0);
      return 0;
    }
    iVar6 = 0;
    do {
      iVar3 = iVar6;
      if ((((int)((uint)*(byte *)(iVar4 + 0x4e) << 0x1d) < 0) &&
          (-1 < (int)((uint)*(byte *)(iVar4 + 0x3e) << 0x1f))) &&
         (iVar2 = FUN_0c737688(param_1,iVar4), iVar2 != 0)) {
        if ((int)((uint)*(ushort *)(iVar4 + 0x24) << 0x13) < 0) {
          return iVar4;
        }
        if (-1 < (int)((uint)*(byte *)(iVar4 + 0x46) << 0x1f)) {
          return iVar4;
        }
        iVar3 = FUN_0c73b12c(uVar5,iVar4,1);
        if (iVar3 != 0) {
          return iVar4;
        }
        iVar3 = iVar4;
        if (iVar6 != 0) {
          return iVar6;
        }
      }
      iVar4 = *(int *)(iVar4 + -8);
      iVar6 = iVar3;
    } while (iVar4 != 0);
  }
  return iVar3;
}


