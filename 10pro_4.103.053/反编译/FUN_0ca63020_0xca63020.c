// FUN_0ca63020 @ 0xca63020  (thumb)

void FUN_0ca63020(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [68];
  
  func_0x0cbbb510(auStack_68,0,0x40);
  iVar1 = FUN_0ca67848(*(undefined4 *)(param_1 + 0x34),&iStack_98);
  if (iVar1 == 0) {
    if (iStack_98 == 0 && iStack_94 == 0) {
      uVar16 = 0;
      uStack_b0 = 0;
    }
    else {
      uStack_b0 = FUN_0ca9dd58(uStack_90 * 1000,
                               (((((iStack_8c << 5 | uStack_90 >> 0x1b) - iStack_8c) -
                                 (uint)(uStack_90 * 0x20 < uStack_90)) * 4 |
                                uStack_90 * 0x1f >> 0x1e) +
                               iStack_8c + (uint)CARRY4(uStack_90 * 0x7c,uStack_90)) * 8 |
                               uStack_90 * 0x7d >> 0x1d,iStack_98,iStack_94);
      uVar16 = uStack_b0 / 10;
      uStack_b0 = uStack_b0 % 10;
    }
  }
  else {
    uVar16 = 0;
    uStack_b0 = 0;
  }
  iVar1 = FUN_0c9e79a0(param_1,*(undefined4 *)(param_1 + 0x70));
  if (*(uint *)(param_1 + 0x70) == 0) {
    uVar14 = 0;
    uVar15 = 0;
    uVar17 = 0;
  }
  else if (iVar1 == 0) {
    uVar14 = 0;
    uVar15 = 0;
    uVar17 = 0;
  }
  else {
    uVar15 = (uint)(iVar1 * 1000) / *(uint *)(param_1 + 0x70);
    uVar14 = uVar15 / 10;
    uVar17 = uVar15 % 10;
  }
  FUN_0ca6a258(param_1,auStack_68,0x40);
  FUN_0ca672d4(param_1,auStack_88,0x20);
  puVar2 = (undefined1 *)FUN_0ca4edf8(auStack_88,0x2c);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0x20;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x34);
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    uStack_b4 = 0xffffffff;
  }
  else {
    uStack_b4 = **(undefined4 **)(param_1 + 8);
  }
  uVar10 = *(undefined4 *)(param_1 + 0x38);
  puVar11 = (uint *)(param_1 + 0x4c);
  uVar7 = *(undefined4 *)(((*puVar11 << 0x1b) >> 0x1e) * 4 + 0x2ce282d0);
  uVar4 = *(undefined4 *)((*puVar11 & 3) * 4 + 0x2ce282c0);
  if ((*puVar11 & 0x100) == 0) {
    uVar18 = 0x2d;
  }
  else {
    uVar18 = 0x50;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x84);
  uVar5 = *(undefined4 *)(param_1 + 0x70);
  uVar12 = *(undefined4 *)(param_1 + 0x80);
  uVar9 = *(undefined4 *)(param_1 + 0x78);
  uVar3 = FUN_0c9e79a0(param_1);
  if (uVar15 < 800) {
    uVar13 = 0x20;
  }
  else {
    uVar13 = 0x21;
  }
  FUN_0ca4ef40(0,0,0x2ccfea48,0x2ce282b4,uVar6,uStack_b4,uVar10,uVar7,uVar4,uVar18,auStack_88,uVar8,
               uVar12,uVar9,uVar5,uVar3,uVar14,uVar17,uVar13,uVar16,uStack_b0,param_1 + 0xd0,
               auStack_68);
  return;
}


