//  @ 0xc2dcf18  (thumb)

void FUN_0c2dcf18(undefined4 param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  byte bVar11;
  uint unaff_r4;
  uint uVar12;
  ushort uVar13;
  ushort *unaff_r6;
  int unaff_r7;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  int iVar17;
  uint uStack00000000;
  
  for (; (unaff_r4 & 0xffff) < param_3; unaff_r4 = unaff_r4 + 1) {
    uStack00000000 = unaff_r4;
    func_0x0c06b0e8(6);
    param_3 = *(uint *)(unaff_r7 + 0x1c);
  }
  iVar16 = 0;
  uVar12 = 0;
  while (iVar16 < *(int *)(unaff_r7 + 0x1c)) {
    cVar1 = **(char **)(unaff_r7 + 0x18);
    iVar16 = iVar16 + 1;
    *(char **)(unaff_r7 + 0x18) = *(char **)(unaff_r7 + 0x18) + 1;
    cVar2 = **(char **)(unaff_r7 + 0x10);
    bVar5 = (cVar1 + '\x01') - cVar2;
    *(char **)(unaff_r7 + 0x10) = *(char **)(unaff_r7 + 0x10) + 1;
    if (1 < bVar5) {
      uVar12 = uVar12 + 2;
    }
    bVar11 = (byte)uVar12;
    if (bVar5 < 2) {
      bVar11 = bVar11 + bVar5;
    }
    uVar12 = (uint)bVar11;
    if (*(int *)(unaff_r7 + 0x1c) <= iVar16) break;
    if (bVar5 < 3) {
      bVar5 = cVar2 + bVar5;
    }
    else {
      bVar5 = cVar2 + 2;
    }
    uVar3 = (uint)bVar5;
    if (uVar12 <= bVar5) {
      uVar3 = uVar12;
    }
    *(uint *)(unaff_r7 + 8) = uVar3;
    uVar3 = (uint)**(byte **)(unaff_r7 + 0x10);
    uVar7 = (**(byte **)(unaff_r7 + 0x18) + 1) - uVar3 & 0xff;
    if (1 < uVar7) {
      uVar7 = 2;
    }
    iVar17 = 0;
    *(uint *)(unaff_r7 + 4) = uVar7;
    *(uint *)(unaff_r7 + 0xc) = uVar3;
    *(ushort **)(unaff_r7 + 0x14) = unaff_r6 + uVar3 * 0x1c;
    puVar14 = unaff_r6 + *(short *)(unaff_r7 + 8) * 0x1c;
    while( true ) {
      puVar15 = puVar14 + 0x1c;
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 0x38;
      if (*(int *)(unaff_r7 + 4) <= iVar17) break;
      uStack00000000 = *(int *)(unaff_r7 + 0xc) + iVar17;
      func_0x0c06b0e8(6,0x2c6e3f2a,0x2c68b4ac,0x2c6e4d00);
      puVar8 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar4 = puVar8[-0xc];
      uVar6 = puVar8[-0xb];
      uVar9 = puVar8[-10];
      *(undefined4 *)(unaff_r7 + 0x28) = puVar8[-0xd];
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar9;
      uVar4 = puVar8[-8];
      uVar6 = puVar8[-7];
      uVar9 = puVar8[-6];
      *(undefined4 *)(unaff_r7 + 0x38) = puVar8[-9];
      *(undefined4 *)(unaff_r7 + 0x3c) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x40) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x44) = uVar9;
      uVar4 = puVar8[-4];
      uVar6 = puVar8[-3];
      uVar9 = puVar8[-2];
      *(undefined4 *)(unaff_r7 + 0x48) = puVar8[-5];
      *(undefined4 *)(unaff_r7 + 0x4c) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x50) = uVar6;
      *(undefined4 *)(unaff_r7 + 0x54) = uVar9;
      uVar4 = *puVar8;
      iVar10 = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x58) = puVar8[-1];
      *(undefined4 *)(unaff_r7 + 0x5c) = uVar4;
      uVar4 = *(undefined4 *)(puVar14 + 4);
      uVar6 = *(undefined4 *)(puVar14 + 6);
      uVar9 = *(undefined4 *)(puVar14 + 8);
      *(undefined4 *)(iVar10 + -0x34) = *(undefined4 *)(puVar14 + 2);
      *(undefined4 *)(iVar10 + -0x30) = uVar4;
      *(undefined4 *)(iVar10 + -0x2c) = uVar6;
      *(undefined4 *)(iVar10 + -0x28) = uVar9;
      uVar4 = *(undefined4 *)(puVar14 + 0xc);
      uVar6 = *(undefined4 *)(puVar14 + 0xe);
      uVar9 = *(undefined4 *)(puVar14 + 0x10);
      *(undefined4 *)(iVar10 + -0x24) = *(undefined4 *)(puVar14 + 10);
      *(undefined4 *)(iVar10 + -0x20) = uVar4;
      *(undefined4 *)(iVar10 + -0x1c) = uVar6;
      *(undefined4 *)(iVar10 + -0x18) = uVar9;
      uVar4 = *(undefined4 *)(puVar14 + 0x14);
      uVar6 = *(undefined4 *)(puVar14 + 0x16);
      uVar9 = *(undefined4 *)(puVar14 + 0x18);
      *(undefined4 *)(iVar10 + -0x14) = *(undefined4 *)(puVar14 + 0x12);
      *(undefined4 *)(iVar10 + -0x10) = uVar4;
      *(undefined4 *)(iVar10 + -0xc) = uVar6;
      *(undefined4 *)(iVar10 + -8) = uVar9;
      uVar4 = *(undefined4 *)puVar15;
      puVar8[-1] = *(undefined4 *)(puVar14 + 0x1a);
      *puVar8 = uVar4;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x34);
      *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(puVar14 + 4) = uVar4;
      *(undefined4 *)(puVar14 + 6) = uVar6;
      *(undefined4 *)(puVar14 + 8) = uVar9;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x3c);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x40);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x44);
      *(undefined4 *)(puVar14 + 10) = *(undefined4 *)(unaff_r7 + 0x38);
      *(undefined4 *)(puVar14 + 0xc) = uVar4;
      *(undefined4 *)(puVar14 + 0xe) = uVar6;
      *(undefined4 *)(puVar14 + 0x10) = uVar9;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x4c);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x50);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x54);
      iVar17 = iVar17 + 1;
      *(undefined4 *)(puVar14 + 0x12) = *(undefined4 *)(unaff_r7 + 0x48);
      *(undefined4 *)(puVar14 + 0x14) = uVar4;
      *(undefined4 *)(puVar14 + 0x16) = uVar6;
      *(undefined4 *)(puVar14 + 0x18) = uVar9;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x5c);
      *(undefined4 *)(puVar14 + 0x1a) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)puVar15 = uVar4;
      puVar14 = puVar15;
    }
  }
  bRam200d05c8 = (byte)uVar12;
  uStack00000000 = uVar12;
  func_0x0c06b0e8(6,0x2c6e3f3f,0x2c68b4ac,0x2c6e4d00);
  if (1 < bRam200d05c8) {
    uVar3 = 0;
    for (uVar12 = uVar3; (uVar12 & 0xffff) < (uint)bRam200d05c8; uVar12 = uVar12 + 1) {
      if (((uint)(byte)unaff_r6[uVar12 * 0x1c + 0x1a] << 0x1b) >> 0x1d == 2) {
        if (uVar3 != (uVar12 & 0xffff)) {
          FUN_0c2d7ee8();
        }
        uVar3 = uVar3 + 1 & 0xffff;
      }
    }
  }
  for (uVar13 = 0; uVar13 < *unaff_r6; uVar13 = uVar13 + 1) {
    uStack00000000 = FUN_0c2d81d0(unaff_r6 + (uint)uVar13 * 0x1c + 3);
    func_0x0c06b0e8(6,0x2c6e3eaa,0x2c68b4ac,0x2c6e4d00);
  }
  uStack00000000 = func_0x0c1d967e();
  func_0x0c06b0e8(6,0x2c6e3f5d,0x2c68b4ac,0x2c6e4d00);
  return;
}


