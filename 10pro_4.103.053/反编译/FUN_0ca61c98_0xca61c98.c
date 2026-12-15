// FUN_0ca61c98 @ 0xca61c98  (thumb)

int FUN_0ca61c98(undefined4 param_1,int param_2,uint *param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  undefined8 uVar18;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uVar17;
  
  if (param_2 != 1) {
    return 0;
  }
  uStack_18 = param_4;
  uVar6 = FUN_0c9fdf00();
  uVar15 = *param_3;
  uVar11 = param_3[1];
  uVar13 = param_3[2];
  uVar14 = (uint)((ulonglong)uVar15 * (ulonglong)uVar6);
  uVar12 = (int)uVar13 >> 0x1f;
  if ((-1 < (int)uVar13) ||
     (uVar3 = (ulonglong)uVar12, uVar12 = (uint)(uVar6 * uVar3),
     (int)(uVar6 * uVar3 >> 0x20) +
     (uint)CARRY4(uVar12,(uint)((ulonglong)uVar6 * (ulonglong)uVar13 >> 0x20)) == 0)) {
    uVar7 = (uint)((ulonglong)uVar6 * (ulonglong)uVar13);
    uVar8 = uVar7 + 999999999;
    uVar7 = (int)((ulonglong)uVar6 * (ulonglong)uVar13 >> 0x20) + uVar12 + (0xc4653600 < uVar7);
    lVar4 = (ulonglong)uVar8 * 0x36b4a597;
    lVar5 = (ulonglong)uVar7 * 0x36b4a597 +
            (ulonglong)
            ((int)((ulonglong)lVar4 >> 0x20) + (uint)(0xc94b5a68 < (uint)lVar4) + 0x89705f41);
    lVar4 = (ulonglong)uVar8 * 0x89705f41;
    uVar13 = (uint)((ulonglong)lVar5 >> 0x20);
    uVar12 = uVar13 + (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4((uint)lVar4,(uint)lVar5);
    lVar4 = (ulonglong)uVar7 * 0x89705f41 + (ulonglong)CONCAT14(uVar12 < uVar13,uVar12);
    uVar12 = (uint)((ulonglong)lVar4 >> 0x20);
    uVar13 = (uint)lVar4 >> 0x1d | uVar12 * 8;
    uVar7 = uVar13 + uVar14;
    uVar18 = FUN_0c9fded8();
    bVar16 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar17 = getBasePriority();
      bVar16 = (byte)uVar17;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    iRam201301b8 = uVar7 - (uint)uVar18;
    iRam201301a8 = iRam201301a8 + 1;
    iRam201301bc = ((uVar6 * uVar11 + (int)((ulonglong)uVar15 * (ulonglong)uVar6 >> 0x20) +
                    (uVar12 >> 0x1d) + (uint)CARRY4(uVar13,uVar14)) -
                   (int)((ulonglong)uVar18 >> 0x20)) - (uint)(uVar7 < (uint)uVar18);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar16);
    }
    return 0;
  }
  uVar17 = 0xca61d5d;
  FUN_0ca3dfe4(0x2ccf7f04,0xa4,0);
  uStack_28 = *(undefined4 *)(extraout_r1 + 0x14);
  uStack_24 = *(undefined4 *)(extraout_r1 + 0x18);
  uStack_20 = *(undefined4 *)(extraout_r1 + 0x1c);
  uStack_2c = (uint)bRam0000002f;
  uStack_1c = uVar17;
  iVar9 = FUN_0ca61a5c(1,&uStack_40,*(undefined4 *)(extraout_r1 + 8),
                       *(int *)(extraout_r1 + 0xc) + -0x9a);
  if (iVar9 != 0) {
    return iVar9;
  }
  uVar6 = FUN_0c9fdf00();
  uVar12 = (uint)((ulonglong)uStack_40 * (ulonglong)uVar6);
  uVar11 = (int)uStack_38 >> 0x1f;
  if (((int)uStack_38 < 0) &&
     (uVar3 = (ulonglong)uVar11, uVar11 = (uint)(uVar6 * uVar3),
     (int)(uVar6 * uVar3 >> 0x20) +
     (uint)CARRY4(uVar11,(uint)((ulonglong)uVar6 * (ulonglong)uStack_38 >> 0x20)) != 0)) {
    uVar17 = 0xca61e4f;
    FUN_0ca3dfe4(0x2ccf7f04,0xa4,0);
    iVar9 = *(int *)(extraout_r1_00 + 0xc) + -0x9a;
    if (iRam0000001b != 0) {
      FUN_0ca3dfe4(0x2ccfe748,0x84,0,iVar9,iVar9,bRam0000002f,*(undefined4 *)(extraout_r1_00 + 0x14)
                   ,*(uint *)(extraout_r1_00 + 0x10) >> 0x12,*(undefined4 *)(extraout_r1_00 + 0x1c),
                   uVar17);
      return -0xc;
    }
    uVar6 = *(int *)(extraout_r1_00 + 0xc) - 0x98U & 3;
    if (uVar6 == 2) {
      iVar9 = 0x2013490c;
      if (iRam20134930 != 0) {
        iRam0000001b = 0x2013490c;
        return 0;
      }
    }
    else {
      if (uVar6 != 0) {
        uRam0000000c = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xca61ee4);
        (*pcVar1)();
      }
      iVar9 = FUN_0ca58054(0xc0,0,*(undefined4 *)(extraout_r1_00 + 8));
      if (iVar9 == 0) {
        iRam0000001b = iVar9;
        return -0xc;
      }
    }
    *(undefined4 *)(iVar9 + 0xc) = 0;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    iRam0000001b = iVar9;
    FUN_0ca0eea0(iVar9 + 0x40);
    iVar10 = FUN_0ca6bc04(iVar9);
    if (iVar10 < 0) {
      FUN_0ca57f88(iVar9);
      return iVar10;
    }
    *(undefined4 *)(iVar9 + 0xbc) = 0;
    FUN_0ca42574(iVar9 + 0xac);
    *(undefined4 *)(iVar9 + 0x1c) = 0;
    *(undefined4 *)(iVar9 + 0x20) = 0;
    return iVar10;
  }
  uVar13 = (uint)((ulonglong)uVar6 * (ulonglong)uStack_38);
  uVar14 = uVar13 + 999999999;
  uVar13 = (int)((ulonglong)uVar6 * (ulonglong)uStack_38 >> 0x20) + uVar11 + (0xc4653600 < uVar13);
  lVar4 = (ulonglong)uVar14 * 0x36b4a597;
  lVar5 = (ulonglong)uVar13 * 0x36b4a597 +
          (ulonglong)
          ((int)((ulonglong)lVar4 >> 0x20) + (uint)(0xc94b5a68 < (uint)lVar4) + 0x89705f41);
  lVar4 = (ulonglong)uVar14 * 0x89705f41;
  uVar11 = (uint)((ulonglong)lVar5 >> 0x20);
  uVar14 = uVar11 + (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4((uint)lVar4,(uint)lVar5);
  lVar4 = (ulonglong)uVar13 * 0x89705f41 + (ulonglong)CONCAT14(uVar14 < uVar11,uVar14);
  uVar11 = (uint)((ulonglong)lVar4 >> 0x20);
  uVar13 = (uint)lVar4 >> 0x1d | uVar11 * 8;
  uVar14 = uVar13 + uVar12;
  uVar18 = FUN_0c9fded8();
  bVar16 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar17 = getBasePriority();
    bVar16 = (byte)uVar17;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  iRam201301b8 = uVar14 - (uint)uVar18;
  iRam201301bc = ((uVar6 * iStack_3c + (int)((ulonglong)uStack_40 * (ulonglong)uVar6 >> 0x20) +
                  (uVar11 >> 0x1d) + (uint)CARRY4(uVar13,uVar12)) - (int)((ulonglong)uVar18 >> 0x20)
                 ) - (uint)(uVar14 < (uint)uVar18);
  iRam201301a8 = iRam201301a8 + 1;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar16);
  }
  uRam20134900 = 0xca61c99;
  iVar9 = FUN_0ca61640();
  return iVar9;
}


