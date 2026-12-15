// FUN_0cb69da0 @ 0xcb69da0  (thumb)

int FUN_0cb69da0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((int)((uint)*(byte *)(param_1 + 7) << 0x1f) < 0) {
    iVar5 = *(int *)(*piRam2014f51c + 8);
    uVar2 = FUN_0cb6b730(param_1,*(undefined1 *)(param_1 + 6));
    if (uVar2 < 2) {
      uVar6 = *(undefined4 *)*piRam2014f51c;
      if (iVar5 != 0) {
        iVar4 = FUN_0cb7333c(iVar5 + 0x38,param_1);
        iVar3 = 0;
        if (iVar4 != 0) goto LAB_0cb69e2a;
        do {
          do {
            iVar5 = *(int *)(iVar5 + -8);
            if (iVar5 == 0) {
              return iVar3;
            }
            iVar4 = FUN_0cb7333c(iVar5 + 0x38,param_1);
          } while (iVar4 == 0);
LAB_0cb69e2a:
          iVar3 = FUN_0cb6f230(uVar6,iVar5,0xc2);
          if (iVar3 != 0) {
            return iVar5;
          }
          if ((int)((uint)*(byte *)(iVar5 + 0x4e) << 0x1f) < 0) {
            return iVar5;
          }
          iVar3 = iVar5;
        } while (*(int *)(iVar5 + 0x14) == 0);
        return iVar5;
      }
    }
    else if (uVar2 == 2) {
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + -8)) {
        iVar3 = FUN_0cb6b6d8(param_1,iVar5);
        if (iVar3 != 0) {
          return iVar5;
        }
      }
    }
    else {
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + -8)) {
        iVar3 = FUN_0cb7333c(iVar5 + 0x40,param_1);
        if (iVar3 != 0) {
          return iVar5;
        }
      }
    }
    return 0;
  }
  uVar2 = FUN_0cb6b730(param_1,*(undefined1 *)(param_1 + 6));
  if ((uVar2 & 0xfd) == 1) {
    return 0;
  }
  iVar5 = ((undefined4 *)*piRam2014f51c)[2];
  uVar6 = *(undefined4 *)*piRam2014f51c;
  if (iVar5 == 0) {
    return 0;
  }
  if (uVar2 == 0) {
    iVar3 = 0;
    do {
      iVar4 = iVar3;
      if ((((int)((uint)*(byte *)(iVar5 + 0x4e) << 0x1d) < 0) &&
          (-1 < (int)((uint)*(byte *)(iVar5 + 0x3e) << 0x1f))) &&
         (iVar1 = FUN_0cb7333c(iVar5 + 0x38,param_1), iVar1 != 0)) {
        if ((int)((uint)*(ushort *)(iVar5 + 0x24) << 0x13) < 0) {
          return iVar5;
        }
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x46) << 0x1f)) {
          return iVar5;
        }
        iVar4 = FUN_0cb6f230(uVar6,iVar5,1);
        if (iVar4 != 0) {
          return iVar5;
        }
        iVar4 = iVar5;
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      iVar5 = *(int *)(iVar5 + -8);
      iVar3 = iVar4;
    } while (iVar5 != 0);
  }
  else {
    if (uVar2 != 2) {
      do {
        iVar5 = *(int *)(iVar5 + -8);
      } while (iVar5 != 0);
      return 0;
    }
    iVar3 = 0;
    do {
      iVar4 = iVar3;
      if ((((int)((uint)*(byte *)(iVar5 + 0x4e) << 0x1d) < 0) &&
          (-1 < (int)((uint)*(byte *)(iVar5 + 0x3e) << 0x1f))) &&
         (iVar1 = FUN_0cb6b6d8(param_1,iVar5), iVar1 != 0)) {
        if ((int)((uint)*(ushort *)(iVar5 + 0x24) << 0x13) < 0) {
          return iVar5;
        }
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x46) << 0x1f)) {
          return iVar5;
        }
        iVar4 = FUN_0cb6f230(uVar6,iVar5,1);
        if (iVar4 != 0) {
          return iVar5;
        }
        iVar4 = iVar5;
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      iVar5 = *(int *)(iVar5 + -8);
      iVar3 = iVar4;
    } while (iVar5 != 0);
  }
  return iVar4;
}


