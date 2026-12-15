// FUN_0c2fc0d4 @ 0xc2fc0d4  (thumb)

void FUN_0c2fc0d4(int param_1,ushort param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  
  uVar6 = *(ushort *)(param_1 + 0x120);
  if ((*(ushort *)(param_1 + 0x50) <= param_2) || ((uint)*(ushort *)(param_1 + 0x2c) <= (uint)uVar6)
     ) {
    if (*(char *)(param_1 + 0x235) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    goto LAB_0c2fc1c4;
  }
  uVar8 = (uint)param_2;
  pcVar9 = *(code **)(param_1 + 0x244);
  iVar10 = uVar8 * 8;
  iVar7 = (uint)uVar6 * 8;
  if ((*(short *)(param_1 + 0x15c) == 0) || (*(short *)(param_1 + 0x15e) == 0)) {
    uVar4 = (*pcVar9)(param_1,*(int *)(*(int *)(param_1 + 0x54) + uVar8 * 8) -
                              *(int *)(*(int *)(param_1 + 0x30) + iVar7),
                      *(int *)(*(int *)(param_1 + 0x54) + iVar10 + 4) -
                      *(int *)(*(int *)(param_1 + 0x30) + iVar7 + 4));
  }
  else if (*(int *)(param_1 + 0xe0) == *(int *)(param_1 + 0xe4)) {
    iVar7 = (*pcVar9)();
    lVar2 = (longlong)*(int *)(param_1 + 0xe0) * (longlong)iVar7;
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    uVar4 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
  }
  else {
    lVar2 = (longlong)*(int *)(param_1 + 0xe0) *
            (longlong)
            (*(int *)(*(int *)(param_1 + 0x5c) + uVar8 * 8) -
            *(int *)(*(int *)(param_1 + 0x38) + iVar7));
    lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
    lVar3 = (longlong)*(int *)(param_1 + 0xe4) *
            (longlong)
            (*(int *)(*(int *)(param_1 + 0x5c) + iVar10 + 4) -
            *(int *)(*(int *)(param_1 + 0x38) + iVar7 + 4));
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    uVar4 = (*pcVar9)(param_1,(uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000,
                      (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
  }
  iVar7 = *(int *)(param_1 + 0x148);
  uVar11 = uVar4;
  if ((((0 < iVar7) && (uVar5 = *(uint *)(param_1 + 0x14c), (int)uVar4 < (int)(iVar7 + uVar5))) &&
      ((int)(uVar5 - iVar7) < (int)uVar4)) && (uVar11 = uVar5, (int)uVar4 < 0)) {
    uVar11 = -uVar5;
  }
  bVar1 = *(byte *)(param_1 + 0x174);
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    uVar4 = (**(code **)(param_1 + 0x23c))(param_1,uVar11);
    if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1c) < 0) {
      uVar5 = *(uint *)(param_1 + 0x138);
      if ((int)uVar11 < 0) {
LAB_0c2fc17c:
        if ((int)(uVar4 + uVar5) < 0 == SBORROW4(uVar4,-uVar5)) {
          uVar4 = -uVar5;
        }
      }
      else {
LAB_0c2fc20c:
        if ((int)uVar4 < (int)uVar5) {
          uVar4 = uVar5;
        }
      }
    }
  }
  else {
    iVar7 = *(int *)(param_1 + (bVar1 & 3) * 4 + 0x10c);
    if ((int)uVar11 < 0) {
      uVar11 = uVar11 - iVar7;
      uVar4 = uVar11 & (int)uVar11 >> 0x1f;
      if ((bVar1 & 8) != 0) {
        uVar5 = *(uint *)(param_1 + 0x138);
        goto LAB_0c2fc17c;
      }
    }
    else {
      uVar11 = uVar11 + iVar7;
      uVar4 = uVar11 & ~((int)uVar11 >> 0x1f);
      if ((bVar1 & 8) != 0) {
        uVar5 = *(uint *)(param_1 + 0x138);
        goto LAB_0c2fc20c;
      }
    }
  }
  iVar7 = (**(code **)(param_1 + 0x240))
                    (param_1,*(int *)(*(int *)(param_1 + 0x58) + uVar8 * 8) -
                             *(int *)(*(int *)(param_1 + 0x34) +
                                     (uint)*(ushort *)(param_1 + 0x120) * 8),
                     *(int *)(iVar10 + *(int *)(param_1 + 0x58) + 4) -
                     *(int *)(*(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x120) * 8 + 4)
                    );
  (**(code **)(param_1 + 0x24c))(param_1,param_1 + 0x48,param_2,uVar4 - iVar7);
  uVar6 = *(ushort *)(param_1 + 0x120);
LAB_0c2fc1c4:
  *(ushort *)(param_1 + 0x122) = uVar6;
  *(ushort *)(param_1 + 0x124) = param_2;
  if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1b) < 0) {
    *(ushort *)(param_1 + 0x120) = param_2;
  }
  return;
}


