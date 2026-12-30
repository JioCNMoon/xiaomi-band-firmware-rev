// FUN_0c1432c8 @ 0xc1432c8  (thumb)

void FUN_0c1432c8(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  int iStack_98;
  int iStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [68];
  
  func_0x0c4c8980(auStack_68,0,0x40);
  FUN_0c1464a4(*(undefined4 *)(param_1 + 0x2c),&iStack_98);
  if (iStack_98 == 0 && iStack_94 == 0) {
    uVar16 = 0;
    uStack_b0 = 0;
    iVar2 = FUN_0c0e0228(param_1);
    uVar17 = *(uint *)(param_1 + 0x60);
  }
  else {
    uStack_b0 = FUN_0c67e7f8(uStack_90 * 1000,
                             (((((iStack_8c << 5 | uStack_90 >> 0x1b) - iStack_8c) -
                               (uint)(uStack_90 * 0x20 < uStack_90)) * 4 | uStack_90 * 0x1f >> 0x1e)
                             + iStack_8c + (uint)CARRY4(uStack_90 * 0x7c,uStack_90)) * 8 |
                             uStack_90 * 0x7d >> 0x1d,iStack_98,iStack_94);
    uVar16 = uStack_b0 / 10;
    uStack_b0 = uStack_b0 % 10;
    iVar2 = FUN_0c0e0228(param_1);
    uVar17 = *(uint *)(param_1 + 0x60);
  }
  if (uVar17 == 0) {
    uVar15 = 0;
    uVar17 = 0;
    uStack_b8 = 0;
  }
  else if (iVar2 == 0) {
    uVar15 = 0;
    uVar17 = 0;
    uStack_b8 = 0;
  }
  else {
    uVar17 = (uint)(iVar2 * 1000) / uVar17;
    uVar15 = uVar17 / 10;
    uStack_b8 = uVar17 % 10;
  }
  FUN_0c148a40(param_1,auStack_68,0x40);
  FUN_0c146128(param_1,auStack_88,0x20);
  puVar3 = (undefined1 *)FUN_0c130bb0(auStack_88,0x2c);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0x20;
  }
  uVar7 = *(undefined4 *)(param_1 + 0x2c);
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    uStack_b4 = 0xffffffff;
  }
  else {
    uStack_b4 = **(undefined4 **)(param_1 + 8);
  }
  uVar10 = *(uint *)(param_1 + 0x40);
  uVar11 = *(undefined4 *)((uVar10 & 3) * 4 + 0x2ccc0d8c);
  if ((uVar10 & 0x100) == 0) {
    uVar12 = 0x2d;
  }
  else {
    uVar12 = 0x50;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x74);
  uVar5 = *(undefined4 *)(((uVar10 << 0x1b) >> 0x1e) * 4 + 0x2ccc0d9c);
  uVar13 = *(undefined4 *)(param_1 + 0x70);
  uVar6 = *(undefined4 *)(param_1 + 0x60);
  uVar9 = *(undefined4 *)(param_1 + 0x68);
  uVar1 = *(undefined1 *)(param_1 + 0x30);
  uVar4 = FUN_0c0e0228(param_1);
  if (uVar17 < 800) {
    uVar14 = 0x20;
  }
  else {
    uVar14 = 0x21;
  }
  FUN_0c130d20(1,0x2cb2b838,0x2ccc0d38,uVar7,uStack_b4,uVar1,uVar5,uVar11,uVar12,auStack_88,uVar8,
               uVar13,uVar9,uVar6,uVar4,uVar15,uStack_b8,uVar14,uVar16,uStack_b0,param_1 + 0xc4,
               auStack_68);
  return;
}


