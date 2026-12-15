// FUN_0ca61614 @ 0xca61614  (thumb)

int FUN_0ca61614(void)

{
  code *pcVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int extraout_r1;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  undefined8 uVar15;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  undefined4 uVar14;
  
  FUN_0c9e30d0();
  FUN_0c9e397c();
  FUN_0ca61534(0);
  iVar6 = FUN_0ca61a5c(1,&uStack_28);
  if (iVar6 != 0) {
    return iVar6;
  }
  uVar7 = FUN_0c9fdf00();
  uVar12 = (uint)((ulonglong)uStack_28 * (ulonglong)uVar7);
  uVar11 = (int)uStack_20 >> 0x1f;
  if ((-1 < (int)uStack_20) ||
     (uVar3 = (ulonglong)uVar11, uVar11 = (uint)(uVar7 * uVar3),
     (int)(uVar7 * uVar3 >> 0x20) +
     (uint)CARRY4(uVar11,(uint)((ulonglong)uVar7 * (ulonglong)uStack_20 >> 0x20)) == 0)) {
    uVar9 = (uint)((ulonglong)uVar7 * (ulonglong)uStack_20);
    uVar10 = uVar9 + 999999999;
    uVar9 = (int)((ulonglong)uVar7 * (ulonglong)uStack_20 >> 0x20) + uVar11 + (0xc4653600 < uVar9);
    lVar4 = (ulonglong)uVar10 * 0x36b4a597;
    lVar5 = (ulonglong)uVar9 * 0x36b4a597 +
            (ulonglong)
            ((int)((ulonglong)lVar4 >> 0x20) + (uint)(0xc94b5a68 < (uint)lVar4) + 0x89705f41);
    lVar4 = (ulonglong)uVar10 * 0x89705f41;
    uVar11 = (uint)((ulonglong)lVar5 >> 0x20);
    uVar10 = uVar11 + (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4((uint)lVar4,(uint)lVar5);
    lVar4 = (ulonglong)uVar9 * 0x89705f41 + (ulonglong)CONCAT14(uVar10 < uVar11,uVar10);
    uVar11 = (uint)((ulonglong)lVar4 >> 0x20);
    uVar9 = (uint)lVar4 >> 0x1d | uVar11 * 8;
    uVar10 = uVar9 + uVar12;
    uVar15 = FUN_0c9fded8();
    bVar13 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar14 = getBasePriority();
      bVar13 = (byte)uVar14;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iRam201301b8 = uVar10 - (uint)uVar15;
    iRam201301bc = ((uVar7 * iStack_24 + (int)((ulonglong)uStack_28 * (ulonglong)uVar7 >> 0x20) +
                    (uVar11 >> 0x1d) + (uint)CARRY4(uVar9,uVar12)) -
                   (int)((ulonglong)uVar15 >> 0x20)) - (uint)(uVar10 < (uint)uVar15);
    iRam201301a8 = iRam201301a8 + 1;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar13);
    }
    puRam20134900 = &UNK_0ca61c99;
    iVar6 = FUN_0ca61640();
    return iVar6;
  }
  uVar14 = 0xca61e4f;
  FUN_0ca3dfe4(0x2ccf7f04,0xa4,0);
  iVar6 = *(int *)(extraout_r1 + 0xc) + -0x9a;
  if (iRam0000001b != 0) {
    FUN_0ca3dfe4(0x2ccfe748,0x84,0,iVar6,iVar6,uRam0000002f,*(undefined4 *)(extraout_r1 + 0x14),
                 *(uint *)(extraout_r1 + 0x10) >> 0x12,*(undefined4 *)(extraout_r1 + 0x1c),uVar14);
    return -0xc;
  }
  uVar7 = *(int *)(extraout_r1 + 0xc) - 0x98U & 3;
  if (uVar7 == 2) {
    iVar6 = 0x2013490c;
    if (iRam20134930 != 0) {
      iRam0000001b = 0x2013490c;
      return 0;
    }
  }
  else {
    if (uVar7 != 0) {
      uRam0000000c = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xca61ee4);
      (*pcVar1)();
    }
    iVar6 = FUN_0ca58054(0xc0,0,*(undefined4 *)(extraout_r1 + 8));
    if (iVar6 == 0) {
      iRam0000001b = iVar6;
      return -0xc;
    }
  }
  *(undefined4 *)(iVar6 + 0xc) = 0;
  *(undefined4 *)(iVar6 + 0x10) = 0;
  iRam0000001b = iVar6;
  FUN_0ca0eea0(iVar6 + 0x40);
  iVar8 = FUN_0ca6bc04(iVar6);
  if (iVar8 < 0) {
    FUN_0ca57f88(iVar6);
    return iVar8;
  }
  *(undefined4 *)(iVar6 + 0xbc) = 0;
  FUN_0ca42574(iVar6 + 0xac);
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  return iVar8;
}


