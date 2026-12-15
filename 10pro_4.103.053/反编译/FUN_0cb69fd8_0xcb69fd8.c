// FUN_0cb69fd8 @ 0xcb69fd8  (thumb)

void FUN_0cb69fd8(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  
  bVar6 = *(byte *)(param_1 + 0x4e);
  uVar1 = FUN_0cb6b730(param_2,*(undefined1 *)((int)param_2 + 6));
  bVar6 = bVar6 & 0x3f;
  if (uVar1 < 2) {
    param_3 = param_3 | 4;
    iVar3 = *(int *)(*piRam2014f51c + 8);
    uVar1 = FUN_0cb6b730(param_2,*(undefined1 *)((int)param_2 + 6));
    if (uVar1 < 2) {
      for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
        iVar2 = FUN_0cb7333c(iVar3 + 0x38,param_2);
        if (iVar2 != 0) goto LAB_0cb6a0e2;
      }
    }
    else if (uVar1 == 2) {
      for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
        iVar2 = FUN_0cb6b6d8(param_2,iVar3);
        if (iVar2 != 0) goto LAB_0cb6a0e2;
      }
    }
    else {
      for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
        iVar2 = FUN_0cb7333c(iVar3 + 0x40,param_2);
        if (iVar2 != 0) goto LAB_0cb6a0e2;
      }
    }
    goto LAB_0cb6a0ee;
  }
  if ((int)(param_3 << 0x1d) < 0) {
    FUN_0cb66d20(0x2cd1f35c,param_1);
    param_3 = param_3 & 0xfb;
  }
  goto LAB_0cb6a000;
LAB_0cb6a0e2:
  if (param_1 != iVar3) {
    FUN_0cb66d20(0x2cd1f374,iVar3);
  }
LAB_0cb6a0ee:
  if ((int)((uint)*(byte *)(param_1 + 0x4e) << 0x1d) < 0) {
    iVar3 = FUN_0cb7333c(param_1 + 0x38,param_2);
    if (iVar3 == 0) {
      FUN_0cb66d20(0x2cd1f388,param_1);
    }
  }
  else {
    uVar4 = param_2[1];
    bVar6 = 0xff;
    *(undefined4 *)(param_1 + 0x38) = *param_2;
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
  }
LAB_0cb6a000:
  if (-1 < (int)(param_3 << 0x18)) {
    uVar5 = (uint)*(byte *)(param_1 + 0x4e);
    uVar1 = param_3;
    if ((int)(uVar5 << 0x1f) < 0) {
      if (*(char *)(param_1 + 0x46) != '\0') goto LAB_0cb6a020;
      uVar1 = (uint)*(byte *)((int)param_2 + 6);
    }
    if (-1 < (int)(uVar1 << 0x1f)) goto LAB_0cb6a020;
  }
  uVar4 = param_2[1];
  *(undefined4 *)(param_1 + 0x40) = *param_2;
  uVar5 = (uint)*(byte *)(param_1 + 0x4e);
  *(undefined4 *)(param_1 + 0x44) = uVar4;
LAB_0cb6a020:
  if ((((param_3 & ~uVar5 & 0xffffff3f) != 0) &&
      (uVar5 = uVar5 | param_3 & 0x3f, *(char *)(param_1 + 0x4e) = (char)uVar5, (uVar5 & 6) == 6))
     && (iVar3 = FUN_0cb6b730(param_1 + 0x38,*(undefined1 *)(param_1 + 0x3e)), iVar3 != 0)) {
    FUN_0cb66d20(0x2cd1f39c,param_1);
    *(byte *)(param_1 + 0x4e) = *(byte *)(param_1 + 0x4e) & 0xfd;
  }
  if ((param_3 & 0x40) != 0) {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xffdf;
    return;
  }
  if (*(byte *)(param_1 + 0x4e) != bVar6) {
    FUN_0cb69eb8(0xff,param_1,0,0,0,0);
    return;
  }
  return;
}


