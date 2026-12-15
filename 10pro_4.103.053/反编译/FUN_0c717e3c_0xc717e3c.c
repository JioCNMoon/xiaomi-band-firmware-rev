// FUN_0c717e3c @ 0xc717e3c  (thumb)

/* WARNING: Instruction at (ram,0x0c717f30) overlaps instruction at (ram,0x0c717f2e)
    */

void FUN_0c717e3c(uint *param_1)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  byte *unaff_r8;
  undefined2 uVar19;
  byte *unaff_r9;
  byte *unaff_r11;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined1 auStack_3a0 [16];
  undefined1 auStack_390 [80];
  undefined1 auStack_340 [340];
  uint uStack_1ec;
  undefined4 uStack_1e8;
  int iStack_1e4;
  undefined1 *puStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  uint *puStack_1cc;
  undefined1 auStack_1c8 [4];
  uint *puStack_1c4;
  byte *pbStack_1c0;
  byte *pbStack_1bc;
  uint *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  byte *pbStack_1ac;
  uint uStack_198;
  undefined1 *puStack_194;
  int iStack_190;
  byte *pbStack_18c;
  undefined2 uStack_188;
  undefined2 uStack_186;
  undefined2 uStack_180;
  undefined2 uStack_178;
  byte *pbStack_174;
  
  pbVar15 = (byte *)0x2cdd6b80;
  puVar12 = &uStack_1b0;
  uStack_1b0 = 0x2cdd6b80;
  FUN_0ca4ef40(6,0,0x2cc7d588,0x2cc452d0);
  if ((byte)*param_1 != 0) {
    uStack_1b0 = 0x2cdd6b80;
    pbStack_1ac = (byte *)(uint)(byte)*param_1;
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
    return;
  }
  pbVar16 = (byte *)param_1[0x45];
  uVar11 = (uint)*pbVar16;
  pbVar10 = (byte *)0x0;
  if (uVar11 != 0x14) {
    uVar17 = 0x45;
    goto LAB_0c717ff8;
  }
  pbVar15 = (byte *)(uint)pbVar16[1];
  if (pbVar15 == (byte *)0x0) {
    func_0x0c596e18(&uStack_188,0,0x160);
    uStack_188 = *(undefined2 *)pbVar16;
    uStack_180 = 1;
    uStack_186 = 0x16;
    unaff_r8 = (byte *)FUN_0c71861c();
    if (unaff_r8 == (byte *)0x0) {
      uStack_178 = 0;
      uStack_1b0 = 0x2cdd6b80;
      pbStack_174 = unaff_r8;
      FUN_0ca4ef40(4,0,0x2cc7d5a8,0x2cc452d0);
      uVar26 = ZEXT48(&uStack_188);
LAB_0c717fd4:
      FUN_0c8ee6ac((int)uVar26,(int)(uVar26 >> 0x20));
      return;
    }
    uStack_1b0 = 0x2cdd6b80;
    pbStack_1ac = unaff_r8;
    FUN_0ca4ef40(6,0,0x2cc7d5c8,0x2cc452d0);
    iVar6 = -((int)unaff_r8 * 0x14 + 7U & 0xfffffff8);
    unaff_r11 = (byte *)((int)&uStack_198 + iVar6);
    iVar14 = -((int)unaff_r8 * 0x24 + 7U & 0xfffffff8);
    param_1 = (uint *)((int)&uStack_198 + iVar14 + iVar6);
    iVar3 = -((int)unaff_r8 * 0x16 + 7U & 0xfffffff8);
    puVar12 = (undefined4 *)((int)&uStack_1b0 + iVar3 + iVar14 + iVar6);
    iStack_190 = (int)&uStack_198 + iVar3 + iVar14 + iVar6;
    pbStack_174 = unaff_r11;
    FUN_0c718714(param_1,unaff_r8);
    pbStack_18c = pbVar15;
    puStack_194 = (undefined1 *)&uStack_1b0;
    unaff_r9 = unaff_r8;
    do {
      while (iVar6 = func_0x0c597140(0x2cc78610,*param_1), iVar6 != 0) {
        uVar11 = 0x16;
        uVar23 = 1;
        pbVar7 = (byte *)0x14;
        pbVar8 = (byte *)param_1[4];
        pbVar16 = pbStack_18c;
        puVar21 = puVar12;
LAB_0c717f20:
        pbVar10 = pbStack_18c;
        *(uint *)(unaff_r11 + (int)pbVar16 * 0x14 + 0x10) = param_1[1];
        unaff_r11[(int)pbVar16 * 0x14 + 0xc] = (byte)uVar23;
        pbVar5 = pbStack_18c;
        *(short *)(iStack_190 + (int)pbVar10 * uVar11) = (short)pbVar7;
        uVar23 = *(undefined4 *)(pbVar8 + 4);
        uVar24 = *(undefined4 *)(pbVar8 + 0xc);
        iVar6 = (int)pbVar10 * uVar11 + iStack_190;
        uVar17 = *(undefined4 *)(pbVar8 + 8);
        *(undefined4 *)(iVar6 + 2) = *(undefined4 *)pbVar8;
        *(undefined4 *)(iVar6 + 10) = uVar17;
        *(undefined4 *)(iVar6 + 6) = uVar23;
        *(undefined4 *)(iVar6 + 0xe) = uVar24;
        uVar17 = *(undefined4 *)(pbVar8 + 0x10);
        *(int *)(unaff_r11 + (int)pbVar16 * 0x14 + 4) = iVar6;
        uVar9 = param_1[5];
        *(undefined4 *)(iVar6 + 0x12) = uVar17;
        uVar11 = *param_1;
        pbVar7 = (byte *)0x6;
        *(uint *)(unaff_r11 + (int)pbVar16 * 0x14) = uVar11;
        *(uint *)(unaff_r11 + (int)pbVar16 * 0x14 + 8) = uVar9;
        param_1 = param_1 + 9;
        pbVar16 = pbVar5;
        puVar12 = puVar21;
LAB_0c717f74:
        uVar19 = SUB42(unaff_r9,0);
        puVar12[4] = pbVar16;
        uVar9 = param_1[-6];
        puVar12[2] = uVar11;
        puVar12[3] = uVar9;
        puVar12[1] = pbVar15;
        *puVar12 = 0x2cdd6b80;
        pbVar15 = pbVar15 + 1;
        FUN_0ca4ef40(pbVar7,0,0x2cc7d5ec,0x2cc452d0);
        pbStack_18c = pbVar16 + 1;
        if (unaff_r8 == pbVar15) goto LAB_0c717f98;
      }
      pbVar15 = pbVar15 + 1;
      unaff_r9 = unaff_r9 + -1;
      uVar19 = SUB42(unaff_r9,0);
      param_1 = param_1 + 9;
    } while (unaff_r8 != pbVar15);
LAB_0c717f98:
    uVar17 = 0;
    pbVar7 = (byte *)&uStack_188;
    uStack_178 = uVar19;
  }
  else {
    while( true ) {
      uVar23 = 0xc718007;
      uVar25 = FUN_0ca3dfe4(0x2cc7d2f8,0x46);
      uVar17 = (undefined4)((ulonglong)uVar25 >> 0x20);
      pbVar7 = *(byte **)((int)uVar25 + 0x38);
      pbVar8 = pbVar10;
      puVar21 = &uStack_1b0;
      if (-1 < (int)((int)param_1 + -0xdd)) goto LAB_0c717f20;
      *(short *)(pbVar10 + uVar11) = (short)pbVar7;
      if (-1 < (int)(param_1 + -0x31)) break;
      *(short *)(pbVar10 + 0x30) = (short)pbVar7;
      puVar1 = (uint *)((int)param_1 + -199);
      while ((int)puVar1 < 0) {
        if (-1 < (int)((int)param_1 + -199)) goto LAB_0c717f74;
        pbVar8 = pbVar7;
        puVar21 = &uStack_1b0;
        if (SBORROW4((int)param_1,199)) goto LAB_0c717f20;
        puVar1 = param_1 + -0x31;
        if (param_1 < (uint *)0xc4) {
          puVar22 = &uStack_1d8;
          uVar11 = (uint)*pbVar7;
          puStack_1c4 = param_1;
          pbStack_1c0 = pbVar15;
          pbStack_1bc = pbVar16;
          puStack_1b8 = &uStack_198;
          uStack_1b4 = uVar23;
          if (uVar11 != 0) {
            uStack_1d8 = 0x2cdd6c04;
            uStack_1d4 = uVar11;
            FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
            return;
          }
          uVar17 = 0x2cdd6c04;
          uStack_1d8 = 0x2cdd6c04;
          FUN_0ca4ef40(6,0,0x2cc7d610,0x2cc452d0);
          pbVar15 = *(byte **)(pbVar7 + 0x114);
          uVar9 = (uint)*pbVar15;
          if (uVar9 == 0x14) {
            uVar9 = (uint)pbVar15[1];
            if (uVar9 == 7) {
              uStack_1d0 = *(undefined4 *)((uint)pbVar15[0x18] * 4 + 0x2cdd6bf4);
              uStack_1d4 = *(uint *)(pbVar15 + 0x10);
              uStack_1d8 = 0x2cdd6c04;
              FUN_0ca4ef40(6,0,0x2cc7d62c,0x2cc452d0);
              bVar2 = pbVar15[0x18];
              uVar11 = *(uint *)(pbVar15 + 0x10);
              puStack_1cc = (uint *)FUN_0ca57fd4(8);
              if (puStack_1cc == (uint *)0x0) {
                uStack_1e8 = 0x2cdd6898;
                FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0);
              }
              else {
                *puStack_1cc = (uint)*(byte *)(bVar2 + 0x2cdd6894);
                puStack_1cc[1] = uVar11;
                uStack_1e8 = 0;
                uStack_1d8 = 8;
                uStack_1d4 = 0;
                uStack_1d0 = 0;
                uStack_1dc = 2;
                iStack_1e4 = FUN_0c286518(0x2010a454,uVar11,&uStack_1dc,0xc7151cd);
                if (iStack_1e4 != 0) {
                  uStack_1e8 = 0x2cdd6898;
                  FUN_0ca4ef40(3,0,0x2cc7c6c8,0x2cc452d0);
                  FUN_0ca57f88(puStack_1cc);
                  return;
                }
              }
              return;
            }
          }
          else {
            FUN_0ca3dfe4(0x2cc7d2f8,0x19a,0);
          }
          uVar23 = 0xc7180b5;
          uVar26 = FUN_0ca3dfe4(0x2cc7d2f8,0x19b);
          iVar6 = (int)uVar26;
          uVar13 = *(uint *)(iVar6 + 0x40);
          *(short *)(uVar11 + uVar9) = (short)uVar26;
          puVar18 = auStack_1c8;
          uVar4 = (ulonglong)uVar13 << 0x20;
          if (SBORROW4(uVar13,0xc4)) goto LAB_0c7180e0;
          goto LAB_0c7180c0;
        }
      }
LAB_0c717ff8:
      FUN_0ca3dfe4(0x2cc7d2f8,uVar17);
    }
  }
  FUN_0c8ee6ac(pbVar7,uVar17);
  return;
  while (0xc3 < uRam2cdd6c40) {
LAB_0c7180c0:
    if (SBORROW4(uRam2cdd6c40,0xdd)) {
      return;
    }
    if (SBORROW4(uRam2cdd6c40,199)) goto LAB_0c717fd4;
  }
  iStack_1e4 = 0x2cdd6c04;
  uStack_1ec = uRam2cdd6c40;
  uVar17 = 0x2cdd6c54;
  puVar22 = (undefined4 *)auStack_3a0;
  puVar18 = auStack_390;
  iVar6 = 6;
  uStack_1e8 = 0;
  puStack_1e0 = auStack_1c8;
  uStack_1dc = uVar23;
  uVar4 = uVar26;
LAB_0c7180e0:
  iVar14 = (int)(uVar4 >> 0x20);
  uVar23 = (undefined4)uVar4;
  puVar22[1] = iVar14;
  puVar22[2] = uVar23;
  *puVar22 = uVar17;
  FUN_0ca4ef40(iVar6,0,0x2cc7d648);
  func_0x0c596e18(puVar18 + 0x40,0,0x160);
  *(undefined2 *)(puVar18 + 0x48) = 4;
  *(undefined4 *)(puVar18 + 0x40) = 0x160214;
  if (iVar14 == 0) {
    *(undefined2 *)(puVar18 + 0x52) = 3;
    iVar6 = FUN_0c7187ac(uVar23,puVar18 + 0x1c);
    if (iVar6 == 0) {
      puVar12 = *(undefined4 **)(puVar18 + 0x2c);
      *(undefined4 *)(puVar18 + 100) = *(undefined4 *)(puVar18 + 0x20);
      puVar18[0x60] = 1;
      *(undefined2 *)(puVar18 + 4) = 0x14;
      uVar20 = puVar12[1];
      uVar24 = puVar12[2];
      uVar23 = puVar12[3];
      *(undefined4 *)(puVar18 + 6) = *puVar12;
      *(undefined4 *)(puVar18 + 0x12) = uVar23;
      *(undefined4 *)(puVar18 + 10) = uVar20;
      *(undefined4 *)(puVar18 + 0xe) = uVar24;
      uVar23 = puVar12[4];
      puVar22[1] = *(undefined4 *)(puVar18 + 0x20);
      uVar24 = *(undefined4 *)(puVar18 + 0x30);
      *(undefined4 *)(puVar18 + 0x16) = uVar23;
      uVar23 = *(undefined4 *)(puVar18 + 0x1c);
      *puVar22 = uVar17;
      *(undefined4 *)(puVar18 + 0x54) = uVar23;
      *(undefined1 **)(puVar18 + 0x58) = puVar18 + 4;
      *(undefined4 *)(puVar18 + 0x5c) = uVar24;
      FUN_0ca4ef40(6,0,0x2cc7d6a4,0x2cc452d0);
      uVar23 = *(undefined4 *)(puVar18 + 0x54);
      *puVar22 = uVar17;
      puVar22[1] = uVar23;
      FUN_0ca4ef40(6,0,0x2cc7d6b8,0x2cc452d0);
      goto LAB_0c718114;
    }
    *puVar22 = uVar17;
    puVar22[1] = uVar23;
    FUN_0ca4ef40(3,0,0x2cc7d674,0x2cc452d0);
    iVar14 = 2;
  }
  puVar18[0x50] = (char)iVar14;
  *(undefined4 *)(puVar18 + 0x54) = uVar23;
  *(undefined2 *)(puVar18 + 0x52) = 2;
LAB_0c718114:
  FUN_0c8ee6ac(puVar18 + 0x40,0);
  return;
}


