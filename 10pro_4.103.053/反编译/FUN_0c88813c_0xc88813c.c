// FUN_0c88813c @ 0xc88813c  (thumb)

undefined4 FUN_0c88813c(int param_1,int param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  byte bVar10;
  undefined4 extraout_r1;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  longlong lVar24;
  uint auStack_2c [2];
  
  uVar12 = *(undefined4 *)(param_2 + 0xc);
  lVar1 = (longlong)*(int *)(param_1 + 0xf4) * (longlong)*(int *)(param_1 + 0xf4);
  uVar4 = (longlong)(int)param_3 * (longlong)*(int *)(param_2 + 8) >> 8;
  lVar24 = (uVar4 & 0xffffffff) * (uVar4 & 0xffffffff);
  uVar11 = *(uint *)(param_1 + 0xfc);
  uVar6 = lVar1 + CONCAT44((int)((ulonglong)lVar24 >> 0x20) + (int)uVar4 * (int)(uVar4 >> 0x20) * 2,
                           (int)lVar24);
  iVar14 = (int)uVar6;
  iVar15 = (int)(uVar6 >> 0x20);
  if (uVar6 == 0) {
LAB_0c888190:
    uVar13 = 0;
    iVar14 = 0;
  }
  else {
    uVar7 = param_4 - uVar11;
    iVar8 = (((int)param_4 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(param_4 < uVar11);
    uVar2 = (ulonglong)uVar7 * (uVar4 & 0xffffffff);
    lVar5 = uVar4 * CONCAT44(iVar8,uVar7);
    lVar24 = (uVar2 & 0xffffffff) * (uVar2 & 0xffffffff);
    uVar11 = (uint)lVar24;
    lVar3 = (uVar6 & 0xffffffff) * (uVar6 & 0xffffffff);
    iVar16 = FUN_0ca9dcb8(uVar11 << 0x10,
                          ((int)((ulonglong)lVar24 >> 0x20) +
                          (int)lVar5 * (int)((ulonglong)lVar5 >> 0x20) * 2) * 0x10000 |
                          uVar11 >> 0x10,(int)lVar3,
                          (int)((ulonglong)lVar3 >> 0x20) + iVar14 * iVar15 * 2);
    lVar24 = FUN_0ca9dcb8((int)(lVar5 * 0x100),(int)((ulonglong)lVar5 >> 0x18),iVar14,iVar15);
    uVar11 = (uint)((ulonglong)uVar7 * (ulonglong)uVar7);
    uVar13 = uVar11 - (uint)lVar1;
    iVar14 = FUN_0ca9dcb8(uVar13 * 0x10000,
                          ((((int)((ulonglong)uVar7 * (ulonglong)uVar7 >> 0x20) + uVar7 * iVar8 * 2)
                           - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(uVar11 < (uint)lVar1)) *
                          0x10000 | uVar13 >> 0x10,iVar14,iVar15);
    func_0x0c596208(iVar16 - iVar14,auStack_2c,0x8000);
    uVar7 = (auStack_2c[0] & 0xffff) + (auStack_2c[0] >> 0x18);
    uVar13 = (uint)lVar24 - uVar7;
    iVar14 = (int)((ulonglong)lVar24 >> 0x20) - (uint)((uint)lVar24 < uVar7);
    uVar11 = iVar14 + -1 + (uint)(uVar13 != 0);
    if (uVar11 != 0 || uVar11 < (0xff < uVar13 - 1)) {
      lVar24 = lVar24 + (ulonglong)uVar7;
      uVar11 = (uint)((ulonglong)(lVar24 + -1) >> 0x20);
      if (uVar11 == 0 && (0xff < (uint)(lVar24 + -1)) <= uVar11) {
        if ((int)((ulonglong)lVar24 >> 0x20) <
            (int)(uint)((uint)lVar24 < (uint)*(ushort *)(param_1 + 0xe8))) goto LAB_0c88839e;
        goto LAB_0c8881a2;
      }
      goto LAB_0c888190;
    }
  }
  lVar24 = CONCAT44(iVar14,uVar13);
  if (iVar14 < (int)(uint)(uVar13 < *(ushort *)(param_1 + 0xe8))) {
LAB_0c88839e:
    bVar10 = *(byte *)(param_2 + 0x14) | 1;
    *(byte *)(param_2 + 0x14) = bVar10;
    FUN_0c886c10(param_2,bVar10,2,0);
    return 1;
  }
LAB_0c8881a2:
  iVar14 = *(int *)(param_1 + 0xf4);
  uVar11 = (uint)(lVar24 * iVar14) >> 8 | (int)((ulonglong)(lVar24 * iVar14) >> 0x20) * 0x1000000;
  if ((int)((uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f)) <= iVar14) {
    lVar1 = lVar24 * *(int *)(param_2 + 8);
    iVar15 = (int)((ulonglong)lVar1 >> 0x20);
    uVar13 = (uint)lVar1 >> 8 | iVar15 * 0x1000000;
    uVar7 = *(uint *)(param_1 + 0xfc);
    iVar16 = param_4 - ((uint)((ulonglong)uVar13 * (ulonglong)param_3) >> 8 |
                       ((int)((ulonglong)uVar13 * (ulonglong)param_3 >> 0x20) +
                       param_3 * (iVar15 >> 8) + uVar13 * ((int)param_3 >> 0x1f)) * 0x1000000);
    uVar13 = uVar13 + iVar16;
    iVar15 = uVar13 - uVar7;
    if (iVar15 < 0) {
      iVar15 = -iVar15;
    }
    if (iVar15 <= iVar14) {
      uVar20 = *(uint *)(param_1 + 0xf8);
      uVar11 = uVar20 - uVar11;
      uVar18 = uVar20 - uVar11;
      uVar21 = uVar7 - uVar13;
      uVar17 = (uint)((ulonglong)uVar18 * (ulonglong)uVar18);
      uVar22 = (uint)((ulonglong)uVar21 * (ulonglong)uVar21);
      uVar19 = uVar17 + uVar22;
      iVar15 = (int)((ulonglong)uVar18 * (ulonglong)uVar18 >> 0x20) +
               uVar18 * ((((int)uVar20 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar20 < uVar11))
               * 2 + (int)((ulonglong)uVar21 * (ulonglong)uVar21 >> 0x20) +
                     uVar21 * ((((int)uVar7 >> 0x1f) - ((int)uVar13 >> 0x1f)) -
                              (uint)(uVar7 < uVar13)) * 2 + (uint)CARRY4(uVar17,uVar22);
      iVar8 = (int)((ulonglong)((longlong)iVar14 * (longlong)iVar14) >> 0x20);
      uVar7 = (((((((((iVar15 * 0x40 | uVar19 >> 0x1a) - iVar15) - (uint)(uVar19 * 0x40 < uVar19)) *
                    4 | uVar19 * 0x3f >> 0x1e) - iVar15) - (uint)(uVar19 * 0xfc < uVar19)) * 8 |
                uVar19 * 0xfb >> 0x1d) - iVar15) - (uint)(uVar19 * 0x7d8 < uVar19)) * 0x10 |
              uVar19 * 0x7d7 >> 0x1c;
      bVar23 = (uVar19 * 0x7d70 >> 0xf | uVar7 << 0x11) <
               (uint)((longlong)iVar14 * (longlong)iVar14);
      iVar14 = (int)uVar7 >> 0xf;
      if ((int)((iVar14 - iVar8) - (uint)bVar23) < 0 !=
          (SBORROW4(iVar14,iVar8) != SBORROW4(iVar14 - iVar8,(uint)bVar23))) {
        uVar9 = func_0x0c597298(uVar12);
        uVar7 = func_0x0c596100(uVar9,0,0x10);
        auStack_2c[0] = uVar7;
        auStack_2c[0] = func_0x0c596100(uVar9,0,0x12);
        func_0x0c595e38(uVar12,uVar11 - auStack_2c[0],iVar16 - uVar7);
        FUN_0c886c10(param_2,extraout_r1,(int)lVar24,(int)((ulonglong)lVar24 >> 0x20));
        *(short *)(param_2 + 0x10) = (short)lVar24;
        *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe;
        return 1;
      }
    }
  }
  return 0;
}


