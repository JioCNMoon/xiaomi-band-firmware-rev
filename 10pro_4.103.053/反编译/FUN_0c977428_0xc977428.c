// FUN_0c977428 @ 0xc977428  (thumb)

undefined4 FUN_0c977428(int *param_1,byte *param_2)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if ((*param_2 & 0x1f) != 0) {
    return 0;
  }
  iVar9 = *(int *)((param_2[0x18] & 0xf) * 4 + 0x2ce0ed88);
  uVar13 = param_2[1] & 0x3f;
  iVar16 = *param_1;
  iVar5 = iVar16 + uVar13 * 10;
  bVar1 = *(byte *)(iVar5 + 7);
  uVar15 = (int)((uint)*(uint3 *)(param_2 + 0x15) << 8) >> 8;
  uVar12 = (int)((uint)*(uint3 *)(param_2 + 0x15) << 8) >> 0x1f;
  uVar6 = bVar1 & 1;
  uVar10 = -((int)((uint)*(byte *)(iVar5 + 6) << 0x1c) >> 0x1f);
  if ((bVar1 & 1) == 0) {
    if (uVar10 == 0) goto LAB_0c9774d6;
  }
  else {
    if (uVar10 == 0) {
      lVar2 = (ulonglong)(uint)param_2[0x22] * 0xd4a51000;
      uVar10 = (uint)lVar2;
      uVar8 = (uint)param_2[0x22] * 0xe8 + (int)((ulonglong)lVar2 >> 0x20);
      uVar11 = *(uint *)((((uint)param_2[0x21] << 0x1a) >> 0x1e) * 4 + 0x2ce0ed78);
      uVar14 = (uVar10 + uVar8 + (uint)CARRY4(uVar10,uVar8)) % 0xff;
      uVar6 = uVar10 - uVar14;
      uVar3 = (ulonglong)uVar6 * 0xfefefeff;
      lVar2 = (uVar3 & 0xffffffff) * (ulonglong)uVar11;
      uVar7 = (uint)lVar2;
      uVar10 = FUN_0ca9dcb8(uVar7 + 500000,
                            uVar11 * ((uVar8 - (uVar10 < uVar14)) * -0x1010101 + uVar6 * -0x1010102
                                     + (int)(uVar3 >> 0x20)) + (int)uVar3 * ((int)uVar11 >> 0x1f) +
                            (int)((ulonglong)lVar2 >> 0x20) + (uint)(0xfff85edf < uVar7),1000000,0,
                            uVar13 << 2);
      goto LAB_0c9774d6;
    }
    iVar5 = uVar13 * 3;
    if (*param_2 < 0x20) {
      bVar1 = *(byte *)((int)param_1 + iVar5 + 5);
      uVar10 = *(byte *)((int)param_1 + iVar5 + 4) & 3;
    }
    else {
      bVar1 = *(byte *)((int)param_1 + iVar5 + 6);
      uVar10 = ((uint)*(byte *)((int)param_1 + iVar5 + 4) << 0x1c) >> 0x1e;
    }
    lVar2 = (ulonglong)(uint)bVar1 * 0xd4a51000;
    uVar14 = (uint)lVar2;
    uVar6 = (uint)bVar1 * 0xe8 + (int)((ulonglong)lVar2 >> 0x20);
    uVar10 = *(uint *)(uVar10 * 4 + 0x2ce0ed78);
    uVar7 = (uVar14 + uVar6 + (uint)CARRY4(uVar14,uVar6)) % 0xff;
    uVar8 = uVar14 - uVar7;
    uVar3 = (ulonglong)uVar8 * 0xfefefeff;
    lVar2 = (uVar3 & 0xffffffff) * (ulonglong)uVar10;
    uVar11 = (uint)lVar2;
    uVar6 = FUN_0ca9dcb8(uVar11 + 500000,
                         uVar10 * ((uVar6 - (uVar14 < uVar7)) * -0x1010101 + uVar8 * -0x1010102 +
                                  (int)(uVar3 >> 0x20)) + (int)uVar3 * ((int)uVar10 >> 0x1f) +
                         (int)((ulonglong)lVar2 >> 0x20) + (uint)(0xfff85edf < uVar11),1000000,0,
                         uVar13 << 2);
  }
  uVar13 = ((uint)*(byte *)(iVar16 + uVar13 * 10 + 7) << 0x1c) >> 0x1d;
  uVar10 = uVar15 << (uVar13 - 0x1f & 0xff);
  uVar7 = uVar15 >> (0x1f - uVar13 & 0xff);
  uVar15 = uVar15 << uVar13 + 1;
  uVar12 = uVar12 << uVar13 + 1 | uVar10 | uVar7;
  uVar10 = uVar6;
LAB_0c9774d6:
  uVar4 = FUN_0c973a94(uVar15,uVar12,iVar9 * 1000,uVar10);
  *(undefined4 *)(param_2 + 0x19) = uVar4;
  return 0;
}


