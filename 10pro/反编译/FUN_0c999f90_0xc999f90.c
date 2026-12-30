// FUN_0c999f90 @ 0xc999f90  (thumb)

undefined4 FUN_0c999f90(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint unaff_r4;
  uint uVar6;
  undefined4 uVar7;
  int unaff_r6;
  int unaff_r7;
  int iVar8;
  uint unaff_r9;
  uint uVar9;
  uint uVar10;
  int unaff_r10;
  uint uVar11;
  uint unaff_r11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  longlong lVar18;
  
  iVar3 = FUN_0c67e758();
  lVar18 = FUN_0c67e758(unaff_r4 << 8,*(int *)(unaff_r7 + 8) << 8 | unaff_r4 >> 0x18);
  uVar9 = (uint)((ulonglong)unaff_r9 * (ulonglong)unaff_r9);
  uVar10 = uVar9 - *(uint *)(unaff_r7 + 0x1c);
  iVar4 = FUN_0c67e758(uVar10 * 0x10000,
                       ((((int)((ulonglong)unaff_r9 * (ulonglong)unaff_r9 >> 0x20) +
                         unaff_r9 * *(int *)(unaff_r7 + 4) * 2) - *(int *)(unaff_r7 + 0x10)) -
                       (uint)(uVar9 < *(uint *)(unaff_r7 + 0x1c))) * 0x10000 | uVar10 >> 0x10);
  func_0x0ca00ca8(iVar3 - iVar4,unaff_r7 + 0x24,0x8000);
  uVar10 = (uint)*(ushort *)(unaff_r7 + 0x24) + (uint)(*(ushort *)(unaff_r7 + 0x26) >> 8);
  uVar6 = (uint)lVar18 - uVar10;
  iVar3 = (int)((ulonglong)lVar18 >> 0x20) - (uint)((uint)lVar18 < uVar10);
  uVar9 = iVar3 + -1 + (uint)(uVar6 != 0);
  if (uVar9 != 0 || uVar9 < (0xff < uVar6 - 1)) {
    lVar18 = lVar18 + (ulonglong)uVar10;
    uVar9 = (uint)((ulonglong)(lVar18 + -1) >> 0x20);
    if (uVar9 == 0 && (0xff < (uint)(lVar18 + -1)) <= uVar9) {
      if ((int)(uint)((uint)lVar18 < (uint)*(ushort *)(unaff_r6 + 200)) <=
          (int)((ulonglong)lVar18 >> 0x20)) goto LAB_0c999e3a;
      goto LAB_0c99a036;
    }
    uVar6 = 0;
    iVar3 = 0;
  }
  lVar18 = CONCAT44(iVar3,uVar6);
  if ((int)(uint)(uVar6 < *(ushort *)(unaff_r6 + 200)) <= iVar3) {
LAB_0c999e3a:
    iVar3 = *(int *)(unaff_r6 + 0xd4);
    uVar9 = (uint)(lVar18 * iVar3) >> 8 | (int)((ulonglong)(lVar18 * iVar3) >> 0x20) * 0x1000000;
    if (iVar3 < (int)((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f))) {
      return 0;
    }
    lVar1 = lVar18 * *(int *)(unaff_r10 + 8);
    iVar4 = (int)((ulonglong)lVar1 >> 0x20);
    uVar6 = (uint)lVar1 >> 8 | iVar4 * 0x1000000;
    uVar10 = *(uint *)(unaff_r6 + 0xdc);
    iVar8 = *(int *)(unaff_r7 + 0x18) -
            ((uint)((ulonglong)uVar6 * (ulonglong)unaff_r11) >> 8 |
            ((int)((ulonglong)uVar6 * (ulonglong)unaff_r11 >> 0x20) +
            unaff_r11 * (iVar4 >> 8) + uVar6 * *(int *)(unaff_r7 + 0x14)) * 0x1000000);
    uVar6 = uVar6 + iVar8;
    iVar4 = uVar6 - uVar10;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar4 <= iVar3) {
      uVar14 = *(uint *)(unaff_r6 + 0xd8);
      uVar9 = uVar14 - uVar9;
      uVar12 = uVar14 - uVar9;
      uVar15 = uVar10 - uVar6;
      uVar11 = (uint)((ulonglong)uVar12 * (ulonglong)uVar12);
      uVar16 = (uint)((ulonglong)uVar15 * (ulonglong)uVar15);
      uVar13 = uVar11 + uVar16;
      iVar4 = (int)((ulonglong)uVar12 * (ulonglong)uVar12 >> 0x20) +
              uVar12 * ((((int)uVar14 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar14 < uVar9)) * 2
              + (int)((ulonglong)uVar15 * (ulonglong)uVar15 >> 0x20) +
                uVar15 * ((((int)uVar10 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar10 < uVar6)) *
                2 + (uint)CARRY4(uVar11,uVar16);
      iVar2 = (int)((ulonglong)((longlong)iVar3 * (longlong)iVar3) >> 0x20);
      uVar10 = (((((((((iVar4 * 0x40 | uVar13 >> 0x1a) - iVar4) - (uint)(uVar13 * 0x40 < uVar13)) *
                     4 | uVar13 * 0x3f >> 0x1e) - iVar4) - (uint)(uVar13 * 0xfc < uVar13)) * 8 |
                 uVar13 * 0xfb >> 0x1d) - iVar4) - (uint)(uVar13 * 0x7d8 < uVar13)) * 0x10 |
               uVar13 * 0x7d7 >> 0x1c;
      bVar17 = (uVar13 * 0x7d70 >> 0xf | uVar10 << 0x11) < (uint)((longlong)iVar3 * (longlong)iVar3)
      ;
      iVar3 = (int)uVar10 >> 0xf;
      if ((int)((iVar3 - iVar2) - (uint)bVar17) < 0 !=
          (SBORROW4(iVar3,iVar2) != SBORROW4(iVar3 - iVar2,(uint)bVar17))) {
        uVar7 = *(undefined4 *)(unaff_r7 + 0xc);
        uVar5 = func_0x0ca002b8(uVar7);
        iVar3 = func_0x0ca00e08(uVar5,0,0x10);
        *(int *)(unaff_r7 + 0x24) = iVar3;
        iVar4 = func_0x0ca00e08(uVar5,0,0x12);
        *(int *)(unaff_r7 + 0x24) = iVar4;
        func_0x0ca003e0(uVar7,uVar9 - iVar4,iVar8 - iVar3);
        FUN_0c999424();
        *(short *)(unaff_r10 + 0x10) = (short)lVar18;
        *(byte *)(unaff_r10 + 0x14) = *(byte *)(unaff_r10 + 0x14) & 0xfe;
        return 1;
      }
      return 0;
    }
    return 0;
  }
LAB_0c99a036:
  *(byte *)(unaff_r10 + 0x14) = *(byte *)(unaff_r10 + 0x14) | 1;
  FUN_0c999424();
  return 1;
}


