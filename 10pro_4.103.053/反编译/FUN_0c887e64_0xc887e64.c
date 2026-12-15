// FUN_0c887e64 @ 0xc887e64  (thumb)

void FUN_0c887e64(int param_1,int param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 extraout_r1;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  uint auStack_2c [2];
  
  uVar11 = *(undefined4 *)(param_2 + 0xc);
  lVar1 = (longlong)*(int *)(param_1 + 0xf4) * (longlong)*(int *)(param_1 + 0xf4);
  uVar4 = (longlong)(int)(param_3 - 0x80) * (longlong)*(int *)(param_2 + 8) >> 8;
  lVar16 = (uVar4 & 0xffffffff) * (uVar4 & 0xffffffff);
  uVar8 = *(uint *)(param_1 + 0xfc);
  uVar5 = lVar1 + CONCAT44((int)((ulonglong)lVar16 >> 0x20) + (int)uVar4 * (int)(uVar4 >> 0x20) * 2,
                           (int)lVar16);
  iVar14 = (int)uVar5;
  iVar15 = (int)(uVar5 >> 0x20);
  if (uVar5 == 0) {
LAB_0c887eb6:
    uVar12 = 0;
    iVar14 = 0;
  }
  else {
    uVar9 = param_4 - uVar8;
    iVar10 = (((int)param_4 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(param_4 < uVar8);
    uVar2 = (ulonglong)uVar9 * (uVar4 & 0xffffffff);
    lVar16 = uVar4 * CONCAT44(iVar10,uVar9);
    uVar12 = (uint)lVar16;
    iVar13 = (int)((ulonglong)lVar16 >> 0x20);
    lVar16 = (uVar2 & 0xffffffff) * (uVar2 & 0xffffffff);
    uVar8 = (uint)lVar16;
    lVar3 = (uVar5 & 0xffffffff) * (uVar5 & 0xffffffff);
    iVar7 = FUN_0ca9dcb8(uVar8 << 0x10,
                         ((int)((ulonglong)lVar16 >> 0x20) + uVar12 * iVar13 * 2) * 0x10000 |
                         uVar8 >> 0x10,(int)lVar3,
                         (int)((ulonglong)lVar3 >> 0x20) + iVar14 * iVar15 * 2);
    lVar16 = FUN_0ca9dcb8(uVar12 << 8,iVar13 * 0x100 | uVar12 >> 0x18,iVar14,iVar15);
    uVar8 = (uint)((ulonglong)uVar9 * (ulonglong)uVar9);
    uVar12 = uVar8 - (uint)lVar1;
    iVar14 = FUN_0ca9dcb8(uVar12 * 0x10000,
                          ((((int)((ulonglong)uVar9 * (ulonglong)uVar9 >> 0x20) + uVar9 * iVar10 * 2
                            ) - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(uVar8 < (uint)lVar1)) *
                          0x10000 | uVar12 >> 0x10,iVar14,iVar15);
    func_0x0c596208(iVar7 - iVar14,auStack_2c,0x8000);
    uVar9 = (auStack_2c[0] & 0xffff) + (auStack_2c[0] >> 0x18);
    uVar12 = (uint)lVar16 - uVar9;
    iVar14 = (int)((ulonglong)lVar16 >> 0x20) - (uint)((uint)lVar16 < uVar9);
    uVar8 = iVar14 + -1 + (uint)(uVar12 != 0);
    if (uVar8 != 0 || uVar8 < (0xff < uVar12 - 1)) {
      lVar16 = lVar16 + (ulonglong)uVar9;
      uVar8 = (uint)((ulonglong)(lVar16 + -1) >> 0x20);
      if (uVar8 == 0 && (0xff < (uint)(lVar16 + -1)) <= uVar8) {
        if ((int)((ulonglong)lVar16 >> 0x20) <
            (int)(uint)((uint)lVar16 < (uint)*(ushort *)(param_1 + 0xe8))) goto LAB_0c888060;
        goto LAB_0c887ecc;
      }
      goto LAB_0c887eb6;
    }
  }
  lVar16 = CONCAT44(iVar14,uVar12);
  if (iVar14 < (int)(uint)(uVar12 < *(ushort *)(param_1 + 0xe8))) {
LAB_0c888060:
    *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 1;
    *(undefined2 *)(param_2 + 0x10) = 2;
    auStack_2c[1] = 0;
    uVar6 = *(undefined4 *)(param_2 + 0xc);
    func_0x0c596340(uVar6,2,0);
    func_0x0c596a80(uVar6,2,0);
    uVar9 = *(uint *)(param_2 + 4);
    uVar8 = *(uint *)(param_2 + 8);
    func_0x0c596340(uVar6,1,0x20);
    func_0x0c596a80(uVar6,1,0x20);
    uVar11 = *(undefined4 *)(param_2 + 0xc);
    func_0x0c5972b8(uVar11,0x20000032,0x20);
    func_0x0c596ef0(uVar11,0x20000032,0x20);
    uVar11 = *(undefined4 *)(param_2 + 0xc);
    func_0x0c5976e8(uVar11,-((int)(uVar9 - ((uint)((ulonglong)uVar9 * 2) >> 8 |
                                           (((int)uVar9 >> 0x1f) * 2 +
                                           (int)((ulonglong)uVar9 * 2 >> 0x20)) * 0x1000000)) >> 1),
                    0x20);
    func_0x0c5962d0(uVar11,-((int)(uVar8 - ((uint)((ulonglong)uVar8 * 2) >> 8 |
                                           (((int)uVar8 >> 0x1f) * 2 +
                                           (int)((ulonglong)uVar8 * 2 >> 0x20)) * 0x1000000)) >> 1),
                    0x20);
    (*(code *)0x2c3ea5)(uVar6);
    return;
  }
LAB_0c887ecc:
  iVar15 = *(int *)(param_1 + 0xf8);
  lVar1 = lVar16 * *(int *)(param_2 + 8);
  iVar14 = (int)((ulonglong)lVar1 >> 0x20);
  uVar9 = (uint)lVar1 >> 8 | iVar14 * 0x1000000;
  lVar1 = (ulonglong)uVar9 * (ulonglong)param_3;
  lVar3 = lVar16 * *(int *)(param_1 + 0xf4);
  uVar6 = func_0x0c597298(uVar11);
  uVar8 = func_0x0c596100(uVar6,0,0x10);
  auStack_2c[0] = uVar8;
  auStack_2c[0] = func_0x0c596100(uVar6,0,0x12);
  func_0x0c595e38(uVar11,(iVar15 - ((uint)lVar3 >> 8 | (int)((ulonglong)lVar3 >> 0x20) * 0x1000000))
                         - auStack_2c[0],
                  (param_4 -
                  ((uint)lVar1 >> 8 |
                  (param_3 * (iVar14 >> 8) + uVar9 * ((int)param_3 >> 0x1f) +
                  (int)((ulonglong)lVar1 >> 0x20)) * 0x1000000)) - uVar8);
  FUN_0c886c10(param_2,extraout_r1,(int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
  *(short *)(param_2 + 0x10) = (short)lVar16;
  *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfe;
  return;
}


