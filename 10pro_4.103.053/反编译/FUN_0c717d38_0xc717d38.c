// FUN_0c717d38 @ 0xc717d38  (thumb)

/* WARNING: Instruction at (ram,0x0c717f30) overlaps instruction at (ram,0x0c717f2e)
    */

void FUN_0c717d38(uint *param_1)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *unaff_r5;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  uint *unaff_r8;
  undefined2 uVar16;
  uint *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  longlong lVar25;
  undefined1 auStack_4c8 [796];
  uint *puStack_1ac;
  undefined4 uStack_188;
  uint uStack_184;
  undefined8 uStack_180;
  undefined2 uStack_178;
  undefined2 uStack_176;
  undefined2 uStack_170;
  byte bStack_168;
  
  puVar19 = &uStack_188;
  uVar12 = (uint)(byte)*param_1;
  do {
    puVar8 = (undefined4 *)&uStack_178;
    if (uVar12 != 0) {
      uVar24 = 3;
      uStack_188 = 0x2cdd6ba4;
      uStack_184 = uVar12;
code_r0x0c717df6:
      FUN_0ca4ef40((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0x2cc4d684,0x2cc452d0);
      return;
    }
    puVar9 = (uint *)param_1[0x45];
    uVar6 = (uint)(byte)*puVar9;
    if (uVar6 == 0x14) {
      uVar6 = (uint)*(byte *)((int)puVar9 + 1);
      if (uVar6 == 1) {
        uStack_184 = puVar9[4];
        uStack_188 = 0x2cdd6ba4;
        FUN_0ca4ef40(6,0,0x2cc7d4e8,0x2cc452d0);
        uStack_184 = puVar9[5];
        uStack_188 = 0x2cdd6ba4;
        FUN_0ca4ef40(6,0,0x2cc7d510,0x2cc452d0);
        uVar23 = FixedToFP(puVar9[6],0x20,0x20,10,1,0);
        uStack_180 = FUN_0ca9d35c(uVar23);
        uStack_188 = 0x2cdd6ba4;
        FUN_0ca4ef40(6,0,0x2cc7d534,0x2cc452d0);
        bVar2 = FUN_0c713ccc(puVar9 + 4);
        func_0x0c596e18(puVar8,0,0x160);
        uStack_178 = (undefined2)*puVar9;
        uStack_170 = 3;
        uStack_176 = 0x16;
        bStack_168 = bVar2;
        FUN_0c8ee6ac(puVar8,0,0);
        uStack_188 = 0x2cdd6ba4;
        uStack_184 = (uint)bVar2;
        FUN_0ca4ef40(6,0,0x2cc7d558,0x2cc452d0);
        return;
      }
    }
    else {
      FUN_0ca3dfe4(0x2cc7d2f8,0x82,0);
    }
    uVar11 = uVar12;
    uVar24 = FUN_0ca3dfe4(0x2cc7d2f8,0x83);
    param_1 = (uint *)uVar24;
    *(short *)(uVar11 + uVar6) = (short)uVar24;
    if ((int)(puVar9 + -0x31) < 0) goto code_r0x0c717df6;
    puVar10 = puVar9;
    puVar18 = &uStack_188;
    if (-1 < (int)((int)puVar9 + -199)) {
LAB_0c717e48:
      unaff_r10 = puVar18;
      puVar8 = unaff_r10 + 6;
      *unaff_r10 = unaff_r5;
      FUN_0ca4ef40(6,0);
      if ((byte)*puVar10 != 0) {
        unaff_r10[1] = (uint)(byte)*puVar10;
        *unaff_r10 = unaff_r5;
        FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
        return;
      }
      pbVar13 = (byte *)puVar10[0x45];
      uVar12 = (uint)*pbVar13;
      pbVar15 = (byte *)0x0;
      if (uVar12 != 0x14) {
        uVar23 = 0x45;
        goto LAB_0c717ff8;
      }
      unaff_r5 = (uint *)(uint)pbVar13[1];
      if (unaff_r5 != (uint *)0x0) break;
      func_0x0c596e18(unaff_r10 + 10,0,0x160);
      puVar9 = (uint *)0x16;
      uVar16 = *(undefined2 *)pbVar13;
      *(undefined2 *)(unaff_r10 + 0xc) = 1;
      *(undefined2 *)(unaff_r10 + 10) = uVar16;
      *(undefined2 *)((int)unaff_r10 + 0x2a) = 0x16;
      param_1 = (uint *)FUN_0c71861c();
      unaff_r8 = param_1;
      puVar18 = unaff_r10;
LAB_0c717e94:
      if (param_1 == (uint *)0x0) {
        *(undefined2 *)(puVar8 + 8) = 0;
        puVar8[9] = 0;
        *puVar18 = 0x2cdd6b80;
        FUN_0ca4ef40(4,0,0x2cc7d5a8,0x2cc452d0);
        lVar25 = CONCAT44(unaff_r8,puVar8 + 4);
        goto LAB_0c717fd4;
      }
      puVar18[1] = param_1;
      *puVar18 = 0x2cdd6b80;
      FUN_0ca4ef40(6,0,0x2cc7d5c8,0x2cc452d0);
      iVar7 = (int)puVar9 * (int)unaff_r8;
      iVar3 = -((int)unaff_r8 * 0x14 + 7U & 0xfffffff8);
      unaff_r11 = (int)puVar18 + iVar3 + 0x18;
      iVar14 = -((int)unaff_r8 * 0x24 + 7U & 0xfffffff8);
      puVar9 = (uint *)((int)puVar18 + iVar14 + iVar3 + 0x18);
      puVar19 = (undefined4 *)((int)puVar18 + ((iVar14 + iVar3) - (iVar7 + 7U & 0xfffffff8)));
LAB_0c717ee0:
      puVar8[9] = unaff_r11;
      puVar8[2] = (undefined1 *)((int)puVar19 + 0x18);
      FUN_0c718714(puVar9,unaff_r8);
      puVar8[3] = unaff_r5;
      puVar8[1] = unaff_r10;
      unaff_r9 = unaff_r8;
      goto LAB_0c717f08;
    }
    puVar18 = &uStack_188;
    if (-1 < (int)((int)puVar9 + -199)) goto LAB_0c717e94;
    puVar10 = (uint *)((int)puVar9 + -199);
    while( true ) {
      if (-1 < (int)puVar10) goto LAB_0c717ee0;
      puVar9 = (uint *)puVar9[0xe];
      if (SBORROW4((int)puVar9,0xdd)) break;
      puVar10 = puVar9 + -0x31;
      if (puVar9 < (uint *)0xc4) {
        unaff_r5 = (uint *)0x2cdd6b80;
        puVar10 = param_1;
        puVar18 = (undefined4 *)(auStack_4c8 + 400);
        puStack_1ac = puVar9;
        goto LAB_0c717e48;
      }
    }
  } while( true );
  while( true ) {
    uVar21 = 0xc718007;
    uVar24 = FUN_0ca3dfe4(0x2cc7d2f8,0x46);
    uVar23 = (undefined4)((ulonglong)uVar24 >> 0x20);
    pbVar4 = *(byte **)((int)uVar24 + 0x38);
    pbVar5 = pbVar15;
    if (-1 < (int)((int)puVar10 + -0xdd)) goto LAB_0c717f20;
    *(short *)(pbVar15 + uVar12) = (short)pbVar4;
    if (-1 < (int)(puVar10 + -0x31)) break;
    *(short *)(pbVar15 + 0x30) = (short)pbVar4;
    puVar9 = (uint *)((int)puVar10 + -199);
    while ((int)puVar9 < 0) {
      puVar9 = puVar10;
      puVar19 = unaff_r10;
      if (-1 < (int)((int)puVar10 + -199)) goto LAB_0c717f74;
      pbVar5 = pbVar4;
      if (SBORROW4((int)puVar10,199)) goto LAB_0c717f20;
      puVar9 = puVar10 + -0x31;
      if (puVar10 < (uint *)0xc4) {
        unaff_r10[-1] = uVar21;
        unaff_r10[-2] = puVar8;
        unaff_r10[-3] = pbVar13;
        unaff_r10[-4] = unaff_r5;
        puVar8 = unaff_r10 + -5;
        *puVar8 = puVar10;
        puVar20 = unaff_r10 + -10;
        uVar12 = (uint)*pbVar4;
        puVar19 = unaff_r10 + -6;
        if (uVar12 != 0) {
          unaff_r10[-10] = 0x2cdd6c04;
          unaff_r10[-9] = uVar12;
          FUN_0ca4ef40(3,0,0x2cc4d684,0x2cc452d0);
          return;
        }
        uVar23 = 0x2cdd6c04;
        unaff_r10[-10] = 0x2cdd6c04;
        FUN_0ca4ef40(6,0,0x2cc7d610,0x2cc452d0);
        pbVar15 = *(byte **)(pbVar4 + 0x114);
        uVar6 = (uint)*pbVar15;
        if (uVar6 == 0x14) {
          uVar6 = (uint)pbVar15[1];
          if (uVar6 == 7) {
            unaff_r10[-8] = *(undefined4 *)((uint)pbVar15[0x18] * 4 + 0x2cdd6bf4);
            uVar23 = *(undefined4 *)(pbVar15 + 0x10);
            unaff_r10[-10] = 0x2cdd6c04;
            unaff_r10[-9] = uVar23;
            FUN_0ca4ef40(6,0,0x2cc7d62c,0x2cc452d0);
            bVar2 = pbVar15[0x18];
            uVar12 = *(uint *)(pbVar15 + 0x10);
            unaff_r10[-1] = unaff_r10[-1];
            unaff_r10[-2] = unaff_r10[-2];
            unaff_r10[-3] = unaff_r10[-3];
            unaff_r10[-4] = unaff_r10[-4];
            *puVar8 = *puVar8;
            puVar9 = (uint *)FUN_0ca57fd4(8);
            if (puVar9 == (uint *)0x0) {
              unaff_r10[-0xe] = 0x2cdd6898;
              FUN_0ca4ef40(3,0,0x2cc48924,0x2cc452d0);
            }
            else {
              unaff_r10[-7] = puVar9;
              *puVar9 = (uint)*(byte *)(bVar2 + 0x2cdd6894);
              puVar9[1] = uVar12;
              unaff_r10[-0xe] = 0;
              unaff_r10[-0xb] = 0;
              unaff_r10[-10] = 8;
              unaff_r10[-9] = 0;
              unaff_r10[-8] = 0;
              *(undefined1 *)(unaff_r10 + -0xb) = 2;
              iVar3 = FUN_0c286518(0x2010a454,uVar12,unaff_r10 + -0xb,0xc7151cd);
              if (iVar3 != 0) {
                unaff_r10[-0xe] = 0x2cdd6898;
                unaff_r10[-0xd] = iVar3;
                FUN_0ca4ef40(3,0,0x2cc7c6c8,0x2cc452d0);
                FUN_0ca57f88(unaff_r10[-7]);
                return;
              }
            }
            return;
          }
        }
        else {
          FUN_0ca3dfe4(0x2cc7d2f8,0x19a,0);
        }
        uVar21 = 0xc7180b5;
        lVar25 = FUN_0ca3dfe4(0x2cc7d2f8,0x19b);
        iVar3 = (int)lVar25;
        uVar11 = *(uint *)(iVar3 + 0x40);
        *(short *)(uVar12 + uVar6) = (short)lVar25;
        lVar1 = (ulonglong)uVar11 << 0x20;
        if (SBORROW4(uVar11,0xc4)) goto LAB_0c7180e0;
        goto LAB_0c7180c0;
      }
    }
LAB_0c717ff8:
    FUN_0ca3dfe4(0x2cc7d2f8,uVar23);
  }
  goto LAB_0c717fa8;
  while (0xc3 < uRam2cdd6c40) {
LAB_0c7180c0:
    if (SBORROW4(uRam2cdd6c40,0xdd)) {
      return;
    }
    if (SBORROW4(uRam2cdd6c40,199)) {
LAB_0c717fd4:
      FUN_0c8ee6ac((int)lVar25,(int)((ulonglong)lVar25 >> 0x20));
      return;
    }
  }
  unaff_r10[-0xb] = uVar21;
  unaff_r10[-0xc] = puVar19;
  unaff_r10[-0xd] = 0x2cdd6c04;
  unaff_r10[-0xe] = 0;
  unaff_r10[-0xf] = uRam2cdd6c40;
  uVar23 = 0x2cdd6c54;
  puVar20 = unaff_r10 + -0x7c;
  puVar19 = unaff_r10 + -0x78;
  iVar3 = 6;
  lVar1 = lVar25;
LAB_0c7180e0:
  iVar14 = (int)((ulonglong)lVar1 >> 0x20);
  uVar21 = (undefined4)lVar1;
  puVar20[1] = iVar14;
  puVar20[2] = uVar21;
  *puVar20 = uVar23;
  FUN_0ca4ef40(iVar3,0,0x2cc7d648);
  func_0x0c596e18(puVar19 + 0x10,0,0x160);
  *(undefined2 *)(puVar19 + 0x12) = 4;
  puVar19[0x10] = 0x160214;
  if (iVar14 == 0) {
    *(undefined2 *)((int)puVar19 + 0x52) = 3;
    iVar3 = FUN_0c7187ac(uVar21,puVar19 + 7);
    if (iVar3 == 0) {
      puVar8 = (undefined4 *)puVar19[0xb];
      puVar19[0x19] = puVar19[8];
      *(undefined1 *)(puVar19 + 0x18) = 1;
      *(undefined2 *)(puVar19 + 1) = 0x14;
      uVar17 = puVar8[1];
      uVar22 = puVar8[2];
      uVar21 = puVar8[3];
      *(undefined4 *)((int)puVar19 + 6) = *puVar8;
      *(undefined4 *)((int)puVar19 + 0x12) = uVar21;
      *(undefined4 *)((int)puVar19 + 10) = uVar17;
      *(undefined4 *)((int)puVar19 + 0xe) = uVar22;
      uVar21 = puVar8[4];
      puVar20[1] = puVar19[8];
      uVar22 = puVar19[0xc];
      *(undefined4 *)((int)puVar19 + 0x16) = uVar21;
      uVar21 = puVar19[7];
      *puVar20 = uVar23;
      puVar19[0x15] = uVar21;
      puVar19[0x16] = puVar19 + 1;
      puVar19[0x17] = uVar22;
      FUN_0ca4ef40(6,0,0x2cc7d6a4,0x2cc452d0);
      uVar21 = puVar19[0x15];
      *puVar20 = uVar23;
      puVar20[1] = uVar21;
      FUN_0ca4ef40(6,0,0x2cc7d6b8,0x2cc452d0);
      goto LAB_0c718114;
    }
    *puVar20 = uVar23;
    puVar20[1] = uVar21;
    FUN_0ca4ef40(3,0,0x2cc7d674,0x2cc452d0);
    iVar14 = 2;
  }
  *(char *)(puVar19 + 0x14) = (char)iVar14;
  puVar19[0x15] = uVar21;
  *(undefined2 *)((int)puVar19 + 0x52) = 2;
LAB_0c718114:
  FUN_0c8ee6ac(puVar19 + 0x10,0);
  return;
  while( true ) {
    unaff_r5 = (uint *)((int)unaff_r5 + 1);
    unaff_r9 = (uint *)((int)unaff_r9 + -1);
    uVar16 = SUB42(unaff_r9,0);
    puVar9 = puVar9 + 9;
    if (unaff_r8 == unaff_r5) break;
LAB_0c717f08:
    iVar3 = func_0x0c597140(0x2cc78610,*puVar9);
    if (iVar3 != 0) {
      uVar12 = 0x16;
      uVar21 = 1;
      pbVar4 = (byte *)0x14;
      pbVar13 = (byte *)puVar8[3];
      pbVar5 = (byte *)puVar9[4];
      puVar10 = puVar9;
      unaff_r10 = puVar19;
LAB_0c717f20:
      iVar3 = unaff_r11 + (int)pbVar13 * 0x14;
      *(uint *)(iVar3 + 0x10) = puVar10[1];
      iVar7 = puVar8[3];
      *(char *)(iVar3 + 0xc) = (char)uVar21;
      iVar14 = puVar8[2];
      *(short *)(iVar14 + iVar7 * uVar12) = (short)pbVar4;
      uVar21 = *(undefined4 *)(pbVar5 + 4);
      uVar22 = *(undefined4 *)(pbVar5 + 0xc);
      iVar14 = iVar7 * uVar12 + iVar14;
      uVar23 = *(undefined4 *)(pbVar5 + 8);
      *(undefined4 *)(iVar14 + 2) = *(undefined4 *)pbVar5;
      *(undefined4 *)(iVar14 + 10) = uVar23;
      *(undefined4 *)(iVar14 + 6) = uVar21;
      *(undefined4 *)(iVar14 + 0xe) = uVar22;
      uVar23 = *(undefined4 *)(pbVar5 + 0x10);
      pbVar15 = (byte *)puVar8[3];
      *(int *)(iVar3 + 4) = iVar14;
      uVar6 = puVar10[5];
      *(undefined4 *)(iVar14 + 0x12) = uVar23;
      uVar12 = *puVar10;
      pbVar4 = (byte *)0x6;
      *(uint *)(unaff_r11 + (int)pbVar13 * 0x14) = uVar12;
      *(uint *)(iVar3 + 8) = uVar6;
      puVar9 = puVar10 + 9;
      pbVar13 = pbVar15;
      puVar19 = unaff_r10;
LAB_0c717f74:
      uVar16 = SUB42(unaff_r9,0);
      puVar19[4] = pbVar13;
      uVar6 = puVar9[-6];
      puVar19[2] = uVar12;
      puVar19[3] = uVar6;
      puVar19[1] = unaff_r5;
      *puVar19 = 0x2cdd6b80;
      unaff_r5 = (uint *)((int)unaff_r5 + 1);
      FUN_0ca4ef40(pbVar4,0,0x2cc7d5ec,0x2cc452d0);
      puVar8[3] = pbVar13 + 1;
      if (unaff_r8 == unaff_r5) break;
      goto LAB_0c717f08;
    }
  }
  uVar23 = 0;
  pbVar4 = (byte *)(puVar8 + 4);
  *(undefined2 *)(puVar8 + 8) = uVar16;
LAB_0c717fa8:
  FUN_0c8ee6ac(pbVar4,uVar23);
  return;
}


