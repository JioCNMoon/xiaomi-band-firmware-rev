// FUN_0c15e0b4 @ 0xc15e0b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15e0b4(int param_1,int param_2,char *param_3)

{
  bool bVar1;
  float *pfVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  byte *pbVar19;
  float *pfVar20;
  char *pcVar21;
  byte *pbVar22;
  undefined2 uVar23;
  byte *pbVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int iVar27;
  float extraout_s2;
  float fVar28;
  float extraout_s3;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  int iStack_290;
  int iStack_288;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  byte bStack_10c;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  byte bStack_c1;
  byte bStack_bc;
  byte bStack_b7;
  byte bStack_b2;
  byte bStack_ad;
  byte bStack_a8;
  byte bStack_a3;
  byte bStack_9e;
  byte bStack_99;
  short sStack_96;
  
  fStack_264 = *(float *)(param_1 + 0x1a0);
  fStack_260 = *(float *)(param_1 + 0x1a4);
  fStack_25c = *(float *)(param_1 + 0x1a8);
  fStack_258 = *(float *)(param_1 + 0x1ac);
  fStack_254 = *(float *)(param_1 + 0x1b0);
  fStack_250 = *(float *)(param_1 + 0x1b4);
  fStack_24c = *(float *)(param_1 + 0x1b8);
  fStack_248 = *(float *)(param_1 + 0x1bc);
  fStack_244 = *(float *)(param_1 + 0x1c0);
  uStack_240 = *(undefined4 *)(param_1 + 0x1c4);
  uStack_23c = *(undefined4 *)(param_1 + 0x1c8);
  uStack_238 = *(undefined4 *)(param_1 + 0x1cc);
  iVar12 = FUN_0c176ef8(&fStack_264);
  if (iVar12 == 0) {
    FUN_0c176ad0(&uStack_274,&fStack_264,param_3 + 500);
  }
  else {
    uStack_274 = *(undefined4 *)(param_3 + 500);
    uStack_270 = *(undefined4 *)(param_3 + 0x1f8);
    uStack_26c = *(undefined4 *)(param_3 + 0x1fc);
    uStack_268 = *(undefined4 *)(param_3 + 0x200);
  }
  if (param_2 == 0) {
    iVar12 = (int)((uint)(byte)param_3[4] *
                  ((uint)((int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x20) + 0x74) *
                         (int)(short)(ushort)(byte)param_3[5]) / 0xff)) >> 8;
    uVar16 = iVar12 << 0x18 | iVar12 * (uint)(byte)param_3[3] * 0x8081 >> 0x17 |
             (iVar12 * (uint)(byte)param_3[1] * 0x8081 >> 0x17) << 0x10 |
             ((uint)(byte)param_3[2] * iVar12 * 0x8081 >> 0x17) << 8;
    FUN_0c16553c(&uStack_e8,&uStack_274);
    iVar12 = FUN_0c165cd0();
    if (iVar12 != 0) {
      FUN_0c175ce8(4,0x2cbdb958,0x13d,0x2cd81938,0x2cbdb9a0);
      FUN_0c164b08(param_1 + 0x40);
      FUN_0c175ce8(3,0x2cbdb958,0x13f,0x2cd81938,0x2cbdb794,uStack_e8,uStack_e4,uStack_e0,uStack_dc)
      ;
      FUN_0c164c40(uVar16);
    }
    iVar12 = func_0x0c1963f4(param_1 + 0x40,&uStack_e8,uVar16);
    if (iVar12 == 0) {
      return;
    }
    FUN_0c175ce8(3,0x2cbdb958,0x13d,0x2cd81938,0x2cbdb9e0,iVar12);
    FUN_0c164264(iVar12);
    FUN_0c164b08(param_1 + 0x40);
    FUN_0c175ce8(3,0x2cbdb958,0x13f,0x2cd81938,0x2cbdb794,uStack_e8,uStack_e4,uStack_e0,uStack_dc);
    FUN_0c164c40(uVar16);
    return;
  }
  if ((param_3[5] == 0) && (param_3[0x115] == '\0')) {
    return;
  }
  uStack_234 = *(undefined4 *)(param_3 + 0x1cc);
  uStack_230 = *(undefined4 *)(param_3 + 0x1d0);
  uStack_22c = *(undefined4 *)(param_3 + 0x1d4);
  uStack_228 = *(undefined4 *)(param_3 + 0x1d8);
  uStack_224 = *(undefined4 *)(param_3 + 0x1dc);
  uStack_220 = *(undefined4 *)(param_3 + 0x1e0);
  uStack_21c = *(undefined4 *)(param_3 + 0x1e4);
  uStack_218 = *(undefined4 *)(param_3 + 0x1e8);
  uStack_214 = *(undefined4 *)(param_3 + 0x1ec);
  FUN_0c165654(&fStack_264,&uStack_234);
  pbVar13 = (byte *)FUN_0c161518(param_1,3);
  if (param_3[5] != '\0') {
    if (param_3[0x115] == '\0') {
      cVar8 = *(char *)(param_2 + 1);
      fVar34 = 0.0;
    }
    else {
      cVar8 = *(char *)(param_2 + 1);
      fVar34 = *(float *)(param_3 + 0x118);
    }
    if (cVar8 == '\x01') {
      uVar15 = 0;
    }
    else if (cVar8 == '\x02') {
      uVar15 = 3;
    }
    else {
      uVar15 = 2;
    }
    fVar36 = 3.4028235e+38;
    fVar35 = 3.4028235e+38;
    FUN_0c1616e8(pbVar13,uVar15);
    iVar12 = FUN_0c173b54(param_2 + 4,0);
    pfVar20 = (float *)FUN_0c173b54(param_2 + 0x18,0);
    iVar14 = *(int *)(param_2 + 8);
    pbVar19 = (byte *)((iVar14 + *(int *)(param_2 + 0x1c) * 2) * 4);
    FUN_0c1616f8(pbVar13);
    iStack_288 = FUN_0c161620(pbVar13);
    fVar28 = -3.4028235e+38;
    puVar25 = *(undefined4 **)(iStack_288 + 0x2c);
    *(byte **)(iStack_288 + 0x28) = pbVar19;
    fVar32 = fVar28;
    if (iVar14 == 0) {
      pbVar22 = (byte *)0x0;
      pbVar24 = pbVar13;
      iStack_288 = iVar12;
      goto LAB_0c15e288;
    }
    pbVar24 = (byte *)(iVar14 + -1 + iVar12);
    pbVar22 = (byte *)(iVar12 + -1);
    puVar26 = puVar25;
    do {
      pbVar22 = pbVar22 + 1;
      uVar16 = (uint)*pbVar22;
      puVar25 = puVar26;
      switch(uVar16) {
      case 0:
        uVar15 = 2;
        goto LAB_0c15e462;
      case 1:
        uVar15 = 4;
LAB_0c15e462:
        *puVar26 = uVar15;
        fVar31 = *pfVar20;
        fVar30 = pfVar20[1];
        if ((int)((uint)(fVar31 < fVar36) << 0x1f) < 0) {
          fVar36 = fVar31;
        }
        bVar1 = fVar35 < fVar30 == (NAN(fVar35) || NAN(fVar30));
        fVar35 = (float)((uint)(fVar35 != fVar30 && bVar1) * (int)fVar30 +
                        (uint)(fVar35 == fVar30 || !bVar1) * (int)fVar35);
        puVar26[1] = fVar31;
        if ((int)((uint)(fVar28 < fVar31) << 0x1f) < 0) {
          fVar28 = fVar31;
        }
        pfVar2 = pfVar20 + 1;
        puVar25 = puVar26 + 3;
        pfVar20 = pfVar20 + 2;
        bVar1 = fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32));
        fVar32 = (float)((uint)(fVar30 != fVar32 && bVar1) * (int)fVar30 +
                        (uint)(fVar30 == fVar32 || !bVar1) * (int)fVar32);
        puVar26[2] = *pfVar2;
        break;
      case 2:
        *puVar26 = 6;
        fVar30 = *pfVar20;
        fVar31 = pfVar20[1];
        if ((int)((uint)(fVar30 < fVar36) << 0x1f) < 0) {
          fVar36 = fVar30;
        }
        puVar26[1] = fVar30;
        bVar1 = fVar35 < fVar31 == (NAN(fVar35) || NAN(fVar31));
        fVar35 = (float)((uint)(fVar35 != fVar31 && bVar1) * (int)fVar31 +
                        (uint)(fVar35 == fVar31 || !bVar1) * (int)fVar35);
        if ((int)((uint)(fVar28 < fVar30) << 0x1f) < 0) {
          fVar28 = fVar30;
        }
        puVar26[2] = pfVar20[1];
        fVar30 = pfVar20[2];
        bVar1 = fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32));
        fVar31 = (float)((uint)(fVar31 != fVar32 && bVar1) * (int)fVar31 +
                        (uint)(fVar31 == fVar32 || !bVar1) * (int)fVar32);
        fVar32 = pfVar20[3];
        if ((int)((uint)(fVar30 < fVar36) << 0x1f) < 0) {
          fVar36 = fVar30;
        }
        if ((int)((uint)(fVar32 < fVar35) << 0x1f) < 0) {
          fVar35 = fVar32;
        }
        puVar26[3] = fVar30;
        bVar1 = fVar30 < fVar28 == (NAN(fVar30) || NAN(fVar28));
        fVar28 = (float)((uint)(fVar30 != fVar28 && bVar1) * (int)fVar30 +
                        (uint)(fVar30 == fVar28 || !bVar1) * (int)fVar28);
        pfVar2 = pfVar20 + 3;
        puVar25 = puVar26 + 5;
        pfVar20 = pfVar20 + 4;
        bVar1 = fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31));
        fVar32 = (float)((uint)(fVar32 != fVar31 && bVar1) * (int)fVar32 +
                        (uint)(fVar32 == fVar31 || !bVar1) * (int)fVar31);
        puVar26[4] = *pfVar2;
        break;
      case 3:
        *puVar26 = 8;
        fVar30 = *pfVar20;
        fVar31 = pfVar20[1];
        puVar26[1] = fVar30;
        if ((int)((uint)(fVar30 < fVar36) << 0x1f) < 0) {
          fVar36 = fVar30;
        }
        bVar1 = fVar35 < fVar31 == (NAN(fVar35) || NAN(fVar31));
        fVar35 = (float)((uint)(fVar35 != fVar31 && bVar1) * (int)fVar31 +
                        (uint)(fVar35 == fVar31 || !bVar1) * (int)fVar35);
        puVar26[2] = pfVar20[1];
        fVar29 = pfVar20[2];
        fVar33 = pfVar20[3];
        if ((int)((uint)(fVar28 < fVar30) << 0x1f) < 0) {
          fVar28 = fVar30;
        }
        bVar1 = fVar31 < fVar32 == (NAN(fVar31) || NAN(fVar32));
        fVar32 = (float)((uint)(fVar31 != fVar32 && bVar1) * (int)fVar31 +
                        (uint)(fVar31 == fVar32 || !bVar1) * (int)fVar32);
        puVar26[3] = fVar29;
        if ((int)((uint)(fVar29 < fVar36) << 0x1f) < 0) {
          fVar36 = fVar29;
        }
        if ((int)((uint)(fVar33 < fVar35) << 0x1f) < 0) {
          fVar35 = fVar33;
        }
        puVar26[4] = pfVar20[3];
        fVar31 = pfVar20[4];
        fVar30 = pfVar20[5];
        bVar1 = fVar29 < fVar28 == (NAN(fVar29) || NAN(fVar28));
        fVar28 = (float)((uint)(fVar29 != fVar28 && bVar1) * (int)fVar29 +
                        (uint)(fVar29 == fVar28 || !bVar1) * (int)fVar28);
        bVar1 = fVar33 < fVar32 == (NAN(fVar33) || NAN(fVar32));
        fVar32 = (float)((uint)(fVar33 != fVar32 && bVar1) * (int)fVar33 +
                        (uint)(fVar33 == fVar32 || !bVar1) * (int)fVar32);
        if ((int)((uint)(fVar31 < fVar36) << 0x1f) < 0) {
          fVar36 = fVar31;
        }
        if ((int)((uint)(fVar30 < fVar35) << 0x1f) < 0) {
          fVar35 = fVar30;
        }
        puVar26[5] = fVar31;
        bVar1 = fVar31 < fVar28 == (NAN(fVar31) || NAN(fVar28));
        fVar28 = (float)((uint)(fVar31 != fVar28 && bVar1) * (int)fVar31 +
                        (uint)(fVar31 == fVar28 || !bVar1) * (int)fVar28);
        pfVar2 = pfVar20 + 5;
        pfVar20 = pfVar20 + 6;
        puVar25 = puVar26 + 7;
        bVar1 = fVar30 < fVar32 == (NAN(fVar30) || NAN(fVar32));
        fVar32 = (float)((uint)(fVar30 != fVar32 && bVar1) * (int)fVar30 +
                        (uint)(fVar30 == fVar32 || !bVar1) * (int)fVar32);
        puVar26[6] = *pfVar2;
        break;
      case 4:
        puVar25 = puVar26 + 1;
        *puVar26 = 1;
        break;
      default:
        goto FUN_0c15f06e;
      }
      while (puVar26 = puVar25, pbVar24 == pbVar22) {
        pbVar22 = (byte *)((int)puVar25 - *(int *)(iStack_288 + 0x2c));
LAB_0c15e288:
        if (pbVar19 == pbVar22) {
          FUN_0c16162c((fVar36 - fVar34) + -(fVar28 - fVar36) * 0.25,
                       (fVar35 - fVar34) + -(fVar32 - fVar35) * 0.25,
                       fVar34 + fVar28 + (fVar28 - fVar36) * 0.25,
                       fVar34 + fVar32 + (fVar32 - fVar35) * 0.25,pbVar13);
          iVar12 = func_0x0c195f74(fVar36);
          fVar34 = (float)(longlong)iVar12;
          iVar12 = func_0x0c195f74(fVar35);
          fVar35 = (float)(longlong)iVar12;
          goto LAB_0c15e14a;
        }
        pfVar20 = (float *)0x2cbdba48;
        param_3 = (char *)0x2cbda72c;
        uVar16 = 0x2cd81928;
        FUN_0c175ce8(3,0x2cbdb958,0x1e0,0x2cd81928,0x2cbda72c,0x2cbdba48,0x2cbdba30);
        FUN_0c173b98();
        fVar28 = extraout_s2;
        fVar32 = extraout_s3;
FUN_0c15f06e:
        FUN_0c175ce8(2,0x2cbdb958,0x1db,0x2cd81928,0x2cbdba20,uVar16);
      }
    } while( true );
  }
  fVar35 = 0.0;
  fVar34 = fVar35;
LAB_0c15e14a:
  iVar12 = func_0x0c1961dc(1);
  if (iVar12 == 0) {
    iVar12 = FUN_0c165760(&uStack_e8,&fStack_264);
    if (iVar12 == 0) {
      FUN_0c175ce8(3,0x2cbdb958,0x166,0x2cd81938,0x2cbdb8cc);
      FUN_0c164bd4(&fStack_264);
      FUN_0c161594(param_1,pbVar13);
      return;
    }
    FUN_0c176ad0(&fStack_158,&uStack_e8,&uStack_274);
    FUN_0c161648(pbVar13,&fStack_158);
  }
  else {
    FUN_0c165948(&uStack_274);
  }
  bVar6 = param_3[5];
  bVar7 = *(byte *)(*(int *)(param_1 + 0x20) + 0x74);
  if (bVar6 == 0) goto LAB_0c15e170;
  bVar3 = param_3[4];
  uVar16 = (byte)param_3[0x1f0] - 1 & 0xff;
  if (uVar16 < 10) {
    uVar23 = *(undefined2 *)(uVar16 * 2 + 0x2cd818d4);
  }
  else {
    uVar23 = 1;
  }
  bVar4 = param_3[1];
  bVar5 = param_3[2];
  if (param_3[6] == '\x01') {
    uVar15 = 0x1900;
  }
  else {
    uVar15 = 0x1901;
  }
  bVar9 = param_3[3];
  FUN_0c162230(pbVar13);
  uVar17 = FUN_0c161620(pbVar13);
  cVar8 = *param_3;
  if (cVar8 != '\x01') {
    if (cVar8 == '\x02') {
      fStack_1a4 = fStack_264;
      fStack_1a0 = fStack_260;
      fStack_19c = fStack_25c;
      fStack_198 = fStack_258;
      fStack_194 = fStack_254;
      fStack_190 = fStack_250;
      fStack_18c = fStack_24c;
      fStack_188 = fStack_248;
      fStack_184 = fStack_244;
      uStack_180 = uStack_240;
      uStack_17c = uStack_23c;
      uStack_178 = uStack_238;
      fStack_158 = *(float *)(param_3 + 0xec);
      fStack_154 = *(float *)(param_3 + 0xf0);
      fStack_150 = *(float *)(param_3 + 0xf4);
      fStack_14c = *(float *)(param_3 + 0xf8);
      fStack_148 = *(float *)(param_3 + 0xfc);
      fStack_144 = *(float *)(param_3 + 0x100);
      fStack_140 = *(float *)(param_3 + 0x104);
      fStack_13c = *(float *)(param_3 + 0x108);
      fStack_138 = *(float *)(param_3 + 0x10c);
      FUN_0c165654(&fStack_1a4,&fStack_158);
      if (bVar7 == 0xff) {
        pcVar21 = param_3 + 0x78;
      }
      else {
        pcVar21 = (char *)&uStack_e8;
        func_0x0c196304(pcVar21,param_3 + 0x78,0x74);
        if (sStack_96 != 0) {
          uVar11 = (ushort)bVar7;
          uStack_e4 = CONCAT31(uStack_e4._1_3_,
                               (char)((uint)((int)(short)(ushort)(byte)uStack_e4 *
                                            (int)(short)uVar11) / 0xff));
          if (sStack_96 != 1) {
            uVar10 = (ushort)uStack_e0._1_1_;
            uStack_e0._0_2_ =
                 CONCAT11((char)((uint)((int)(short)uVar10 * (int)(short)uVar11) / 0xff),
                          (undefined1)uStack_e0);
            if (sStack_96 != 2) {
              uVar10 = (ushort)uStack_dc._2_1_;
              uStack_dc._0_3_ =
                   CONCAT12((char)((uint)((int)(short)uVar10 * (int)(short)uVar11) / 0xff),
                            (undefined2)uStack_dc);
              if (sStack_96 != 3) {
                uStack_d8 = CONCAT13((char)((uint)((int)(short)(ushort)uStack_d8._3_1_ *
                                                  (int)(short)uVar11) / 0xff),(undefined3)uStack_d8)
                ;
                if (sStack_96 != 4) {
                  uStack_d0 = CONCAT31(uStack_d0._1_3_,
                                       (char)((uint)((int)(short)(ushort)(byte)uStack_d0 *
                                                    (int)(short)uVar11) / 0xff));
                  if (sStack_96 != 5) {
                    uVar10 = (ushort)uStack_cc._1_1_;
                    uStack_cc._0_2_ =
                         CONCAT11((char)((uint)((int)(short)uVar10 * (int)(short)uVar11) / 0xff),
                                  (undefined1)uStack_cc);
                    if (sStack_96 != 6) {
                      uVar10 = (ushort)uStack_c8._2_1_;
                      uStack_c8._0_3_ =
                           CONCAT12((char)((uint)((int)(short)uVar10 * (int)(short)uVar11) / 0xff),
                                    (undefined2)uStack_c8);
                      if (((((sStack_96 != 7) &&
                            (bStack_c1 = (byte)((uint)((int)(short)(ushort)bStack_c1 *
                                                      (int)(short)uVar11) / 0xff), sStack_96 != 8))
                           && (bStack_bc = (byte)((uint)((int)(short)(ushort)bStack_bc *
                                                        (int)(short)uVar11) / 0xff), sStack_96 != 9)
                           ) && (((bStack_b7 = (byte)((uint)((int)(short)(ushort)bStack_b7 *
                                                            (int)(short)uVar11) / 0xff),
                                  sStack_96 != 10 &&
                                  (bStack_b2 = (byte)((uint)((int)(short)(ushort)bStack_b2 *
                                                            (int)(short)uVar11) / 0xff),
                                  sStack_96 != 0xb)) &&
                                 ((bStack_ad = (byte)((uint)((int)(short)(ushort)bStack_ad *
                                                            (int)(short)uVar11) / 0xff),
                                  sStack_96 != 0xc &&
                                  ((bStack_a8 = (byte)((uint)((int)(short)(ushort)bStack_a8 *
                                                             (int)(short)uVar11) / 0xff),
                                   sStack_96 != 0xd &&
                                   (bStack_a3 = (byte)((uint)((int)(short)(ushort)bStack_a3 *
                                                             (int)(short)uVar11) / 0xff),
                                   sStack_96 != 0xe)))))))) &&
                         (bStack_9e = (byte)((uint)((int)(short)(ushort)bStack_9e *
                                                   (int)(short)uVar11) / 0xff), sStack_96 != 0xf)) {
                        bStack_99 = (byte)((uint)((int)(short)(ushort)bStack_99 * (int)(short)uVar11
                                                 ) / 0xff);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      FUN_0c160b2c(*(undefined4 *)(param_1 + 0x28),param_1 + 0x40,uVar17,pcVar21,&fStack_1a4,
                   &fStack_264,uVar15,uVar23);
    }
    else if (cVar8 == '\0') {
      iVar12 = (int)((uint)bVar3 *
                    ((uint)((int)(short)(ushort)bVar6 * (int)(short)(ushort)bVar7) / 0xff)) >> 8;
      iVar14 = param_1 + 0x40;
      uVar16 = iVar12 << 0x18 | iVar12 * (uint)bVar9 * 0x8081 >> 0x17 |
               (iVar12 * (uint)bVar4 * 0x8081 >> 0x17) << 0x10 |
               (iVar12 * (uint)bVar5 * 0x8081 >> 0x17) << 8;
      iVar12 = FUN_0c165cd0();
      if (iVar12 != 0) {
        FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd8190c,0x2cbdb694);
        FUN_0c164b08(iVar14);
        FUN_0c1648c8(uVar17);
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c,_FUN_0c15f0bc,uVar15);
        FUN_0c164bd4(&fStack_264);
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c,_FUN_0c15f0c0,uVar23);
        FUN_0c164c40(uVar16);
      }
      iVar12 = func_0x0c19640c(iVar14,uVar17,uVar15,&fStack_264,uVar23,uVar16);
      if (iVar12 != 0) {
        FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd8190c,0x2cbdb6e4,iVar12);
        FUN_0c164264(iVar12);
        FUN_0c164b08(iVar14);
        FUN_0c1648c8(uVar17);
        FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c,_FUN_0c15e828,uVar15);
        FUN_0c164bd4(&fStack_264);
        FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c,_FUN_0c15e82c,uVar23);
        FUN_0c164c40(uVar16);
      }
    }
    else {
      FUN_0c175ce8(2,0x2cbdb958,200,0x2cd8191c,0x2cbdba90,cVar8);
    }
    goto LAB_0c15e170;
  }
  iVar12 = FUN_0c165348(&uStack_e8,&fStack_1a4,*(undefined4 *)(param_3 + 0x24),0,1);
  if (iVar12 == 0) goto LAB_0c15e170;
  fStack_204 = fStack_264;
  fStack_200 = fStack_260;
  fStack_1fc = fStack_25c;
  fStack_1f8 = fStack_258;
  fStack_1f4 = fStack_254;
  fStack_1f0 = fStack_250;
  fStack_1ec = fStack_24c;
  fStack_1e8 = fStack_248;
  fStack_1e4 = fStack_244;
  uStack_1e0 = uStack_240;
  uStack_1dc = uStack_23c;
  uStack_1d8 = uStack_238;
  if (param_3[7] == '\0') {
    func_0x0c195fac(fVar34,fVar35,&fStack_204);
  }
  uStack_1d4 = *(undefined4 *)(param_3 + 0xec);
  uStack_1d0 = *(undefined4 *)(param_3 + 0xf0);
  uStack_1cc = *(undefined4 *)(param_3 + 0xf4);
  uStack_1c8 = *(undefined4 *)(param_3 + 0xf8);
  uStack_1c4 = *(undefined4 *)(param_3 + 0xfc);
  uStack_1c0 = *(undefined4 *)(param_3 + 0x100);
  uStack_1bc = *(undefined4 *)(param_3 + 0x104);
  uStack_1b8 = *(undefined4 *)(param_3 + 0x108);
  uStack_1b4 = *(undefined4 *)(param_3 + 0x10c);
  FUN_0c165654(&fStack_204,&uStack_1d4);
  if (bVar7 == 0xff) {
    pfVar20 = (float *)(param_3 + 8);
  }
  else {
    func_0x0c196304(&fStack_158,param_3 + 8,0x70);
    pfVar20 = &fStack_158;
    bStack_10c = (byte)((uint)((int)(short)(ushort)bStack_10c * (int)(short)(ushort)bVar7) / 0xff);
  }
  uVar18 = FUN_0c1651f4(&uStack_e8,pfVar20);
  if (*(int *)(param_3 + 0x58) != 0) {
    FUN_0c165b78();
  }
  iVar12 = param_1 + 0x40;
  if (((((fStack_204 == 1.0) || (fStack_204 == -1.0)) && (fStack_200 == 0.0)) && (fStack_1f8 == 0.0)
      ) && (((fStack_1f4 == 1.0 || (fStack_1f4 == -1.0)) &&
            ((fStack_1ec == 0.0 && ((fStack_1e8 == 0.0 && (fStack_1e4 == 1.0)))))))) {
    fVar34 = fStack_1fc - (float)(longlong)(int)fStack_1fc;
    if ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) {
      fVar34 = fVar34 + 1.0;
    }
    if ((fVar34 != 0.4 && fVar34 < 0.4 == NAN(fVar34)) && ((int)((uint)(fVar34 < 0.6) << 0x1f) < 0))
    goto LAB_0c15ee90;
    fVar34 = fStack_1f0 - (float)(longlong)(int)fStack_1f0;
    if ((int)((uint)(fVar34 < 0.0) << 0x1f) < 0) {
      fVar34 = fVar34 + 1.0;
    }
    if (fVar34 == 0.4 || fVar34 < 0.4 != NAN(fVar34)) {
      iStack_290 = 0;
    }
    else {
      iVar14 = (uint)(fVar34 < 0.6) << 0x1f;
      iStack_290 = iVar12;
      if (iVar14 < 0) {
        iStack_290 = 1;
      }
      if (-1 < iVar14) {
        iStack_290 = 0;
      }
      iStack_290 = iStack_290 << 0xd;
    }
  }
  else {
LAB_0c15ee90:
    iStack_290 = 0x2000;
  }
  iVar14 = FUN_0c165cd0();
  if (iVar14 != 0) {
    FUN_0c175ce8(4,0x2cbdb4c0,0x11f,0x2cd818f4,_FUN_0c15f0d4);
    FUN_0c164b08(iVar12);
    FUN_0c1648c8(uVar17);
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd818f4,_FUN_0c15f0bc,uVar15);
    FUN_0c164bd4(&fStack_264);
    FUN_0c164b08(&uStack_e8);
    FUN_0c164bd4(&fStack_204);
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd818f4,_FUN_0c15f0c0,uVar23);
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd818f4,_FUN_0c15f0cc,0x1d00);
    FUN_0c164c40(0);
    FUN_0c164c40(uVar18);
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd818f4,_FUN_0c15f0d0,iStack_290);
  }
  iVar14 = func_0x0c19617c(iVar12,uVar17,uVar15,&fStack_264,&uStack_e8,&fStack_204,uVar23,0x1d00,0,
                           uVar18,iStack_290);
  if (iVar14 != 0) {
    FUN_0c175ce8(3,0x2cbdb4c0,0x11f,0x2cd818f4,_FUN_0c15f0c4,iVar14);
    FUN_0c164264(iVar14);
    FUN_0c164b08(iVar12);
    FUN_0c1648c8(uVar17);
    FUN_0c175ce8(4,0x2cbdb4c0,0x12f,0x2cd818f4,_FUN_0c15f0bc,uVar15);
    FUN_0c164bd4(&fStack_264);
    FUN_0c164b08(&uStack_e8);
    FUN_0c164bd4(&fStack_204);
    FUN_0c175ce8(4,0x2cbdb4c0,0x133,0x2cd818f4,_FUN_0c15f0c0,uVar23);
    FUN_0c175ce8(4,0x2cbdb4c0,0x134,0x2cd818f4,_FUN_0c15f0cc,0x1d00);
    FUN_0c164c40(0);
    FUN_0c164c40(uVar18);
    FUN_0c175ce8(4,0x2cbdb4c0,0x137,0x2cd818f4,_FUN_0c15f0d0,iStack_290);
  }
  if (*(int *)(param_3 + 0x58) != 0) {
    FUN_0c165b78(0);
  }
  FUN_0c1635cc(*(undefined4 *)(param_1 + 0x24),&fStack_1a4);
LAB_0c15e170:
  if (param_3[0x115] != '\0') {
    iVar12 = FUN_0c161620(pbVar13);
    iVar14 = FUN_0c163e64(param_1,param_2,param_3 + 0x110);
    if (iVar14 == 0) {
      FUN_0c175ce8(3,0x2cbdb958,0xdd,0x2cd818e8,0x2cbdbaa8);
    }
    else {
      FUN_0c1616e8(iVar14,*(undefined1 *)(iVar12 + 0x10));
      uVar15 = FUN_0c161620(iVar14);
      uVar16 = (byte)param_3[0x1f0] - 1 & 0xff;
      if (uVar16 < 10) {
        uVar23 = *(undefined2 *)(uVar16 * 2 + 0x2cd818d4);
      }
      else {
        uVar23 = 1;
      }
      cVar8 = param_3[0x110];
      if (cVar8 == '\0') {
        iVar27 = param_1 + 0x40;
        iVar12 = (int)((uint)(byte)param_3[0x114] *
                      ((uint)((int)(short)(ushort)(byte)param_3[0x115] * (int)(short)(ushort)bVar7)
                      / 0xff)) >> 8;
        uVar16 = iVar12 << 0x18 | iVar12 * (uint)(byte)param_3[0x113] * 0x8081 >> 0x17 |
                 (iVar12 * (uint)(byte)param_3[0x111] * 0x8081 >> 0x17) << 0x10 |
                 (iVar12 * (uint)(byte)param_3[0x112] * 0x8081 >> 0x17) << 8;
        iVar12 = FUN_0c165cd0();
        if (iVar12 != 0) {
          FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd8190c,0x2cbdb694);
          FUN_0c164b08(iVar27);
          FUN_0c1648c8(uVar15);
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c,_FUN_0c15ebe0,0x1901);
          FUN_0c164bd4(&fStack_264);
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c,_FUN_0c15ebe4,uVar23);
          FUN_0c164c40(uVar16);
        }
        iVar12 = func_0x0c19640c(iVar27,uVar15,0x1901,&fStack_264,uVar23,uVar16);
        if (iVar12 != 0) {
          FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd8190c,0x2cbdb6e4,iVar12);
          FUN_0c164264(iVar12);
          FUN_0c164b08(iVar27);
          FUN_0c1648c8(uVar15);
          uVar15 = _FUN_0c15ebe4;
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd8190c,_FUN_0c15ebe0,0x1901);
          FUN_0c164bd4(&fStack_264);
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd8190c,uVar15,uVar23);
          FUN_0c164c40(uVar16);
        }
      }
      else if (cVar8 == '\x02') {
        fStack_158 = fStack_264;
        fStack_154 = fStack_260;
        fStack_150 = fStack_25c;
        fStack_14c = fStack_258;
        fStack_148 = fStack_254;
        fStack_144 = fStack_250;
        fStack_140 = fStack_24c;
        fStack_13c = fStack_248;
        fStack_138 = fStack_244;
        uStack_134 = uStack_240;
        uStack_130 = uStack_23c;
        uStack_12c = uStack_238;
        uStack_e8 = *(undefined4 *)(param_3 + 0x1a8);
        uStack_e4 = *(undefined4 *)(param_3 + 0x1ac);
        uStack_e0 = *(undefined4 *)(param_3 + 0x1b0);
        uStack_dc = *(undefined4 *)(param_3 + 0x1b4);
        uStack_d8 = *(undefined4 *)(param_3 + 0x1b8);
        uStack_d4 = *(undefined4 *)(param_3 + 0x1bc);
        uStack_d0 = *(undefined4 *)(param_3 + 0x1c0);
        uStack_cc = *(undefined4 *)(param_3 + 0x1c4);
        uStack_c8 = *(undefined4 *)(param_3 + 0x1c8);
        FUN_0c165654(&fStack_158,&uStack_e8);
        FUN_0c160b2c(*(undefined4 *)(param_1 + 0x28),param_1 + 0x40,uVar15,param_3 + 0x134,
                     &fStack_158,&fStack_264,0x1901,uVar23);
      }
      else {
        FUN_0c175ce8(2,0x2cbdb958,0x123,0x2cd818e8,0x2cbdba90,cVar8);
      }
      FUN_0c163f40(param_1,iVar14);
    }
  }
  FUN_0c161594(param_1,pbVar13);
  FUN_0c165a54(param_1);
  return;
}


