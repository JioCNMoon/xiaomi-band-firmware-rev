//  @ 0xc412970  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c412b98 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_0c412970(int param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  bool bVar16;
  uint in_fpscr;
  uint uVar17;
  float extraout_s0;
  float fVar18;
  undefined8 in_d0;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  undefined4 uStack_108;
  uint uStack_104;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  float fStack_80;
  uint uStack_7c;
  int iStack_78;
  undefined4 *puStack_74;
  float *pfStack_70;
  float fStack_6c;
  
  puVar15 = &uStack_108;
  fVar4 = (float)func_0x0c4868f8(*(uint *)(param_1 + 8) - *(uint *)(param_1 + 0x10),
                                 (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                                 (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x10)));
  uStack_f0 = (uint)*(byte *)(param_1 + 0x7cc);
  pfVar12 = (float *)(param_1 + 0x5ec);
  if (uStack_f0 == 0) {
    uStack_e8 = 0;
  }
  else {
    fVar24 = 0.0;
    uVar10 = 0;
    pfVar14 = pfVar12;
    do {
      fVar21 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      uVar10 = uVar10 + 1;
      fVar24 = fVar24 + fVar21;
    } while (uStack_f0 != uVar10);
    uStack_e8 = func_0x0c486028(fVar24);
  }
  uVar7 = *(ushort *)(param_1 + 0x18);
  uStack_f8 = func_0x0c486028((float)(longlong)(int)(uint)uVar7 / (fVar4 / 1000.0));
  uStack_100 = func_0x0c486028(fVar4 / 1000.0);
  uStack_108 = 0x2c764a78;
  uStack_104 = (uint)uVar7;
  func_0x0c18b3e0(2,0x2c764a78,0x2c764ac4,0x49);
  bVar2 = *(byte *)(param_1 + 0x7cc);
  uVar10 = (uint)bVar2;
  if (uVar10 < 2) {
    fVar27 = 0.0;
    uStack_88 = 0;
    fStack_84 = 0.0;
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    uStack_e8._0_4_ = 0;
    uStack_e8._4_4_ = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_f8._0_4_ = 0;
    uStack_f8._4_4_ = 0;
    uStack_100._0_4_ = 0;
    uStack_100._4_4_ = 0;
    uStack_108 = 0x2c764a78;
    uStack_104 = 0x10;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764ae8,0x49);
    fVar22 = -0.62264156;
    fVar24 = fVar27;
    fVar4 = fVar27;
    fVar21 = fVar27;
    fVar19 = fVar27;
    fVar33 = fVar27;
    fVar34 = fVar27;
    fVar25 = fVar27;
    fVar32 = fVar27;
    fVar30 = fVar27;
    fVar31 = fVar27;
    fVar18 = fVar27;
    fVar28 = fVar27;
    fVar29 = fVar27;
    fStack_6c = fVar27;
  }
  else {
    if (uVar10 == 0) {
      fVar31 = 0.0;
    }
    else {
      fVar31 = 0.0;
      uVar11 = 0;
      pfVar14 = pfVar12;
      do {
        fVar4 = *pfVar14;
        pfVar14 = pfVar14 + 1;
        uVar11 = uVar11 + 1;
        fVar31 = fVar31 + fVar4;
      } while (uVar10 != uVar11);
    }
    pfStack_70 = *(float **)(param_1 + 0x3ec);
    fStack_6c = (float)(uVar10 - 1);
    fVar4 = (float)(longlong)(int)uVar10;
    pfVar14 = *(float **)(param_1 + 0x3f0);
    func_0x0c3f0dec(pfVar12,uVar10);
    extraout_s0 = (float)in_d0;
    fVar24 = (float)(longlong)(int)fStack_6c;
    func_0x0c487eb0(fVar4 / fVar24);
    puStack_74 = (undefined4 *)(uint)bVar2;
    if (0 < (int)fStack_6c) {
      uVar11 = 0;
      do {
        uVar8 = uVar11 + 1;
        pfVar9 = pfStack_70 + uVar11;
        pfVar13 = pfVar12 + uVar11;
        uVar11 = uVar8 & 0xffff;
        *pfVar9 = pfVar12[uVar8] - *pfVar13;
      } while ((int)uVar11 < (int)fStack_6c);
    }
    uVar11 = (int)puStack_74 - 1U & 0xffff;
    func_0x0c3f0dec(pfStack_70,uVar11);
    uVar7 = 0;
    uStack_7c = 0;
    iVar5 = 0;
    pfVar13 = pfStack_70;
    do {
      while( true ) {
        fVar21 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar21 != 0.0 && fVar21 < 0.0 == NAN(fVar21)) break;
        uVar17 = in_fpscr | (uint)(fVar21 < -50.0) << 0x1f | (uint)(fVar21 == -50.0) << 0x1e |
                 (uint)(-50.0 <= fVar21) << 0x1d;
        if ((int)uVar17 < 0) {
LAB_0c412aec:
          uStack_7c = uStack_7c + 1 & 0xffff;
          goto LAB_0c412af4;
        }
        uVar8 = in_fpscr | (uint)(fVar21 < 0.0) << 0x1f | (uint)(fVar21 == 0.0) << 0x1e;
        uVar17 = uVar8 | (uint)NAN(fVar21) << 0x1c;
        bVar2 = (byte)(uVar8 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) goto LAB_0c412b34;
LAB_0c412afe:
        uVar8 = uVar17 & 0xfffffff | (uint)(fVar21 < 20.0) << 0x1f | (uint)(fVar21 == 20.0) << 0x1e;
        in_fpscr = uVar8 | (uint)NAN(fVar21) << 0x1c;
        bVar2 = (byte)(uVar8 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
LAB_0c412b08:
          uVar7 = uVar7 + 1;
        }
        iVar5 = iVar5 + 1;
        if ((int)uVar11 <= iVar5) goto LAB_0c412b44;
      }
      uVar8 = in_fpscr | (uint)(fVar21 < 50.0) << 0x1f | (uint)(fVar21 == 50.0) << 0x1e;
      uVar17 = uVar8 | (uint)NAN(fVar21) << 0x1c;
      bVar2 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) goto LAB_0c412aec;
LAB_0c412af4:
      uVar8 = uVar17 & 0xfffffff | (uint)(fVar21 < 0.0) << 0x1f | (uint)(fVar21 == 0.0) << 0x1e;
      uVar17 = uVar8 | (uint)NAN(fVar21) << 0x1c;
      bVar2 = (byte)(uVar8 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar17 >> 0x1c) & 1)) goto LAB_0c412afe;
LAB_0c412b34:
      in_fpscr = uVar17 & 0xfffffff | (uint)(fVar21 < -20.0) << 0x1f |
                 (uint)(fVar21 == -20.0) << 0x1e | (uint)(-20.0 <= fVar21) << 0x1d;
      if ((int)in_fpscr < 0) goto LAB_0c412b08;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar11);
LAB_0c412b44:
    fVar27 = (float)uVar7;
    fVar34 = (float)uStack_7c;
    uVar8 = (int)puStack_74 - 2;
    fVar28 = (fVar27 / fVar24) * 100.0;
    fVar30 = (fVar34 / fVar24) * 100.0;
    fVar24 = 0.0;
    pfVar13 = pfStack_70;
    iStack_78 = param_1;
    puStack_74 = (undefined4 *)uVar10;
    pfStack_70 = pfStack_70 + (uVar8 & 0xffff) + 1;
    do {
      pfVar9 = pfVar13 + 1;
      uVar6 = func_0x0c486028(*pfVar13);
      in_d0 = func_0x0c48f2f8(uVar6,(int)((ulonglong)in_d0 >> 0x20),0,0x40000000);
      fVar18 = (float)in_d0;
      uVar35 = func_0x0c486028(fVar24);
      func_0x0c485d6c((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),fVar18,
                      (int)((ulonglong)in_d0 >> 0x20));
      fVar24 = (float)func_0x0c4866c8();
      puVar3 = puStack_74;
      param_1 = iStack_78;
      pfVar13 = pfVar9;
    } while (pfStack_70 != pfVar9);
    func_0x0c487eb0(fVar24 / (float)(longlong)(int)uVar11);
    pfStack_70 = (float *)((int)puVar3 * 4);
    iVar5 = (int)&fStack_80 - ((int)pfStack_70 + 7U & 0x7f8);
    puStack_74 = &uStack_108;
    func_0x0c4349f0(iVar5,pfVar12);
    func_0x0c3f0a2c(iVar5,puVar3);
    puVar15 = puStack_74;
    if (((uint)puVar3 & 1) == 0) {
      pfVar13 = (float *)(iVar5 + ((int)puVar3 >> 1) * 4);
      fVar33 = (*pfVar13 + pfVar13[-1]) * 0.5;
    }
    else {
      fVar33 = *(float *)(iVar5 + ((int)fStack_6c / 2) * 4);
    }
    fVar31 = fVar31 / fVar4;
    fVar29 = extraout_s0 * extraout_s0;
    if ((int)puVar3 < 2) {
      fVar24 = *pfVar12;
      fStack_6c = fVar24 - fVar24;
      if (puVar3 == (undefined4 *)0x1) goto LAB_0c412c94;
      fVar25 = 0.0 / fVar4;
      fVar19 = fVar29 / fVar25;
      func_0x0c4349f0(pfVar14,pfVar12,pfStack_70);
LAB_0c413e20:
      fVar24 = *pfVar14;
      fVar4 = fVar24;
    }
    else {
      fVar24 = *pfVar12;
      pfVar9 = (float *)(param_1 + 0x5f0);
      uVar10 = 1;
      pfVar13 = pfVar9;
      fStack_6c = fVar24;
      do {
        uVar11 = uVar10;
        fVar21 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        uVar10 = in_fpscr & 0xfffffff | (uint)(fVar21 < fStack_6c) << 0x1f |
                 (uint)(fVar21 == fStack_6c) << 0x1e;
        in_fpscr = uVar10 | (uint)(NAN(fVar21) || NAN(fStack_6c)) << 0x1c;
        bVar2 = (byte)(uVar10 >> 0x18);
        uVar10 = uVar11 + 1;
        bVar16 = !(bool)(bVar2 >> 6 & 1);
        bVar1 = bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
        fStack_6c = (float)((uint)(bVar16 && bVar1) * (int)fVar21 +
                           (uint)(!bVar16 || !bVar1) * (int)fStack_6c);
      } while (puVar3 != (undefined4 *)uVar10);
      uVar10 = 1;
      fVar21 = fVar24;
      do {
        fVar19 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar19 < fVar21) << 0x1f |
                   (uint)(fVar19 == fVar21) << 0x1e | (uint)(fVar21 <= fVar19) << 0x1d;
        if ((int)in_fpscr < 0) {
          fVar21 = fVar19;
        }
        bVar16 = uVar10 != uVar11;
        uVar10 = uVar10 + 1;
      } while (bVar16);
      fStack_6c = fStack_6c - fVar21;
LAB_0c412c94:
      pfVar13 = (float *)(param_1 + 0x5f0);
      fVar21 = 0.0;
      uVar10 = 0;
      while( true ) {
        fVar21 = fVar21 + fVar24;
        if (puVar3 == (undefined4 *)(uVar10 + 1)) break;
        fVar24 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        uVar10 = uVar10 + 1;
      }
      fVar19 = fVar29 / (fVar21 / fVar4);
      func_0x0c4349f0(pfVar14,pfVar12,pfStack_70);
      uVar11 = 0;
      pfVar12 = pfVar14;
      do {
        bVar16 = uVar10 != uVar11;
        *pfVar12 = 60000.0 / *pfVar12;
        pfVar12 = pfVar12 + 1;
        uVar11 = uVar11 + 1;
      } while (bVar16);
      fVar25 = 0.0;
      uVar11 = 0;
      pfVar12 = pfVar14;
      do {
        fVar24 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        bVar16 = uVar10 != uVar11;
        fVar25 = fVar25 + fVar24;
        uVar11 = uVar11 + 1;
      } while (bVar16);
      fVar25 = fVar25 / fVar4;
      if (puVar3 == (undefined4 *)0x1) goto LAB_0c413e20;
      fVar24 = *pfVar14;
      pfVar13 = pfVar14 + 1;
      pfVar12 = pfVar13;
      uVar10 = 1;
      fVar4 = fVar24;
      do {
        uVar11 = uVar10;
        fVar21 = *pfVar12;
        pfVar12 = pfVar12 + 1;
        uVar10 = in_fpscr & 0xfffffff | (uint)(fVar21 < fVar4) << 0x1f |
                 (uint)(fVar21 == fVar4) << 0x1e;
        in_fpscr = uVar10 | (uint)(NAN(fVar21) || NAN(fVar4)) << 0x1c;
        bVar2 = (byte)(uVar10 >> 0x18);
        uVar10 = uVar11 + 1;
        bVar16 = !(bool)(bVar2 >> 6 & 1);
        bVar1 = bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1);
        fVar4 = (float)((uint)(bVar16 && bVar1) * (int)fVar21 +
                       (uint)(!bVar16 || !bVar1) * (int)fVar4);
      } while (puVar3 != (undefined4 *)uVar10);
      uVar10 = 1;
      do {
        fVar21 = *pfVar13;
        pfVar13 = pfVar13 + 1;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar21 < fVar24) << 0x1f |
                   (uint)(fVar21 == fVar24) << 0x1e | (uint)(fVar24 <= fVar21) << 0x1d;
        if ((int)in_fpscr < 0) {
          fVar24 = fVar21;
        }
        bVar16 = uVar11 != uVar10;
        uVar10 = uVar10 + 1;
      } while (bVar16);
    }
    fVar21 = fVar18 / fVar31;
    func_0x0c3f0dec(pfVar14,puVar3);
    uVar35 = func_0x0c486028(fVar18);
    *(undefined8 *)(puVar15 + 0x20) = uVar35;
    uVar35 = func_0x0c486028(fVar24);
    *(undefined8 *)(puVar15 + 0x1e) = uVar35;
    uVar35 = func_0x0c486028(fVar4);
    *(undefined8 *)(puVar15 + 0x1c) = uVar35;
    uVar35 = func_0x0c486028(fVar25);
    *(undefined8 *)(puVar15 + 0x1a) = uVar35;
    uVar35 = func_0x0c486028(fVar19);
    *(undefined8 *)(puVar15 + 0x18) = uVar35;
    uVar35 = func_0x0c486028(fVar21);
    fVar32 = fStack_6c;
    *(undefined8 *)(puVar15 + 0x16) = uVar35;
    uVar35 = func_0x0c486028(fVar32);
    *(undefined8 *)(puVar15 + 0x14) = uVar35;
    uVar35 = func_0x0c486028(fVar33);
    *(undefined8 *)(puVar15 + 0x12) = uVar35;
    uVar35 = func_0x0c486028(fVar18);
    *(undefined8 *)(puVar15 + 0x10) = uVar35;
    uVar35 = func_0x0c486028(fVar28);
    *(undefined8 *)(puVar15 + 0xe) = uVar35;
    uVar35 = func_0x0c486028(fVar27);
    *(undefined8 *)(puVar15 + 0xc) = uVar35;
    uVar35 = func_0x0c486028(fVar30);
    *(undefined8 *)(puVar15 + 10) = uVar35;
    uVar35 = func_0x0c486028(fVar34);
    *(undefined8 *)(puVar15 + 8) = uVar35;
    uVar35 = func_0x0c486028(extraout_s0);
    *(undefined8 *)(puVar15 + 6) = uVar35;
    uVar35 = func_0x0c486028(fVar29);
    *(undefined8 *)(puVar15 + 4) = uVar35;
    uVar35 = func_0x0c486028(fVar31);
    *(undefined8 *)(puVar15 + 2) = uVar35;
    *puVar15 = 0x2c764a78;
    puVar15[1] = 0x10;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764ae8,0x49);
    if (NAN(fVar29)) {
      if (NAN(fVar29)) {
        if (NAN(fVar30)) {
          bVar16 = fVar29 < 51.060562 == NAN(fVar29);
          fVar22 = (float)((uint)bVar16 * -0x4d249249 + (uint)!bVar16 * -0x40e09a90);
          fVar32 = extraout_s0;
        }
        else if (uStack_7c < 0x10) {
          bVar16 = fVar4 < 103.57143 == NAN(fVar4);
          fVar22 = (float)((uint)bVar16 * -0x41249248 + (uint)!bVar16 * 0x3f4ccccc);
          fVar32 = extraout_s0;
        }
        else {
          bVar16 = fVar21 < 0.07508114 == NAN(fVar21);
          fVar22 = (float)((uint)bVar16 * 0x3e0590b0 + (uint)!bVar16 * -0x40e09a90);
          fVar32 = extraout_s0;
        }
      }
      else {
        bVar16 = fVar4 < 143.18182 == NAN(fVar4);
        fVar22 = (float)((uint)bVar16 * 0x3dd3dcad + (uint)!bVar16 * 0x3f999999);
        fVar32 = extraout_s0;
      }
    }
    else if (NAN(fVar24)) {
      if (NAN(fVar30)) {
        if (fVar31 < 854.9183 == NAN(fVar31)) {
          fVar22 = -0.48000002;
          fVar32 = extraout_s0;
        }
        else {
          bVar16 = fVar31 < 692.98706 == NAN(fVar31);
          fVar22 = (float)((uint)bVar16 * 0x3f914c1c + (uint)!bVar16 * 0x3dd3dcad);
          fVar32 = extraout_s0;
        }
      }
      else if (NAN(fVar18)) {
        bVar16 = fVar31 < 808.521 == NAN(fVar31);
        fVar22 = (float)((uint)bVar16 * -0x4d249249 + (uint)!bVar16 * 0x3f75c28f);
        fVar32 = extraout_s0;
      }
      else {
        bVar16 = fVar31 < 787.48254 == NAN(fVar31);
        fVar22 = (float)((uint)bVar16 * -0x4278388d + (uint)!bVar16 * -0x412269c0);
        fVar32 = extraout_s0;
      }
    }
    else if (NAN(extraout_s0)) {
      if (NAN(fVar28)) {
        bVar16 = fVar24 < 58.846153 == NAN(fVar24);
        fVar22 = (float)((uint)bVar16 * 0x3e67d95a + (uint)!bVar16 * -0x41333332);
        fVar32 = extraout_s0;
      }
      else {
        bVar16 = fVar19 < 0.10729745 == NAN(fVar19);
        fVar22 = (float)((uint)bVar16 * -0x40c6b946 + (uint)!bVar16 * -0x415e50d6);
        fVar32 = extraout_s0;
      }
    }
    else if (NAN(fVar28)) {
      bVar16 = fVar29 < 131.40695 == NAN(fVar29);
      fVar22 = (float)((uint)bVar16 * 0x3f5b6db6 + (uint)!bVar16 * -0x4d249249);
      fVar32 = extraout_s0;
    }
    else {
      bVar16 = fVar28 < 90.82051 == NAN(fVar28);
      fVar22 = (float)((uint)bVar16 * -0x40fb9611 + (uint)!bVar16 * -0x4d249249);
      fVar32 = extraout_s0;
    }
  }
  if (NAN(fVar24)) {
    if (NAN(fVar31)) {
      if (NAN(fVar33)) {
        if (NAN(fVar32)) {
          bVar16 = fVar29 < 155.96617 == NAN(fVar29);
          fVar26 = (float)((uint)bVar16 * 0x3f8ded73 + (uint)!bVar16 * 0x3dbe0f14);
        }
        else {
          bVar16 = fVar18 < 18.697521 == NAN(fVar18);
          fVar26 = (float)((uint)bVar16 * -0x40fbdc09 + (uint)!bVar16 * 0x3e451f3a);
        }
      }
      else if (fVar31 < 850.84485 == NAN(fVar31)) {
        fVar26 = -0.009180881;
      }
      else {
        bVar16 = fVar28 < 88.35336 == NAN(fVar28);
        fVar26 = (float)((uint)bVar16 * 0x3e031c54 + (uint)!bVar16 * 0x3f92050c);
      }
    }
    else {
      bVar16 = fVar29 < 69.72957 == NAN(fVar29);
      fVar26 = (float)((uint)bVar16 * -0x40f7ff51 + (uint)!bVar16 * 0x3d1972fb);
    }
LAB_0c413062:
    if (fVar18 < 10.326662 != NAN(fVar18)) goto LAB_0c412f66;
LAB_0c413072:
    if (NAN(fVar30)) {
      if (NAN(fVar32)) {
        bVar16 = fVar24 < 61.25 == NAN(fVar24);
        fVar20 = (float)((uint)bVar16 * -0x41bd7384 + (uint)!bVar16 * 0x3f5df523);
      }
      else if (NAN(fVar28)) {
        bVar16 = fVar19 < 0.14152634 == NAN(fVar19);
        fVar20 = (float)((uint)bVar16 * 0x3df8527e + (uint)!bVar16 * -0x4101986c);
      }
      else {
        bVar16 = fVar28 < 87.96924 == NAN(fVar28);
        fVar20 = (float)((uint)bVar16 * 0x3e418400 + (uint)!bVar16 * -0x40f72e27);
      }
    }
    else if (NAN(fVar28)) {
      bVar16 = fVar27 < 57.0 == NAN(fVar27);
      fVar20 = (float)((uint)bVar16 * 0x3e31d8cc + (uint)!bVar16 * 0x3f4bbddc);
    }
    else if (fVar27 < 66.5 == NAN(fVar27)) {
      fVar20 = 0.525038;
    }
    else {
      bVar16 = fVar31 < 779.9878 == NAN(fVar31);
      fVar20 = (float)((uint)bVar16 * 0x3e10edcc + (uint)!bVar16 * -0x410891d3);
    }
  }
  else {
    if (NAN(fVar31)) {
      if (fVar25 < 75.07722 == NAN(fVar25)) {
        if (NAN(fVar30)) {
          bVar16 = fVar4 < 103.57143 == NAN(fVar4);
          fVar26 = (float)((uint)bVar16 * -0x40f1968a + (uint)!bVar16 * -0x4270f16f);
        }
        else {
          bVar16 = fVar28 < 64.932434 == NAN(fVar28);
          fVar26 = (float)((uint)bVar16 * -0x41e2714a + (uint)!bVar16 * 0x3f3771b1);
        }
      }
      else {
        fVar26 = 0.69793916;
      }
      goto LAB_0c413062;
    }
    if (NAN(fVar21)) {
      bVar16 = fVar29 < 41.001976 == NAN(fVar29);
      fVar26 = (float)((uint)bVar16 * 0x3f15e306 + (uint)!bVar16 * -0x42cfb689);
      goto LAB_0c413062;
    }
    fVar26 = (float)((uint)!NAN(fVar32) * -0x40f400fc + (uint)NAN(fVar32) * -0x41e557be);
    if (fVar18 < 10.326662 == NAN(fVar18)) goto LAB_0c413072;
LAB_0c412f66:
    if (NAN(fVar27)) {
      if (fVar28 < 76.08787 == NAN(fVar28)) {
        fVar20 = -0.48309955;
      }
      else if (NAN(fVar28)) {
        bVar16 = fStack_6c < 380.0 == NAN(fStack_6c);
        fVar20 = (float)((uint)bVar16 * -0x4166d842 + (uint)!bVar16 * 0x3e37c3b1);
      }
      else {
        bVar16 = fVar31 < 799.44446 == NAN(fVar31);
        fVar20 = (float)((uint)bVar16 * 0x3de014ba + (uint)!bVar16 * 0x3f32d543);
      }
    }
    else {
      bVar16 = fVar4 < 111.26373 == NAN(fVar4);
      fVar20 = (float)((uint)bVar16 * 0x3f82c179 + (uint)!bVar16 * 0x3e744335);
    }
  }
  uVar6 = func_0x0c486028(fVar22 + fVar26 + fVar20 + 0.5);
  uVar35 = func_0x0c489108(uVar6);
  fVar22 = (float)func_0x0c4866c8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  if (NAN(fVar30)) {
    if (NAN(fVar28)) {
      if (NAN(fVar28)) {
        if (NAN(fVar4)) {
          bVar16 = fVar30 < 12.403847 == NAN(fVar30);
          fVar26 = (float)((uint)bVar16 * 0x3d4c1e93 + (uint)!bVar16 * 0x3f800000);
        }
        else {
          bVar16 = fVar32 < 183.47264 == NAN(fVar32);
          fVar26 = (float)((uint)bVar16 * -0x420a3d6d + (uint)!bVar16 * 0x3f751b3c);
        }
      }
      else if (NAN(fVar32)) {
        bVar16 = fVar24 < 63.858696 == NAN(fVar24);
        fVar26 = (float)((uint)bVar16 * 0x3e260dd4 + (uint)!bVar16 * 0x3f8eda6e);
      }
      else {
        bVar16 = fVar19 < 0.17470902 == NAN(fVar19);
        fVar26 = (float)((uint)bVar16 * 0x3f3e993a + (uint)!bVar16 * -0x42627622);
      }
      goto LAB_0c412fe0;
    }
    fVar26 = (float)((uint)!NAN(fVar32) * -0x40e66666 + (uint)NAN(fVar32) * -0x4d249249);
    if (fVar31 < 928.17206 != NAN(fVar31)) goto LAB_0c412ff0;
LAB_0c4130f4:
    fVar20 = 0.8377495;
  }
  else {
    bVar16 = fVar28 < 87.04969 == NAN(fVar28);
    fVar26 = (float)((uint)bVar16 * 0x3faa588b + (uint)!bVar16 * -0x4d249249);
LAB_0c412fe0:
    if (fVar31 < 928.17206 == NAN(fVar31)) goto LAB_0c4130f4;
LAB_0c412ff0:
    if (NAN(fVar25)) {
      if (NAN(fVar32)) {
        if (NAN(fVar28)) {
          bVar16 = fVar28 < 70.801285 == NAN(fVar28);
          fVar20 = (float)((uint)bVar16 * -0x40f93747 + (uint)!bVar16 * 0x3dabeea0);
        }
        else {
          bVar16 = fVar28 < 84.092476 == NAN(fVar28);
          fVar20 = (float)((uint)bVar16 * -0x423ea392 + (uint)!bVar16 * 0x3ecf6028);
        }
      }
      else if (fVar28 < 92.64547 == NAN(fVar28)) {
        fVar20 = 0.54326355;
      }
      else {
        bVar16 = fVar31 < 785.7792 == NAN(fVar31);
        fVar20 = (float)((uint)bVar16 * -0x40c08a93 + (uint)!bVar16 * -0x42484dd1);
      }
    }
    else if (fVar31 < 674.6428 == NAN(fVar31)) {
      fVar20 = 0.77081347;
    }
    else if (fVar34 < 32.5 == NAN(fVar34)) {
      fVar20 = 0.64161307;
    }
    else {
      bVar16 = fVar31 < 654.9016 == NAN(fVar31);
      fVar20 = (float)((uint)bVar16 * -0x40eb4098 + (uint)!bVar16 * 0x3f016d3c);
    }
  }
  if (NAN(fVar25)) {
    if (NAN(fVar32)) {
      if (NAN(fVar21)) {
        if (NAN(fVar30)) {
          bVar16 = fVar30 < 21.435898 == NAN(fVar30);
          fVar23 = (float)((uint)bVar16 * -0x41318a36 + (uint)!bVar16 * 0x3dfa6bdc);
        }
        else {
          bVar16 = fVar19 < 0.09284501 == NAN(fVar19);
          fVar23 = (float)((uint)bVar16 * 0x3f24292c + (uint)!bVar16 * 0x3dfdc03e);
        }
      }
      else if (NAN(fVar32)) {
        bVar16 = fVar31 < 700.6294 == NAN(fVar31);
        fVar23 = (float)((uint)bVar16 * -0x41a6dc65 + (uint)!bVar16 * 0x3e5b5414);
      }
      else {
        bVar16 = fVar24 < 61.25 == NAN(fVar24);
        fVar23 = (float)((uint)bVar16 * -0x4197c87b + (uint)!bVar16 * -0x407d2313);
      }
    }
    else if (NAN(fVar30)) {
      if (NAN(fVar29)) {
        bVar16 = fVar19 < 0.14152634 == NAN(fVar19);
        fVar23 = (float)((uint)bVar16 * -0x41843127 + (uint)!bVar16 * 0x3eae64ec);
      }
      else {
        bVar16 = fVar28 < 86.86061 == NAN(fVar28);
        fVar23 = (float)((uint)bVar16 * 0x3d071496 + (uint)!bVar16 * 0x3f243b18);
      }
    }
    else if (NAN(fVar28)) {
      bVar16 = fVar29 < 121.02694 == NAN(fVar29);
      fVar23 = (float)((uint)bVar16 * -0x40c949ac + (uint)!bVar16 * 0x3e2b2bd0);
    }
    else {
      bVar16 = fVar30 < 67.56905 == NAN(fVar30);
      fVar23 = (float)((uint)bVar16 * 0x3ef828f5 + (uint)!bVar16 * -0x41f22220);
    }
  }
  else if (fVar34 < 47.5 == NAN(fVar34)) {
    fVar23 = -0.063603796;
  }
  else if (fVar27 < 54.5 == NAN(fVar27)) {
    fVar23 = 0.59745806;
  }
  else {
    bVar16 = fVar31 < 676.30493 == NAN(fVar31);
    fVar23 = (float)((uint)bVar16 * 0x3edea10e + (uint)!bVar16 * -0x41d91061);
  }
  uVar6 = func_0x0c486028(fVar26 + fVar20 + fVar23 + 0.5);
  uVar35 = func_0x0c489108(uVar6);
  fVar26 = (float)func_0x0c4866c8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  if (fVar25 < 87.6071 == NAN(fVar25)) {
    fVar4 = -0.71641797;
  }
  else if (NAN(fVar33)) {
    bVar16 = fVar32 < 99.5186 == NAN(fVar32);
    fVar4 = (float)((uint)bVar16 * 0x3f51745d + (uint)!bVar16 * -0x41249248);
  }
  else if (NAN(fVar4)) {
    bVar16 = fVar31 < 905.53076 == NAN(fVar31);
    fVar4 = (float)((uint)bVar16 * -0x420a3d6d + (uint)!bVar16 * 0x3f5b6db6);
  }
  else if (NAN(fVar29)) {
    bVar16 = fVar28 < 77.951385 == NAN(fVar28);
    fVar4 = (float)((uint)bVar16 * -0x40cb01a0 + (uint)!bVar16 * -0x41363846);
  }
  else {
    bVar16 = fVar30 < 67.42824 == NAN(fVar30);
    fVar4 = (float)((uint)bVar16 * -0x40cf4ac2 + (uint)!bVar16 * -0x43f329a1);
  }
  if (NAN(fVar33)) {
    if (fVar28 < 86.533035 != NAN(fVar28)) {
      fVar21 = -0.5410848;
      goto LAB_0c4135bc;
    }
    if (NAN(fVar19)) {
      bVar16 = fVar29 < 121.735825 == NAN(fVar29);
      fVar21 = (float)((uint)bVar16 * 0x3f207152 + (uint)!bVar16 * 0x3caf7d1c);
      goto LAB_0c4135bc;
    }
    fVar21 = -0.5655739;
    if (fVar31 < 774.4958 != NAN(fVar31)) goto LAB_0c4134c6;
LAB_0c4135cc:
    if (NAN(fVar30)) {
      if (NAN(fStack_6c)) {
        if (fVar19 < 0.15247542 == NAN(fVar19)) {
          fVar24 = 0.7920448;
        }
        else {
          bVar16 = fVar24 < 63.858696 == NAN(fVar24);
          fVar24 = (float)((uint)bVar16 * 0x3f0001f6 + (uint)!bVar16 * -0x4175cd92);
        }
      }
      else if (NAN(fVar29)) {
        bVar16 = fVar24 < 54.56349 == NAN(fVar24);
        fVar24 = (float)((uint)bVar16 * -0x415880b8 + (uint)!bVar16 * 0x3f5d202b);
      }
      else {
        bVar16 = fVar34 < 31.5 == NAN(fVar34);
        fVar24 = (float)((uint)bVar16 * 0x3f0f7053 + (uint)!bVar16 * -0x411fe220);
      }
    }
    else {
      bVar16 = fStack_6c < 780.0 == NAN(fStack_6c);
      fVar24 = (float)((uint)bVar16 * 0x3ce1a663 + (uint)!bVar16 * -0x40ffa5c5);
    }
  }
  else if (NAN(fVar25)) {
    if (NAN(fVar21)) {
      bVar16 = fVar21 < 0.0441964 == NAN(fVar21);
      fVar21 = (float)((uint)bVar16 * 0x3e13829f + (uint)!bVar16 * 0x3f276d8a);
    }
    else if (NAN(fVar28)) {
      bVar16 = fVar19 < 0.049451858 == NAN(fVar19);
      fVar21 = (float)((uint)bVar16 * -0x40e3e9e4 + (uint)!bVar16 * -0x42b7083b);
    }
    else {
      bVar16 = fVar28 < 78.41615 == NAN(fVar28);
      fVar21 = (float)((uint)bVar16 * -0x415c9fe8 + (uint)!bVar16 * 0x3dc4e680);
    }
LAB_0c4135bc:
    if (fVar31 < 774.4958 == NAN(fVar31)) goto LAB_0c4135cc;
LAB_0c4134c6:
    if (fVar27 < 47.5 == NAN(fVar27)) goto LAB_0c413952;
    bVar16 = fVar34 < 13.5 == NAN(fVar34);
    fVar24 = (float)((uint)bVar16 * 0x3d79990e + (uint)!bVar16 * 0x3f14498a);
  }
  else {
    if (!NAN(fVar30)) {
      if (fVar30 < 68.3647 == NAN(fVar30)) {
        fVar21 = -0.42816693;
      }
      else {
        bVar16 = fVar18 < 20.14764 == NAN(fVar18);
        fVar21 = (float)((uint)bVar16 * 0x3db62ad7 + (uint)!bVar16 * 0x3f8a5bfb);
      }
      goto LAB_0c4135bc;
    }
    if (fVar27 < 47.5 != NAN(fVar27)) {
      fVar21 = 0.9085853;
      goto LAB_0c4135bc;
    }
    fVar21 = -0.5770554;
    if (fVar31 < 774.4958 == NAN(fVar31)) goto LAB_0c4135cc;
LAB_0c413952:
    if (NAN(fVar34)) {
      if (fVar29 < 113.165405 == NAN(fVar29)) {
        fVar24 = -0.65522254;
      }
      else {
        bVar16 = fVar19 < 0.1410035 == NAN(fVar19);
        fVar24 = (float)((uint)bVar16 * 0x3db58e56 + (uint)!bVar16 * -0x40f50754);
      }
    }
    else if (fVar27 < 62.5 == NAN(fVar27)) {
      fVar24 = -0.5309735;
    }
    else {
      bVar16 = fVar29 < 157.9275 == NAN(fVar29);
      fVar24 = (float)((uint)bVar16 * -0x412f3e63 + (uint)!bVar16 * 0x3f1fb025);
    }
  }
  uVar6 = func_0x0c486028(fVar4 + fVar21 + fVar24 + 0.5);
  uVar35 = func_0x0c489108(uVar6);
  fVar21 = (float)func_0x0c4866c8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  fVar4 = fVar22 + fVar26 + fVar21;
  fVar22 = fVar22 / fVar4;
  fVar26 = fVar26 / fVar4;
  fVar21 = fVar21 / fVar4;
  fVar4 = (float)((uint)(fVar22 != 0.0 && fVar22 < 0.0 == NAN(fVar22)) * (int)fVar22);
  fVar24 = fVar4;
  if (fVar26 != fVar4 && fVar26 < fVar4 == (NAN(fVar26) || NAN(fVar4))) {
    fVar24 = fVar26;
  }
  uVar10 = (uint)(fVar26 != fVar4 && fVar26 < fVar4 == (NAN(fVar26) || NAN(fVar4)));
  if (fVar21 == fVar24 || fVar21 < fVar24 != (NAN(fVar21) || NAN(fVar24))) {
    uVar35 = func_0x0c486028(fVar21);
    *(undefined8 *)(puVar15 + 6) = uVar35;
    uVar35 = func_0x0c486028(fVar26);
    *(undefined8 *)(puVar15 + 4) = uVar35;
    uVar35 = func_0x0c486028(fVar22);
    *(undefined8 *)(puVar15 + 2) = uVar35;
    *puVar15 = 0x2c764a78;
    puVar15[1] = uVar10;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764b44,0x49);
    fVar4 = fVar22 * 0.0 + 12.5 + fVar26 * 25.0 + fVar21 * 50.0 + 0.0;
    uVar35 = func_0x0c486028(fVar4);
    *(undefined8 *)(puVar15 + 2) = uVar35;
    *puVar15 = 0x2c764a78;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764b60,0x49);
    fStack_6c = (float)((uint)(0.0 < fVar4) * (int)fVar4);
    uVar11 = (uint)fStack_6c & 0xff;
    if (uVar10 == 0) {
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      if (0x1d < uVar11) {
        uVar11 = 0x1e;
      }
    }
    else {
      if (uVar11 < 0x14) {
        uVar11 = 0x14;
      }
      if (0x31 < uVar11) {
        uVar11 = 0x32;
      }
    }
  }
  else {
    uVar35 = func_0x0c486028(fVar21);
    *(undefined8 *)(puVar15 + 6) = uVar35;
    uVar35 = func_0x0c486028(fVar26);
    *(undefined8 *)(puVar15 + 4) = uVar35;
    uVar35 = func_0x0c486028(fVar22);
    *(undefined8 *)(puVar15 + 2) = uVar35;
    *puVar15 = 0x2c764a78;
    puVar15[1] = 2;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764b44,0x49);
    fVar4 = fVar22 * 0.0 + 12.5 + fVar26 * 25.0 + fVar21 * 50.0 + 0.0;
    uVar35 = func_0x0c486028(fVar4);
    *(undefined8 *)(puVar15 + 2) = uVar35;
    *puVar15 = 0x2c764a78;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764b60,0x49);
    fStack_6c = (float)((uint)(0.0 < fVar4) * (int)fVar4);
    uVar11 = (uint)fStack_6c & 0xff;
    if (uVar11 < 0x2d) {
      uVar11 = 0x2d;
    }
    if (0x4f < uVar11) {
      uVar11 = 0x50;
    }
  }
  pfVar12 = (float *)(param_1 + 0x7dc);
  puVar15[8] = (uint)*(byte *)(param_1 + 0x7e8);
  uVar35 = func_0x0c486028(*(undefined4 *)(param_1 + 0x7e4));
  *(undefined8 *)(puVar15 + 6) = uVar35;
  uVar35 = func_0x0c486028(*(undefined4 *)(param_1 + 0x7e0));
  *(undefined8 *)(puVar15 + 4) = uVar35;
  uVar35 = func_0x0c486028(*pfVar12);
  *(undefined8 *)(puVar15 + 2) = uVar35;
  bVar2 = *(byte *)(param_1 + 0x7ec);
  *puVar15 = 0x2c764a78;
  puVar15[1] = (uint)bVar2;
  func_0x0c18b3e0(2,0x2c764a78,0x2c764b70,0x49);
  uVar10 = (uint)*(byte *)(param_1 + 0x7e8);
  uVar8 = (uint)*(byte *)(param_1 + 0x7ec);
  if (uVar10 == 0x65) {
    if (uVar8 == 0x65) {
      uVar10 = (uint)*(byte *)(param_1 + 0x7d9);
      *(byte *)(param_1 + 0x7e8) = *(byte *)(param_1 + 0x7d9);
      goto LAB_0c4138ce;
    }
    *(byte *)(param_1 + 0x7e8) = *(byte *)(param_1 + 0x7ec);
    uVar10 = uVar8;
  }
  else if (uVar8 == 0x65) {
LAB_0c4138ce:
    fVar24 = (float)(longlong)(int)uVar10 * *(float *)(param_1 + 0x7e4) +
             (*pfVar12 + *(float *)(param_1 + 0x7e0)) * (float)(longlong)(int)uVar11;
    goto LAB_0c413784;
  }
  fVar24 = (float)(longlong)(int)uVar11 * *(float *)(param_1 + 0x7e0) +
           *pfVar12 * (float)(longlong)(int)uVar8 +
           *(float *)(param_1 + 0x7e4) * (float)(longlong)(int)uVar10;
LAB_0c413784:
  fStack_6c = (float)((uint)(0.0 < fVar24) * (int)fVar24);
  uVar11 = (uint)fStack_6c & 0xff;
  if (uVar10 != 0x1e) {
    uVar8 = (uint)(char)(SUB41(fStack_6c,0) - (char)uVar10);
    if ((int)uVar8 < 0) {
      uVar8 = -uVar8;
    }
    if (9 < (uVar8 & 0xff)) {
      puVar15[1] = uVar11;
      puVar15[2] = uVar10;
      *puVar15 = 0x2c764a78;
      func_0x0c18b3e0(2,0x2c764a78,0x2c764b90,0x49);
      fVar24 = (float)*(byte *)(param_1 + 0x7e8) * 0.4 + (float)(longlong)(int)uVar11 * 0.6;
      fStack_6c = (float)((uint)(0.0 < fVar24) * (int)fVar24);
      uVar11 = (uint)fStack_6c & 0xff;
    }
  }
  *(char *)(param_1 + 0x7e8) = (char)uVar11;
  *puVar15 = 0x2c764a78;
  puVar15[1] = uVar11;
  func_0x0c18b3e0(2,0x2c764a78,0x2c764ba0,0x49);
  bVar2 = *(byte *)(param_1 + 0x7d8);
  if (bVar2 == 0) {
    fVar24 = ((float)(longlong)(int)uVar11 / 40.0) * 25.0 + -6.25;
    fVar4 = (float)(longlong)(int)((uint)(0.0 < fVar24) * (int)fVar24 & 0xff) +
            (fVar4 - (float)(longlong)(int)uVar11) + 0.5;
    fStack_6c = (float)((uint)(0.0 < fVar4) * (int)fVar4);
    uVar11 = (uint)fStack_6c & 0xff;
  }
  puVar15[1] = uVar11;
  puVar15[2] = (uint)bVar2;
  *puVar15 = 0x2c764a78;
  func_0x0c18b3e0(2,0x2c764a78,0x2c764bb0,0x49);
  return uVar11;
}


