// FUN_0c9611c8 @ 0xc9611c8  (thumb)

void FUN_0c9611c8(int param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  char cVar18;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  FUN_0ca61a5c(2,&uStack_30);
  iVar7 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar14 = iStack_28 / 1000;
  uVar13 = uStack_30 * 1000000 + uVar14;
  uVar14 = iStack_2c +
           (((iVar7 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar7) -
           (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
           (uint)CARRY4(uStack_30 * 999999,uStack_30) +
           ((int)uVar14 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar14);
  if (*(char *)(param_1 + 0x70) != '\0') {
    if (-((uVar14 - *(int *)(param_1 + 0x24)) - (uint)(uVar13 < *(uint *)(param_1 + 0x20))) <
        (uint)(uVar13 - *(uint *)(param_1 + 0x20) < 3600000000)) {
      if (2 < *(byte *)(param_1 + 0x28)) {
        *(undefined1 *)(param_1 + 0x70) = 0;
        goto LAB_0c9612be;
      }
      cVar18 = *(byte *)(param_1 + 0x28) + 1;
    }
    else {
      cVar18 = '\x01';
      *(uint *)(param_1 + 0x20) = uVar13;
      *(uint *)(param_1 + 0x24) = uVar14;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x94);
    uVar2 = *(undefined4 *)(param_1 + 0x98);
    uVar4 = *(undefined4 *)(param_1 + 0x9c);
    *(char *)(param_1 + 0x28) = cVar18;
    uVar5 = *(undefined4 *)(param_1 + 0x88);
    uVar11 = *(undefined4 *)(param_1 + 0x8c);
    uVar9 = *(undefined4 *)(param_1 + 0x90);
    uVar15 = *(undefined4 *)(param_1 + 0x80);
    uVar16 = *(undefined4 *)(param_1 + 0x84);
    uVar3 = *(undefined4 *)(param_1 + 0x78);
    uVar6 = *(undefined4 *)(param_1 + 0x7c);
    FUN_0c9ef2d8(0x2903,0,0x393a6cfd,0x2ce0e3cc,*(undefined4 *)(param_1 + 0x50),
                 *(undefined4 *)(param_1 + 0x54),0x2cced35c);
    FUN_0c983d1c(0x2ce0e34c,0x2cced368,*(undefined4 *)(param_1 + 0x90),
                 *(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x88),
                 *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98),
                 *(undefined4 *)(param_1 + 0x9c),uVar3,uVar6,uVar15,uVar16,uVar9,uVar11,uVar5,uVar8,
                 uVar2,uVar4);
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
LAB_0c9612be:
  if (*(char *)(param_1 + 0xa0) != '\0') {
    if (-((uVar14 - *(int *)(param_1 + 0x44)) - (uint)(uVar13 < *(uint *)(param_1 + 0x40))) <
        (uint)(uVar13 - *(uint *)(param_1 + 0x40) < 3600000000)) {
      if (2 < *(byte *)(param_1 + 0x48)) {
        *(undefined1 *)(param_1 + 0xa0) = 0;
        goto LAB_0c96131e;
      }
      cVar18 = *(byte *)(param_1 + 0x48) + 1;
    }
    else {
      cVar18 = '\x01';
      *(uint *)(param_1 + 0x40) = uVar13;
      *(uint *)(param_1 + 0x44) = uVar14;
    }
    *(char *)(param_1 + 0x48) = cVar18;
    FUN_0c9ef2d8(0x2903,0,0x393a6cff,0x2ce0e388,*(undefined4 *)(param_1 + 0x50),
                 *(undefined4 *)(param_1 + 0x54),0x2cced35c);
    FUN_0c983d1c(0x2ce0e34c,0x2cced3b4,*(undefined4 *)(param_1 + 0xb0),
                 *(undefined4 *)(param_1 + 0xb4));
    *(undefined1 *)(param_1 + 0xa0) = 0;
  }
LAB_0c96131e:
  if (*(char *)(param_1 + 0x58) == '\0') goto LAB_0c9613c6;
  uVar12 = *(uint *)(param_1 + 0x60);
  uVar10 = *(uint *)(param_1 + 100);
  if (uVar14 < uVar10 || uVar10 - uVar14 < (uint)(uVar13 <= uVar12)) goto LAB_0c9613f2;
  uVar17 = uVar13 - uVar12;
  iVar7 = (uVar14 - uVar10) - (uint)(uVar13 < uVar12);
  if ((uint)-iVar7 < (uint)(uVar17 < 0x1e8481)) goto LAB_0c9613f2;
  FUN_0c983d1c(0x2ce0e34c,0x2cced3e0,*(undefined4 *)(param_1 + 0x50),uVar12,uVar13,uVar14,uVar12,
               uVar10,uVar17,iVar7);
  if (-((uVar14 - *(int *)(param_1 + 0x34)) - (uint)(uVar13 < *(uint *)(param_1 + 0x30))) <
      (uint)(uVar13 - *(uint *)(param_1 + 0x30) < 3600000000)) {
    if (*(byte *)(param_1 + 0x38) < 3) {
      cVar18 = *(byte *)(param_1 + 0x38) + 1;
      goto LAB_0c96137a;
    }
  }
  else {
    cVar18 = '\x01';
    *(uint *)(param_1 + 0x30) = uVar13;
    *(uint *)(param_1 + 0x34) = uVar14;
LAB_0c96137a:
    *(char *)(param_1 + 0x38) = cVar18;
    uVar2 = FUN_0ca9dd58(uVar17,iVar7,1000,0);
    FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0e358,*(undefined4 *)(param_1 + 0x50),
                 *(undefined4 *)(param_1 + 0x54),0x2cced35c,uVar2);
    FUN_0c983d1c(0x2ce0e34c,0x2cced41c,*(undefined4 *)(param_1 + 0x50),uVar2);
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
LAB_0c9613f2:
    uVar14 = *(uint *)(param_1 + 0x1c);
    if (uVar14 == 0) {
      uVar13 = 30000;
      uVar14 = 0;
    }
    else {
      uVar13 = ((uVar14 & 0xfffff) + (uVar14 >> 0x14)) % 0x19;
      uVar10 = uVar14 - uVar13;
      lVar1 = (ulonglong)uVar10 * 0xc28f5c29;
      uVar14 = (uint)(uVar14 < uVar13) * 0x3d70a3d7 + uVar10 * -0x70a3d70b +
               (int)((ulonglong)lVar1 >> 0x20);
      uVar13 = (uint)lVar1 >> 2 | uVar14 * 0x40000000;
      uVar14 = uVar14 >> 2;
    }
    FUN_0ca6c144(0,param_1,0xc9611c9,param_1,uVar13,uVar14);
    return;
  }
LAB_0c9613c6:
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}


