// FUN_0c332644 @ 0xc332644  (thumb)

void FUN_0c332644(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 8);
  uVar6 = *(uint *)(iVar1 + 0x20);
  if ((uVar6 & 0x4004) != 4) {
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0xc);
  pbVar5 = *(byte **)(*(int *)(iVar1 + 0xc) + 0x14);
  if ((int)(uVar2 << 0x1c) < 0) {
LAB_0c332682:
    FUN_0c332270(param_1,0);
    return;
  }
  if ((int)(uVar6 << 0x1f) < 0) {
    if ((((int)(uVar6 << 0x1c) < 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0xd) << 0x1d))) &&
       (((int)(uVar6 << 0x1b) < 0 || (-1 < (int)(uVar2 << 0x1e))))) {
      if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c332682;
      iVar3 = 2;
      goto LAB_0c3326c0;
    }
  }
  else if (((pbVar5 != (byte *)0x0) &&
           ((uVar7 = (uint)pbVar5[1], (int)(uVar7 << 0x1e) < 0 ||
            (-1 < (int)((uint)*(byte *)(param_1 + 0xd) << 0x1d))))) &&
          (((int)(uVar7 << 0x1f) < 0 || (-1 < (int)(uVar2 << 0x1e))))) {
    if (((int)(uVar2 << 0x1b) < 0) && ((uVar7 & 0x30) == 0x30)) goto LAB_0c332682;
    if ((int)(uVar7 << 0x1c) < 0) {
      if (*pbVar5 < *(byte *)(param_1 + 0xe)) {
        iVar3 = 1;
      }
      else {
        iVar3 = 2;
      }
      goto LAB_0c3326c0;
    }
  }
  iVar3 = 1;
LAB_0c3326c0:
  *(uint *)(iVar1 + 0x20) = uVar6 | 0x4000;
  if ((int)(uVar6 << 0x19) < 0) {
    if (iVar3 != 1) {
      bVar8 = (int)((uint)pbVar5[1] << 0x1e) < 0;
      if (bVar8) {
        uVar6 = uVar6 | 0x4008;
      }
      if (bVar8) {
        *(uint *)(iVar1 + 0x20) = uVar6;
      }
      uVar6 = (uint)pbVar5[1] << 0x1f;
      bVar8 = (int)uVar6 < 0;
      if (bVar8) {
        uVar6 = *(uint *)(iVar1 + 0x20) | 0x10;
      }
      if (bVar8) {
        *(uint *)(iVar1 + 0x20) = uVar6;
      }
      *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x100;
      FUN_0c3320e4(iVar1,pbVar5 + 0x14,pbVar5 + 0x16,pbVar5 + 4,*pbVar5);
      return;
    }
    *(uint *)(iVar1 + 0x20) = uVar6 | 0x84000;
    FUN_0c3317f8(*(undefined4 *)(param_1 + 8));
    offsetX(param_1);
    uVar4 = 2;
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    iVar1 = FUN_0c331aa6(0xb,2);
    *(undefined1 *)(iVar1 + 1) = *(undefined1 *)(param_1 + 0xd);
    FUN_0c331940(*(undefined4 *)(param_1 + 8),iVar1);
    uVar4 = 1;
    iVar1 = *(int *)(param_1 + 8);
  }
  *(undefined1 *)(iVar1 + 0x26) = uVar4;
  return;
}


