// FUN_0c2f8908 @ 0xc2f8908  (thumb)

void FUN_0c2f8908(int param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  
  uVar10 = *param_2;
  uVar11 = *(ushort *)(param_1 + 0x120);
  uVar12 = (uint)uVar11;
  if ((((uVar10 & 0xffff) < (uint)*(ushort *)(param_1 + 0x50)) &&
      (param_2[1] + 1 < *(int *)(param_1 + 0x180) + 1U)) && (uVar12 < *(ushort *)(param_1 + 0x2c)))
  {
    if (param_2[1] == 0xffffffff) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(param_1 + 600))();
      uVar12 = (uint)*(ushort *)(param_1 + 0x120);
    }
    uVar7 = *(uint *)(param_1 + 0x14c);
    iVar4 = uVar2 - uVar7;
    if (iVar4 < 0) {
      iVar4 = uVar7 - uVar2;
    }
    uVar3 = uVar2;
    if ((iVar4 < *(int *)(param_1 + 0x148)) && (uVar3 = uVar7, (int)uVar2 < 0)) {
      uVar3 = -uVar7;
    }
    uVar2 = uVar10 & 0xffff;
    iVar4 = uVar2 * 8;
    if (*(short *)(param_1 + 0x15e) == 0) {
      lVar1 = (longlong)(int)*(short *)(param_1 + 0x12e) * (longlong)(int)uVar3;
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x2000);
      *(uint *)(*(int *)(param_1 + 0x54) + uVar2 * 8) =
           ((uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000) +
           *(int *)(*(int *)(param_1 + 0x30) + uVar12 * 8);
      lVar1 = (longlong)(int)*(short *)(param_1 + 0x130) * (longlong)(int)uVar3;
      lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x2000);
      *(uint *)(*(int *)(param_1 + 0x54) + iVar4 + 4) =
           *(int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x120) * 8 + 4) +
           ((uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000);
      puVar8 = (undefined4 *)(*(int *)(param_1 + 0x58) + iVar4);
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x54) + iVar4);
      uVar5 = puVar6[1];
      *puVar8 = *puVar6;
      puVar8[1] = uVar5;
      uVar12 = (uint)*(ushort *)(param_1 + 0x120);
    }
    uVar12 = (**(code **)(param_1 + 0x244))
                       (param_1,*(int *)(*(int *)(param_1 + 0x54) + uVar2 * 8) -
                                *(int *)(*(int *)(param_1 + 0x30) + uVar12 * 8),
                        *(int *)(*(int *)(param_1 + 0x54) + iVar4 + 4) -
                        *(int *)(*(int *)(param_1 + 0x30) + uVar12 * 8 + 4));
    iVar4 = (**(code **)(param_1 + 0x240))
                      (param_1,*(int *)(*(int *)(param_1 + 0x58) + uVar2 * 8) -
                               *(int *)(*(int *)(param_1 + 0x34) +
                                       (uint)*(ushort *)(param_1 + 0x120) * 8),
                       *(int *)(iVar4 + *(int *)(param_1 + 0x58) + 4) -
                       *(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x120) * 8 +
                               4));
    if ((*(char *)(param_1 + 0x140) != '\0') && ((int)(uVar3 ^ uVar12) < 0)) {
      uVar3 = -uVar3;
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x174);
    if ((int)(uVar2 << 0x1d) < 0) {
      if (*(short *)(param_1 + 0x15c) == *(short *)(param_1 + 0x15e)) {
        iVar9 = uVar3 - uVar12;
        if (iVar9 < 0) {
          iVar9 = uVar12 - uVar3;
        }
        if (*(int *)(param_1 + 0x144) < iVar9) {
          uVar3 = uVar12;
        }
      }
      uVar3 = (**(code **)(param_1 + 0x23c))(param_1,uVar3);
      uVar2 = (uint)*(byte *)(param_1 + 0x174);
    }
    else {
      iVar9 = *(int *)(param_1 + (uVar2 & 3) * 4 + 0x10c);
      if ((int)uVar3 < 0) {
        uVar3 = uVar3 - iVar9;
        uVar3 = uVar3 & (int)uVar3 >> 0x1f;
      }
      else {
        uVar3 = iVar9 + uVar3;
        uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
      }
    }
    if ((int)(uVar2 << 0x1c) < 0) {
      uVar2 = *(uint *)(param_1 + 0x138);
      if ((int)uVar12 < 0) {
        if ((int)(uVar3 + uVar2) < 0 == SBORROW4(uVar3,-uVar2)) {
          uVar3 = -uVar2;
        }
      }
      else if ((int)uVar3 < (int)uVar2) {
        uVar3 = uVar2;
      }
    }
    (**(code **)(param_1 + 0x24c))(param_1,param_1 + 0x48,uVar10 & 0xffff,uVar3 - iVar4);
    uVar11 = *(ushort *)(param_1 + 0x120);
  }
  else if (*(char *)(param_1 + 0x235) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x86;
  }
  *(ushort *)(param_1 + 0x122) = uVar11;
  if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1b) < 0) {
    *(short *)(param_1 + 0x120) = (short)uVar10;
  }
  *(short *)(param_1 + 0x124) = (short)uVar10;
  return;
}


