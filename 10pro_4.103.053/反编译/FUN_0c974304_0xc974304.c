// FUN_0c974304 @ 0xc974304  (thumb)

void FUN_0c974304(int param_1,int param_2,int param_3,uint param_4,byte *param_5,uint *param_6,
                 uint *param_7)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
  uVar8 = *param_7;
  if (uVar8 == 0x800000) {
    return;
  }
  uVar10 = (uint)*param_5;
  if (uVar10 < param_4) {
    uVar11 = (uint)(((ulonglong)*(ushort *)(*(int *)(param_1 + 0x18) + (uVar10 + 1) * 2) << 7) /
                   (ulonglong)*(ushort *)(*(int *)(param_1 + 0x18) + (uVar10 + 1) * 2 + -2));
    uVar6 = *param_6;
  }
  else {
    uVar6 = *param_6;
    uVar11 = 0x80;
  }
  if (param_2 < (int)uVar6) {
    iVar12 = uVar10 << 1;
    do {
      uVar11 = uVar10 - 1;
      if (uVar10 == 0) break;
      uVar10 = uVar11 & 0xff;
      *param_5 = (byte)uVar11;
      uVar3 = ((ulonglong)*(ushort *)(*(int *)(param_1 + 0x18) + uVar10 * 2) << 7) /
              (ulonglong)*(ushort *)(*(int *)(param_1 + 0x18) + iVar12);
      uVar11 = (uint)(uVar6 * uVar3);
      iVar7 = (int)uVar3 * ((int)uVar6 >> 0x1f) + (int)(uVar6 * uVar3 >> 0x20);
      iVar12 = iVar12 + -2;
      if (iVar7 < 0) {
        bVar13 = 0xffffff80 < uVar11;
        uVar11 = uVar11 + 0x7f;
        iVar7 = iVar7 + (uint)bVar13;
      }
      uVar9 = (uint)(uVar8 * uVar3);
      iVar5 = (int)uVar3 * ((int)uVar8 >> 0x1f) + (int)(uVar8 * uVar3 >> 0x20);
      uVar6 = uVar11 >> 7 | iVar7 << 0x19;
      if (iVar5 < 0) {
        bVar13 = 0xffffff80 < uVar9;
        uVar9 = uVar9 + 0x7f;
        iVar5 = iVar5 + (uint)bVar13;
      }
      uVar8 = uVar9 >> 7 | iVar5 << 0x19;
    } while (param_2 < (int)uVar6);
  }
  else if ((int)uVar8 < param_3) {
    uVar9 = (uint)((ulonglong)uVar6 * (ulonglong)uVar11);
    iVar12 = uVar11 * ((int)uVar6 >> 0x1f) + (int)((ulonglong)uVar6 * (ulonglong)uVar11 >> 0x20);
    param_2 = param_2 * 7;
    if (iVar12 < 0) {
      bVar13 = 0xffffff80 < uVar9;
      uVar9 = uVar9 + 0x7f;
      iVar12 = iVar12 + (uint)bVar13;
    }
    uVar11 = uVar9 >> 7 | iVar12 << 0x19;
    iVar12 = uVar11 * 8;
    if (param_2 != iVar12 && (int)(param_2 + uVar11 * -8) < 0 == SBORROW4(param_2,iVar12)) {
      do {
        bVar4 = (char)uVar10 + 1;
        bVar13 = param_4 <= uVar10;
        uVar10 = (uint)bVar4;
        if (bVar13) break;
        *param_5 = bVar4;
        iVar7 = *(int *)(param_1 + 0x18) + uVar10 * 2;
        uVar1 = *(ushort *)(*(int *)(param_1 + 0x18) + uVar10 * 2);
        uVar3 = ((ulonglong)uVar1 << 7) / (ulonglong)*(ushort *)(iVar7 + -2);
        uVar11 = (uint)(uVar6 * uVar3);
        iVar12 = (int)uVar3 * ((int)uVar6 >> 0x1f) + (int)(uVar6 * uVar3 >> 0x20);
        if (iVar12 < 0) {
          bVar13 = 0xffffff80 < uVar11;
          uVar11 = uVar11 + 0x7f;
          iVar12 = iVar12 + (uint)bVar13;
        }
        uVar9 = (uint)(uVar8 * uVar3);
        iVar5 = (int)uVar3 * ((int)uVar8 >> 0x1f) + (int)(uVar8 * uVar3 >> 0x20);
        uVar6 = uVar11 >> 7 | iVar12 << 0x19;
        if (iVar5 < 0) {
          bVar13 = 0xffffff80 < uVar9;
          uVar9 = uVar9 + 0x7f;
          iVar5 = iVar5 + (uint)bVar13;
        }
        uVar3 = ((ulonglong)*(ushort *)(iVar7 + 2) << 7) / (ulonglong)uVar1;
        lVar2 = uVar3 * uVar6;
        uVar11 = (uint)lVar2;
        iVar12 = (int)uVar3 * ((int)uVar6 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
        uVar8 = uVar9 >> 7 | iVar5 << 0x19;
        if (iVar12 < 0) {
          bVar13 = 0xffffff80 < uVar11;
          uVar11 = uVar11 + 0x7f;
          iVar12 = iVar12 + (uint)bVar13;
        }
        uVar11 = uVar11 >> 7 | iVar12 << 0x19;
        iVar12 = uVar11 * 8;
      } while (param_2 != iVar12 && (int)(param_2 + uVar11 * -8) < 0 == SBORROW4(param_2,iVar12));
      *param_6 = uVar6;
      *param_7 = uVar8;
      return;
    }
  }
  *param_6 = uVar6;
  *param_7 = uVar8;
  return;
}


