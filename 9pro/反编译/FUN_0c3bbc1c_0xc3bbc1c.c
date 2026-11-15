//  @ 0xc3bbc1c  (thumb)

ulonglong FUN_0c3bbc1c(int param_1,uint param_2,int param_3,uint param_4,short param_5)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  
  lVar1 = (longlong)param_1 * (longlong)param_1;
  uVar4 = (longlong)(int)param_5 * (longlong)param_3 >> 8;
  lVar16 = (uVar4 & 0xffffffff) * (uVar4 & 0xffffffff);
  uVar5 = lVar1 + CONCAT44((int)((ulonglong)lVar16 >> 0x20) + (int)uVar4 * (int)(uVar4 >> 0x20) * 2,
                           (int)lVar16);
  iVar8 = (int)uVar5;
  iVar12 = (int)(uVar5 >> 0x20);
  if (uVar5 != 0) {
    uVar9 = param_2 - param_4;
    iVar13 = (((int)param_2 >> 0x1f) - ((int)param_4 >> 0x1f)) - (uint)(param_2 < param_4);
    uVar2 = (ulonglong)uVar9 * (uVar4 & 0xffffffff);
    lVar16 = uVar4 * CONCAT44(iVar13,uVar9);
    uVar14 = (uint)lVar16;
    iVar11 = (int)((ulonglong)lVar16 >> 0x20);
    lVar16 = (uVar2 & 0xffffffff) * (uVar2 & 0xffffffff);
    uVar15 = (uint)lVar16;
    lVar3 = (uVar5 & 0xffffffff) * (uVar5 & 0xffffffff);
    iVar6 = func_0x0c486984(uVar15 << 0x10,
                            ((int)((ulonglong)lVar16 >> 0x20) + uVar14 * iVar11 * 2) * 0x10000 |
                            uVar15 >> 0x10,(int)lVar3,
                            (int)((ulonglong)lVar3 >> 0x20) + iVar8 * iVar12 * 2);
    lVar16 = func_0x0c486984(uVar14 << 8,iVar11 * 0x100 | uVar14 >> 0x18,iVar8,iVar12);
    iVar11 = (int)((ulonglong)lVar16 >> 0x20);
    uVar14 = (uint)lVar16;
    uVar15 = (uint)((ulonglong)uVar9 * (ulonglong)uVar9);
    uVar10 = uVar15 - (uint)lVar1;
    iVar12 = func_0x0c486984(uVar10 * 0x10000,
                             ((((int)((ulonglong)uVar9 * (ulonglong)uVar9 >> 0x20) +
                               uVar9 * iVar13 * 2) - (int)((ulonglong)lVar1 >> 0x20)) -
                             (uint)(uVar15 < (uint)lVar1)) * 0x10000 | uVar10 >> 0x10,iVar8,iVar12);
    iVar13 = 0x10;
    uVar9 = 0x8000;
    iVar8 = 0;
    do {
      iVar7 = uVar9 + iVar8;
      if ((uint)(iVar7 * iVar7) < (uint)((iVar6 - iVar12) * 0x100) ||
          iVar7 * iVar7 + (iVar6 - iVar12) * -0x100 == 0) {
        iVar8 = iVar7;
      }
      iVar13 = iVar13 + -1;
      uVar9 = uVar9 >> 1;
    } while (iVar13 != 0);
    uVar15 = (uint)(iVar8 << 0xc) >> 0x10;
    iVar8 = uVar14 - uVar15;
    iVar12 = iVar11 - (uint)(uVar14 < uVar15);
    uVar9 = iVar12 + -1 + (uint)(iVar8 != 0);
    uVar5 = CONCAT44(iVar12,iVar8);
    if (uVar9 != 0 || uVar9 < (0xff < iVar8 - 1U)) {
      uVar9 = iVar11 + (uint)CARRY4(uVar14,uVar15) + -1 + (uint)(uVar14 + uVar15 != 0);
      uVar5 = lVar16 + (ulonglong)uVar15;
      if (uVar9 != 0 || uVar9 < (0xff < (uVar14 + uVar15) - 1)) {
        uVar5 = CONCAT44(iVar13,iVar13);
      }
    }
  }
  return uVar5;
}


