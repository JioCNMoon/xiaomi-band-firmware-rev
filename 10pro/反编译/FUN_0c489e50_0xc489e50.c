// FUN_0c489e50 @ 0xc489e50  (thumb)

void FUN_0c489e50(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int extraout_r1;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined2 uStack_344;
  undefined4 uStack_342;
  undefined4 uStack_33e;
  undefined4 uStack_33a;
  undefined4 uStack_336;
  undefined4 uStack_332;
  uint uStack_32c;
  undefined4 uStack_328;
  undefined4 *puStack_31c;
  undefined4 uStack_318;
  undefined4 auStack_308 [2];
  undefined2 uStack_300;
  undefined1 uStack_2f8;
  undefined2 uStack_2f6;
  uint uStack_2f4;
  undefined2 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined1 uStack_2e8;
  undefined4 uStack_2e4;
  int iStack_1b8;
  uint uStack_1b4;
  int *piStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_1a4;
  int iStack_1a0;
  uint uStack_19c;
  int *piStack_198;
  undefined4 uStack_194;
  uint auStack_190 [4];
  int iStack_180;
  undefined1 *puStack_17c;
  undefined2 uStack_178;
  undefined2 uStack_176;
  undefined2 uStack_170;
  undefined2 uStack_168;
  undefined4 *puStack_164;
  
  puStack_17c = (undefined1 *)auStack_190;
  FUN_0c130d20(6,0x2cba81b0,0x2cba699c,0x2cd240e8);
  uVar13 = (uint)*param_1;
  if (uVar13 != 0) {
    auStack_190[0] = uVar13;
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd240e8);
    return;
  }
  pbVar15 = *(byte **)(param_1 + 0x18);
  uVar8 = (uint)*pbVar15;
  if (uVar8 == 0x14) {
    if (pbVar15[1] == 0) {
      func_0x0c4c8980(&uStack_178,0,0x150);
      uStack_178 = *(undefined2 *)pbVar15;
      uStack_170 = 1;
      uStack_176 = 0x16;
      uVar13 = FUN_0c48a560();
      uStack_168 = (undefined2)uVar13;
      if (uVar13 == 0) {
        puStack_164 = (undefined4 *)uVar13;
        FUN_0c130d20(4,0x2cba81d0,0x2cba699c,0x2cd240e8);
        FUN_0c9e5204(&uStack_178,0,0);
        return;
      }
      auStack_190[0] = uVar13;
      FUN_0c130d20(6,0x2cba81f0,0x2cba699c,0x2cd240e8);
      iVar6 = -(uVar13 * 0x14 + 7 & 0xfffffff8);
      puVar14 = (undefined4 *)((int)&iStack_180 + iVar6);
      iVar2 = -(uVar13 * 0x24 + 7 & 0xfffffff8);
      puVar16 = (undefined4 *)((int)&iStack_180 + iVar2 + iVar6);
      iVar3 = -(uVar13 * 0x16 + 7 & 0xfffffff8);
      iStack_180 = (int)&iStack_180 + iVar3 + iVar2 + iVar6;
      puStack_164 = puVar14;
      FUN_0c48a708(puVar16,uVar13);
      puVar10 = (undefined4 *)(iStack_180 + 2);
      uVar8 = 0;
      do {
        puVar14[4] = puVar16[1];
        *(undefined1 *)(puVar14 + 3) = 1;
        puVar9 = (undefined4 *)puVar16[4];
        *(undefined2 *)((int)puVar10 + -2) = 0x14;
        uVar7 = *puVar9;
        uVar18 = puVar9[1];
        uVar17 = puVar9[2];
        puVar10[3] = puVar9[3];
        *puVar10 = uVar7;
        puVar10[1] = uVar18;
        puVar10[2] = uVar17;
        uVar17 = puVar9[4];
        uVar7 = *puVar16;
        puVar14[2] = puVar16[5];
        uVar18 = puVar16[3];
        puVar10[4] = uVar17;
        *puVar14 = uVar7;
        puVar14[1] = (int)puVar10 + -2;
        *(undefined4 *)((int)auStack_190 + iVar3 + iVar2 + iVar6 + 4) = uVar7;
        *(undefined4 *)((int)auStack_190 + iVar3 + iVar2 + iVar6 + 8) = uVar18;
        *(uint *)((int)auStack_190 + iVar3 + iVar2 + iVar6) = uVar8;
        uVar8 = uVar8 + 1;
        FUN_0c130d20(6,0x2cba8214,0x2cba699c,0x2cd240e8);
        puVar16 = puVar16 + 9;
        puVar14 = puVar14 + 5;
        puVar10 = (undefined4 *)((int)puVar10 + 0x16);
      } while (uVar8 != uVar13);
      FUN_0c9e5204(&uStack_178,0);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x38,0);
  }
  uVar7 = 0xc489fd1;
  uVar5 = uVar13;
  uVar4 = FUN_0c124180(0x2cba7f20,0x39);
  iStack_1a0 = *(int *)(uVar8 + 0x18);
  *(undefined2 *)(pbVar15 + 0xc) = uVar4;
  *(undefined2 *)(pbVar15 + 0xe) = uVar4;
  *(short *)(uVar5 + 0x10) = (short)iStack_1a0;
  *(undefined2 *)(uVar5 + 0xe) = uVar4;
  *(int *)(uVar5 + 0x6c) = iStack_1a0;
  bVar1 = *(byte *)(iStack_1a0 + 0x1c);
  uVar8 = (uint)*(byte *)(uint)bVar1;
  uStack_19c = uVar13;
  piStack_198 = &iStack_180;
  uStack_194 = uVar7;
  if (uVar8 != 0) {
    uStack_1a8 = uVar8;
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd2416c);
    return;
  }
  FUN_0c130d20(6,0x2cba8234,0x2cba699c,0x2cd2416c);
  pbVar11 = *(byte **)((byte *)(uint)bVar1 + 0x18);
  uVar13 = (uint)*pbVar11;
  if (uVar13 == 0x14) {
    uVar13 = (uint)pbVar11[1];
    if (uVar13 == 7) {
      uStack_1a4 = *(undefined4 *)((uint)pbVar11[0x18] * 4 + 0x2cd2415c);
      uStack_1a8 = *(uint *)(pbVar11 + 0x10);
      FUN_0c130d20(6,0x2cba8250,0x2cba699c,0x2cd2416c);
      FUN_0c487f4c(*(undefined4 *)(pbVar11 + 0x10),pbVar11[0x18]);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x185,0);
  }
  uVar7 = 0xc48a067;
  uVar5 = uVar8;
  uVar4 = FUN_0c124180(0x2cba7f20,0x186);
  uVar12 = *(uint *)(uVar13 + 0x18);
  *(short *)(pbVar15 + 0x10) = (short)uVar12;
  iStack_1b8 = uVar12 + uVar13 + (uint)(0xb9 < uVar12);
  *(undefined2 *)(uVar5 + 0x12) = uVar4;
  *(int *)(uVar5 + 0x6c) = iStack_1b8;
  uVar5 = (uint)*(byte *)(iStack_1b8 + 0x1c);
  uVar13 = uVar5;
  uStack_1b4 = uVar8;
  piStack_1b0 = &iStack_1a0;
  uStack_1ac = uVar7;
  FUN_0c130d20(6,0x2cba826c,0x2cba699c,0x2cd241bc,extraout_r1,uVar5);
  func_0x0c4c8980(auStack_308,0,0x150);
  uStack_300 = 4;
  auStack_308[0] = 0x160214;
  iVar6 = extraout_r1;
  if (extraout_r1 == 0) {
    uStack_2f6 = 3;
    iVar6 = FUN_0c48a79c(uVar5,&uStack_32c);
    if (iVar6 == 0) {
      uStack_2e4 = uStack_328;
      uStack_2e8 = 1;
      uStack_344 = 0x14;
      uStack_342 = *puStack_31c;
      uStack_33e = puStack_31c[1];
      uStack_33a = puStack_31c[2];
      uStack_336 = puStack_31c[3];
      uStack_332 = puStack_31c[4];
      puStack_2f0 = &uStack_344;
      uStack_2f4 = uStack_32c;
      uStack_2ec = uStack_318;
      FUN_0c130d20(6,0x2cba82c8,0x2cba699c,0x2cd241bc,uStack_328,uVar13);
      FUN_0c130d20(6,0x2cba82dc,0x2cba699c,0x2cd241bc,uStack_2f4);
      goto LAB_0c48a0c4;
    }
    FUN_0c130d20(3,0x2cba8298,0x2cba699c,0x2cd241bc,uVar5,uVar13);
    iVar6 = 2;
  }
  uStack_2f8 = (undefined1)iVar6;
  uStack_2f6 = 2;
  uStack_2f4 = uVar5;
LAB_0c48a0c4:
  FUN_0c9e5204(auStack_308,0);
  return;
}


