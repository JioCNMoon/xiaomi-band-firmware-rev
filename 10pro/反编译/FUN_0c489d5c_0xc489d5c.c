// FUN_0c489d5c @ 0xc489d5c  (thumb)

void FUN_0c489d5c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined2 uStack_4bc;
  undefined4 uStack_4ba;
  undefined4 uStack_4b6;
  undefined4 uStack_4b2;
  undefined4 uStack_4ae;
  undefined4 uStack_4aa;
  uint uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 *puStack_494;
  undefined4 uStack_490;
  undefined4 auStack_480 [2];
  undefined2 uStack_478;
  undefined1 uStack_470;
  undefined2 uStack_46e;
  uint uStack_46c;
  undefined2 *puStack_468;
  undefined4 uStack_464;
  undefined1 uStack_460;
  undefined4 uStack_45c;
  int iStack_330;
  uint uStack_32c;
  int *piStack_328;
  undefined4 uStack_324;
  uint uStack_320;
  undefined4 uStack_31c;
  int iStack_318;
  uint uStack_314;
  int *piStack_310;
  undefined4 uStack_30c;
  uint auStack_308 [4];
  int iStack_2f8;
  undefined1 *puStack_2f4;
  undefined2 uStack_2f0;
  undefined2 uStack_2ee;
  undefined2 uStack_2e8;
  undefined2 uStack_2e0;
  undefined4 *puStack_2dc;
  int iStack_19c;
  undefined2 uStack_170;
  undefined2 uStack_16e;
  undefined2 uStack_168;
  undefined1 uStack_160;
  
  uVar15 = (uint)*param_1;
  if (uVar15 != 0) {
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd2410c);
    return;
  }
  pbVar10 = *(byte **)(param_1 + 0x18);
  uVar8 = (uint)*pbVar10;
  if (uVar8 == 0x14) {
    uVar8 = (uint)pbVar10[1];
    if (uVar8 == 1) {
      FUN_0c130d20(6,0x2cba8110,0x2cba699c,0x2cd2410c);
      FUN_0c130d20(6,0x2cba8138,0x2cba699c,0x2cd2410c);
      uVar19 = FixedToFP(*(undefined4 *)(pbVar10 + 0x18),0x20,0x20,10,1,0);
      FUN_0c67ddfc(uVar19);
      FUN_0c130d20(6,0x2cba815c,0x2cba699c,0x2cd2410c);
      uVar4 = FUN_0c486c48(pbVar10 + 0x10);
      func_0x0c4c8980(&uStack_170,0,0x150);
      uStack_170 = *(undefined2 *)pbVar10;
      uStack_16e = 0x16;
      uStack_168 = 3;
      uStack_160 = uVar4;
      FUN_0c9e5204(&uStack_170,0,0);
      FUN_0c130d20(6,0x2cba8180,0x2cba699c,0x2cd2410c);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x6d,0);
  }
  iVar6 = FUN_0c124180(0x2cba7f20,0x6e);
  iStack_19c = *(int *)(uVar8 + 0x18);
  uStack_168 = (undefined2)iVar6;
  *(undefined2 *)(uVar15 + 8) = uStack_168;
  *(short *)(uVar8 + 10) = (short)iStack_19c;
  *(undefined2 *)(iVar6 + 0xc) = uStack_168;
  *(int *)(uVar15 + 0x6c) = iStack_19c;
  bVar1 = *(byte *)(iStack_19c + 0x1c);
  puStack_2f4 = (undefined1 *)auStack_308;
  FUN_0c130d20(6,0x2cba81b0,0x2cba699c,0x2cd240e8);
  uVar15 = (uint)*(byte *)(uint)bVar1;
  if (uVar15 != 0) {
    auStack_308[0] = uVar15;
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd240e8);
    return;
  }
  pbVar10 = *(byte **)((byte *)(uint)bVar1 + 0x18);
  uVar8 = (uint)*pbVar10;
  if (uVar8 == 0x14) {
    if (pbVar10[1] == 0) {
      func_0x0c4c8980(&uStack_2f0,0,0x150);
      uStack_2f0 = *(undefined2 *)pbVar10;
      uStack_2e8 = 1;
      uStack_2ee = 0x16;
      uVar15 = FUN_0c48a560();
      uStack_2e0 = (undefined2)uVar15;
      if (uVar15 == 0) {
        puStack_2dc = (undefined4 *)uVar15;
        FUN_0c130d20(4,0x2cba81d0,0x2cba699c,0x2cd240e8);
        FUN_0c9e5204(&uStack_2f0,0,0);
        return;
      }
      auStack_308[0] = uVar15;
      FUN_0c130d20(6,0x2cba81f0,0x2cba699c,0x2cd240e8);
      iVar6 = -(uVar15 * 0x14 + 7 & 0xfffffff8);
      puVar14 = (undefined4 *)((int)&iStack_2f8 + iVar6);
      iVar2 = -(uVar15 * 0x24 + 7 & 0xfffffff8);
      puVar16 = (undefined4 *)((int)&iStack_2f8 + iVar2 + iVar6);
      iVar3 = -(uVar15 * 0x16 + 7 & 0xfffffff8);
      iStack_2f8 = (int)&iStack_2f8 + iVar3 + iVar2 + iVar6;
      puStack_2dc = puVar14;
      FUN_0c48a708(puVar16,uVar15);
      puVar11 = (undefined4 *)(iStack_2f8 + 2);
      uVar8 = 0;
      do {
        puVar14[4] = puVar16[1];
        *(undefined1 *)(puVar14 + 3) = 1;
        puVar9 = (undefined4 *)puVar16[4];
        *(undefined2 *)((int)puVar11 + -2) = 0x14;
        uVar19 = *puVar9;
        uVar18 = puVar9[1];
        uVar17 = puVar9[2];
        puVar11[3] = puVar9[3];
        *puVar11 = uVar19;
        puVar11[1] = uVar18;
        puVar11[2] = uVar17;
        uVar17 = puVar9[4];
        uVar19 = *puVar16;
        puVar14[2] = puVar16[5];
        uVar18 = puVar16[3];
        puVar11[4] = uVar17;
        *puVar14 = uVar19;
        puVar14[1] = (int)puVar11 + -2;
        *(undefined4 *)((int)auStack_308 + iVar3 + iVar2 + iVar6 + 4) = uVar19;
        *(undefined4 *)((int)auStack_308 + iVar3 + iVar2 + iVar6 + 8) = uVar18;
        *(uint *)((int)auStack_308 + iVar3 + iVar2 + iVar6) = uVar8;
        uVar8 = uVar8 + 1;
        FUN_0c130d20(6,0x2cba8214,0x2cba699c,0x2cd240e8);
        puVar16 = puVar16 + 9;
        puVar14 = puVar14 + 5;
        puVar11 = (undefined4 *)((int)puVar11 + 0x16);
      } while (uVar8 != uVar15);
      FUN_0c9e5204(&uStack_2f0,0);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x38,0);
  }
  uVar19 = 0xc489fd1;
  uVar7 = uVar15;
  uVar5 = FUN_0c124180(0x2cba7f20,0x39);
  iStack_318 = *(int *)(uVar8 + 0x18);
  *(undefined2 *)(pbVar10 + 0xc) = uVar5;
  *(undefined2 *)(pbVar10 + 0xe) = uVar5;
  *(short *)(uVar7 + 0x10) = (short)iStack_318;
  *(undefined2 *)(uVar7 + 0xe) = uVar5;
  *(int *)(uVar7 + 0x6c) = iStack_318;
  bVar1 = *(byte *)(iStack_318 + 0x1c);
  uVar8 = (uint)*(byte *)(uint)bVar1;
  uStack_314 = uVar15;
  piStack_310 = &iStack_2f8;
  uStack_30c = uVar19;
  if (uVar8 != 0) {
    uStack_320 = uVar8;
    FUN_0c130d20(3,0x2cb866d4,0x2cba699c,0x2cd2416c);
    return;
  }
  FUN_0c130d20(6,0x2cba8234,0x2cba699c,0x2cd2416c);
  pbVar12 = *(byte **)((byte *)(uint)bVar1 + 0x18);
  uVar15 = (uint)*pbVar12;
  if (uVar15 == 0x14) {
    uVar15 = (uint)pbVar12[1];
    if (uVar15 == 7) {
      uStack_31c = *(undefined4 *)((uint)pbVar12[0x18] * 4 + 0x2cd2415c);
      uStack_320 = *(uint *)(pbVar12 + 0x10);
      FUN_0c130d20(6,0x2cba8250,0x2cba699c,0x2cd2416c);
      FUN_0c487f4c(*(undefined4 *)(pbVar12 + 0x10),pbVar12[0x18]);
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba7f20,0x185,0);
  }
  uVar19 = 0xc48a067;
  uVar7 = uVar8;
  uVar5 = FUN_0c124180(0x2cba7f20,0x186);
  uVar13 = *(uint *)(uVar15 + 0x18);
  *(short *)(pbVar10 + 0x10) = (short)uVar13;
  iStack_330 = uVar13 + uVar15 + (uint)(0xb9 < uVar13);
  *(undefined2 *)(uVar7 + 0x12) = uVar5;
  *(int *)(uVar7 + 0x6c) = iStack_330;
  uVar7 = (uint)*(byte *)(iStack_330 + 0x1c);
  uVar15 = uVar7;
  uStack_32c = uVar8;
  piStack_328 = &iStack_318;
  uStack_324 = uVar19;
  FUN_0c130d20(6,0x2cba826c,0x2cba699c,0x2cd241bc,extraout_r1,uVar7);
  func_0x0c4c8980(auStack_480,0,0x150);
  uStack_478 = 4;
  auStack_480[0] = 0x160214;
  iVar6 = extraout_r1;
  if (extraout_r1 == 0) {
    uStack_46e = 3;
    iVar6 = FUN_0c48a79c(uVar7,&uStack_4a4);
    if (iVar6 == 0) {
      uStack_45c = uStack_4a0;
      uStack_460 = 1;
      uStack_4bc = 0x14;
      uStack_4ba = *puStack_494;
      uStack_4b6 = puStack_494[1];
      uStack_4b2 = puStack_494[2];
      uStack_4ae = puStack_494[3];
      uStack_4aa = puStack_494[4];
      puStack_468 = &uStack_4bc;
      uStack_46c = uStack_4a4;
      uStack_464 = uStack_490;
      FUN_0c130d20(6,0x2cba82c8,0x2cba699c,0x2cd241bc,uStack_4a0,uVar15);
      FUN_0c130d20(6,0x2cba82dc,0x2cba699c,0x2cd241bc,uStack_46c);
      goto LAB_0c48a0c4;
    }
    FUN_0c130d20(3,0x2cba8298,0x2cba699c,0x2cd241bc,uVar7,uVar15);
    iVar6 = 2;
  }
  uStack_470 = (undefined1)iVar6;
  uStack_46e = 2;
  uStack_46c = uVar7;
LAB_0c48a0c4:
  FUN_0c9e5204(auStack_480,0);
  return;
}


