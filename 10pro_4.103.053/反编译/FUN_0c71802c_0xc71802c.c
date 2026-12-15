// FUN_0c71802c @ 0xc71802c  (thumb)

void FUN_0c71802c(byte *param_1)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  longlong lVar16;
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [80];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [324];
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  undefined1 auStack_18 [4];
  
  puVar14 = &uStack_28;
  uVar9 = (uint)*param_1;
  if (uVar9 != 0) {
    uStack_28 = 0x2cdd6c04;
    uStack_24 = uVar9;
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
    return;
  }
  uVar11 = 0x2cdd6c04;
  uStack_28 = 0x2cdd6c04;
  FUN_0ca4ef40(6,0,0x2cc7d610,0x2cc452d0);
  pbVar6 = *(byte **)(param_1 + 0x114);
  uVar4 = (uint)*pbVar6;
  if (uVar4 == 0x14) {
    uVar4 = (uint)pbVar6[1];
    if (uVar4 == 7) {
      uStack_20 = *(undefined4 *)((uint)pbVar6[0x18] * 4 + 0x2cdd6bf4);
      uStack_24 = *(uint *)(pbVar6 + 0x10);
      uStack_28 = 0x2cdd6c04;
      FUN_0ca4ef40(6,0,0x2cc7d62c,0x2cc452d0);
      bVar1 = pbVar6[0x18];
      uVar9 = *(uint *)(pbVar6 + 0x10);
      puStack_1c = (uint *)FUN_0ca57fd4(8);
      if (puStack_1c == (uint *)0x0) {
        uStack_38 = 0x2cdd6898;
        FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0);
      }
      else {
        *puStack_1c = (uint)*(byte *)(bVar1 + 0x2cdd6894);
        puStack_1c[1] = uVar9;
        uStack_38 = 0;
        uStack_28 = 8;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_2c = 2;
        iStack_34 = FUN_0c286518(0x2010a454,uVar9,&uStack_2c,0xc7151cd);
        if (iStack_34 != 0) {
          uStack_38 = 0x2cdd6898;
          FUN_0ca4ef40(3,0,0x2cc7c6c8,0x2cc452d0);
          FUN_0ca57f88(puStack_1c);
          return;
        }
      }
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cc7d2f8,0x19a,0);
  }
  uVar15 = 0xc7180b5;
  lVar16 = FUN_0ca3dfe4(0x2cc7d2f8,0x19b);
  iVar3 = (int)lVar16;
  uVar7 = *(uint *)(iVar3 + 0x40);
  *(short *)(uVar9 + uVar4) = (short)lVar16;
  puVar12 = auStack_18;
  lVar2 = (ulonglong)uVar7 << 0x20;
  if (!SBORROW4(uVar7,0xc4)) {
    do {
      if (SBORROW4(uRam2cdd6c40,0xdd)) {
        return;
      }
      if (SBORROW4(uRam2cdd6c40,199)) {
        FUN_0c8ee6ac();
        return;
      }
    } while (0xc3 < uRam2cdd6c40);
    iStack_34 = 0x2cdd6c04;
    uStack_3c = uRam2cdd6c40;
    uVar11 = 0x2cdd6c54;
    puVar14 = (undefined4 *)auStack_1f0;
    puVar12 = auStack_1e0;
    iVar3 = 6;
    uStack_38 = 0;
    puStack_30 = auStack_18;
    uStack_2c = uVar15;
    lVar2 = lVar16;
  }
  iVar8 = (int)((ulonglong)lVar2 >> 0x20);
  uVar15 = (undefined4)lVar2;
  puVar14[1] = iVar8;
  puVar14[2] = uVar15;
  *puVar14 = uVar11;
  FUN_0ca4ef40(iVar3,0,0x2cc7d648);
  func_0x0c596e18(puVar12 + 0x40,0,0x160);
  *(undefined2 *)(puVar12 + 0x48) = 4;
  *(undefined4 *)(puVar12 + 0x40) = 0x160214;
  if (iVar8 == 0) {
    *(undefined2 *)(puVar12 + 0x52) = 3;
    iVar3 = FUN_0c7187ac(uVar15,puVar12 + 0x1c);
    if (iVar3 == 0) {
      puVar5 = *(undefined4 **)(puVar12 + 0x2c);
      *(undefined4 *)(puVar12 + 100) = *(undefined4 *)(puVar12 + 0x20);
      puVar12[0x60] = 1;
      *(undefined2 *)(puVar12 + 4) = 0x14;
      uVar13 = puVar5[1];
      uVar10 = puVar5[2];
      uVar15 = puVar5[3];
      *(undefined4 *)(puVar12 + 6) = *puVar5;
      *(undefined4 *)(puVar12 + 0x12) = uVar15;
      *(undefined4 *)(puVar12 + 10) = uVar13;
      *(undefined4 *)(puVar12 + 0xe) = uVar10;
      uVar15 = puVar5[4];
      puVar14[1] = *(undefined4 *)(puVar12 + 0x20);
      uVar10 = *(undefined4 *)(puVar12 + 0x30);
      *(undefined4 *)(puVar12 + 0x16) = uVar15;
      uVar15 = *(undefined4 *)(puVar12 + 0x1c);
      *puVar14 = uVar11;
      *(undefined4 *)(puVar12 + 0x54) = uVar15;
      *(undefined1 **)(puVar12 + 0x58) = puVar12 + 4;
      *(undefined4 *)(puVar12 + 0x5c) = uVar10;
      FUN_0ca4ef40(6,0,0x2cc7d6a4,0x2cc452d0);
      uVar15 = *(undefined4 *)(puVar12 + 0x54);
      *puVar14 = uVar11;
      puVar14[1] = uVar15;
      FUN_0ca4ef40(6,0,0x2cc7d6b8,0x2cc452d0);
      goto LAB_0c718114;
    }
    *puVar14 = uVar11;
    puVar14[1] = uVar15;
    FUN_0ca4ef40(3,0,0x2cc7d674,0x2cc452d0);
    iVar8 = 2;
  }
  puVar12[0x50] = (char)iVar8;
  *(undefined4 *)(puVar12 + 0x54) = uVar15;
  *(undefined2 *)(puVar12 + 0x52) = 2;
LAB_0c718114:
  FUN_0c8ee6ac(puVar12 + 0x40,0);
  return;
}


