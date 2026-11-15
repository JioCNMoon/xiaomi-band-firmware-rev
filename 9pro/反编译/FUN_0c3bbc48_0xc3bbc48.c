//  @ 0xc3bbc48  (thumb)

longlong FUN_0c3bbc48(uint param_1,uint param_2,int param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint unaff_r4;
  uint uVar4;
  uint unaff_r5;
  uint uVar5;
  int iVar6;
  int *unaff_r7;
  int unaff_r8;
  int iVar7;
  int unaff_r9;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  
  uVar4 = unaff_r4 + unaff_r5;
  iVar7 = unaff_r8 + unaff_r9 + (uint)CARRY4(unaff_r4,unaff_r5);
  lVar2 = CONCAT44(iVar7,uVar4);
  if (uVar4 != 0 || iVar7 != 0) {
    uVar5 = param_2 - param_4;
    iVar8 = (((int)param_2 >> 0x1f) - ((int)param_4 >> 0x1f)) - (uint)(param_2 < param_4);
    uVar1 = (ulonglong)uVar5 * (ulonglong)param_1;
    uVar9 = (uint)uVar1;
    iVar6 = param_1 * iVar8 + uVar5 * param_3 + (int)(uVar1 >> 0x20);
    lVar2 = (uVar1 & 0xffffffff) * (uVar1 & 0xffffffff);
    uVar10 = (uint)lVar2;
    iVar3 = func_0x0c486984(uVar10 << 0x10,
                            ((int)((ulonglong)lVar2 >> 0x20) + uVar9 * iVar6 * 2) * 0x10000 |
                            uVar10 >> 0x10,(int)((ulonglong)uVar4 * (ulonglong)uVar4),
                            (int)((ulonglong)uVar4 * (ulonglong)uVar4 >> 0x20) + uVar4 * iVar7 * 2);
    *unaff_r7 = iVar3;
    lVar11 = func_0x0c486984(uVar9 << 8,iVar6 * 0x100 | uVar9 >> 0x18,uVar4,iVar7);
    uVar9 = (uint)((ulonglong)uVar5 * (ulonglong)uVar5);
    uVar10 = uVar9 - unaff_r7[1];
    iVar3 = func_0x0c486984(uVar10 * 0x10000,
                            ((((int)((ulonglong)uVar5 * (ulonglong)uVar5 >> 0x20) +
                              uVar5 * iVar8 * 2) - unaff_r9) - (uint)(uVar9 < (uint)unaff_r7[1])) *
                            0x10000 | uVar10 >> 0x10,uVar4,iVar7);
    iVar6 = 0x10;
    uVar4 = 0x8000;
    iVar7 = 0;
    do {
      iVar8 = uVar4 + iVar7;
      if ((uint)(iVar8 * iVar8) < (uint)((*unaff_r7 - iVar3) * 0x100) ||
          iVar8 * iVar8 + (*unaff_r7 - iVar3) * -0x100 == 0) {
        iVar7 = iVar8;
      }
      iVar6 = iVar6 + -1;
      uVar4 = uVar4 >> 1;
    } while (iVar6 != 0);
    uVar5 = (uint)(iVar7 << 0xc) >> 0x10;
    iVar7 = (uint)lVar11 - uVar5;
    iVar3 = (int)((ulonglong)lVar11 >> 0x20) - (uint)((uint)lVar11 < uVar5);
    lVar2 = CONCAT44(iVar3,iVar7);
    uVar4 = iVar3 + -1 + (uint)(iVar7 != 0);
    if (uVar4 != 0 || uVar4 < (0xff < iVar7 - 1U)) {
      lVar2 = lVar11 + (ulonglong)uVar5;
      uVar4 = (uint)((ulonglong)(lVar2 + -1) >> 0x20);
      if (uVar4 != 0 || uVar4 < (0xff < (uint)(lVar2 + -1))) {
        lVar2 = 0;
      }
    }
  }
  return lVar2;
}


