// FUN_0c0953f0 @ 0xc0953f0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c0953f0(int param_1,int param_2,char *param_3)

{
  bool bVar1;
  float *pfVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  byte *pbVar12;
  float *pfVar13;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  byte *pbVar18;
  uint uVar19;
  undefined2 uVar20;
  char *pcVar21;
  byte *pbVar22;
  byte *pbVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  float extraout_s2;
  float fVar26;
  float extraout_s3;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  int iStack_288;
  int iStack_274;
  int iStack_270;
  int iStack_26c;
  int iStack_268;
  float fStack_264;
  float fStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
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
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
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
  
  fStack_264 = *(float *)(param_1 + 0xe8);
  fStack_260 = *(float *)(param_1 + 0xec);
  uStack_25c = *(undefined4 *)(param_1 + 0xf0);
  uStack_258 = *(undefined4 *)(param_1 + 0xf4);
  uStack_254 = *(undefined4 *)(param_1 + 0xf8);
  uStack_250 = *(undefined4 *)(param_1 + 0xfc);
  uStack_24c = *(undefined4 *)(param_1 + 0x100);
  uStack_248 = *(undefined4 *)(param_1 + 0x104);
  uStack_244 = *(undefined4 *)(param_1 + 0x108);
  uStack_240 = *(undefined4 *)(param_1 + 0x10c);
  uStack_23c = *(undefined4 *)(param_1 + 0x110);
  uStack_238 = *(undefined4 *)(param_1 + 0x114);
  iVar11 = FUN_0c0ab18c(&fStack_264);
  if (iVar11 == 0) {
    FUN_0c0aad64(&iStack_274,&fStack_264,param_3 + 0x1f0);
  }
  else {
    iStack_274 = *(int *)(param_3 + 0x1f0);
    iStack_270 = *(int *)(param_3 + 500);
    iStack_26c = *(int *)(param_3 + 0x1f8);
    iStack_268 = *(int *)(param_3 + 0x1fc);
  }
  if (param_2 == 0) {
    iVar11 = (int)((uint)(byte)param_3[4] *
                  ((uint)((int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x20) + 0x74) *
                         (int)(short)(ushort)(byte)param_3[5]) / 0xff)) >> 8;
    uVar19 = iVar11 << 0x18 | iVar11 * (uint)(byte)param_3[3] * 0x8081 >> 0x17 |
             (iVar11 * (uint)(byte)param_3[1] * 0x8081 >> 0x17) << 0x10 |
             ((uint)(byte)param_3[2] * iVar11 * 0x8081 >> 0x17) << 8;
    FUN_0c09bb50(&uStack_e8,&iStack_274);
    iVar11 = func_0x0c0c7ab0(param_1 + 0x38,&uStack_e8,uVar19);
    if (iVar11 != 0) {
      FUN_0c0a9fa0(3,0x2cb35a14,0x163,0x2cce0c68,0x2cb35a5c,iVar11);
      FUN_0c09a7c8(iVar11);
      FUN_0c09b05c(param_1 + 0x38);
      FUN_0c0a9fa0(3,0x2cb35a14,0x165,0x2cce0c68,0x2cb35888,uStack_e8,uStack_e4,uStack_e0,uStack_dc)
      ;
      FUN_0c09b194(uVar19);
    }
  }
  else if ((param_3[5] != 0) || (param_3[0x115] != '\0')) {
    uStack_234 = *(undefined4 *)(param_3 + 0x1c8);
    uStack_230 = *(undefined4 *)(param_3 + 0x1cc);
    uStack_22c = *(undefined4 *)(param_3 + 0x1d0);
    uStack_228 = *(undefined4 *)(param_3 + 0x1d4);
    uStack_224 = *(undefined4 *)(param_3 + 0x1d8);
    uStack_220 = *(undefined4 *)(param_3 + 0x1dc);
    uStack_21c = *(undefined4 *)(param_3 + 0x1e0);
    uStack_218 = *(undefined4 *)(param_3 + 0x1e4);
    uStack_214 = *(undefined4 *)(param_3 + 0x1e8);
    FUN_0c09bc68(&fStack_264,&uStack_234);
    pbVar12 = (byte *)FUN_0c097d60(param_1,3);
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
        uVar16 = 0;
      }
      else if (cVar8 == '\x02') {
        uVar16 = 3;
      }
      else {
        uVar16 = 2;
      }
      fVar33 = 3.4028235e+38;
      fVar32 = 3.4028235e+38;
      FUN_0c097f30(pbVar12,uVar16);
      iVar11 = FUN_0c0a8464(param_2 + 4,0);
      pfVar13 = (float *)FUN_0c0a8464(param_2 + 0x14,0);
      iVar15 = *(int *)(param_2 + 8);
      pbVar18 = (byte *)((iVar15 + *(int *)(param_2 + 0x18) * 2) * 4);
      FUN_0c097f40(pbVar12);
      iStack_288 = FUN_0c097e68(pbVar12);
      fVar26 = 1.1754944e-38;
      puVar24 = *(undefined4 **)(iStack_288 + 0x2c);
      *(byte **)(iStack_288 + 0x28) = pbVar18;
      fVar30 = fVar26;
      if (iVar15 == 0) {
        pbVar22 = (byte *)0x0;
        pbVar23 = pbVar12;
        iStack_288 = iVar11;
        goto LAB_0c09575c;
      }
      pbVar23 = (byte *)(iVar15 + -1 + iVar11);
      pbVar22 = (byte *)(iVar11 + -1);
      puVar25 = puVar24;
      do {
        pbVar22 = pbVar22 + 1;
        uVar19 = (uint)*pbVar22;
        puVar24 = puVar25;
        switch(uVar19) {
        case 0:
          uVar16 = 2;
          goto LAB_0c095958;
        case 1:
          uVar16 = 4;
LAB_0c095958:
          *puVar25 = uVar16;
          fVar29 = *pfVar13;
          fVar28 = pfVar13[1];
          if ((int)((uint)(fVar29 < fVar33) << 0x1f) < 0) {
            fVar33 = fVar29;
          }
          bVar1 = fVar32 < fVar28 == (NAN(fVar32) || NAN(fVar28));
          fVar32 = (float)((uint)(fVar32 != fVar28 && bVar1) * (int)fVar28 +
                          (uint)(fVar32 == fVar28 || !bVar1) * (int)fVar32);
          puVar25[1] = fVar29;
          bVar1 = fVar29 < fVar26 == (NAN(fVar29) || NAN(fVar26));
          fVar26 = (float)((uint)(fVar29 != fVar26 && bVar1) * (int)fVar29 +
                          (uint)(fVar29 == fVar26 || !bVar1) * (int)fVar26);
          pfVar2 = pfVar13 + 1;
          puVar24 = puVar25 + 3;
          pfVar13 = pfVar13 + 2;
          bVar1 = fVar28 < fVar30 == (NAN(fVar28) || NAN(fVar30));
          fVar30 = (float)((uint)(fVar28 != fVar30 && bVar1) * (int)fVar28 +
                          (uint)(fVar28 == fVar30 || !bVar1) * (int)fVar30);
          puVar25[2] = *pfVar2;
          break;
        case 2:
          *puVar25 = 6;
          fVar28 = *pfVar13;
          fVar29 = pfVar13[1];
          if ((int)((uint)(fVar28 < fVar33) << 0x1f) < 0) {
            fVar33 = fVar28;
          }
          puVar25[1] = fVar28;
          bVar1 = fVar32 < fVar29 == (NAN(fVar32) || NAN(fVar29));
          fVar32 = (float)((uint)(fVar32 != fVar29 && bVar1) * (int)fVar29 +
                          (uint)(fVar32 == fVar29 || !bVar1) * (int)fVar32);
          bVar1 = fVar28 < fVar26 == (NAN(fVar28) || NAN(fVar26));
          fVar26 = (float)((uint)(fVar28 != fVar26 && bVar1) * (int)fVar28 +
                          (uint)(fVar28 == fVar26 || !bVar1) * (int)fVar26);
          puVar25[2] = pfVar13[1];
          fVar28 = pfVar13[2];
          bVar1 = fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30));
          fVar29 = (float)((uint)(fVar29 != fVar30 && bVar1) * (int)fVar29 +
                          (uint)(fVar29 == fVar30 || !bVar1) * (int)fVar30);
          fVar30 = pfVar13[3];
          if ((int)((uint)(fVar28 < fVar33) << 0x1f) < 0) {
            fVar33 = fVar28;
          }
          if ((int)((uint)(fVar30 < fVar32) << 0x1f) < 0) {
            fVar32 = fVar30;
          }
          puVar25[3] = fVar28;
          bVar1 = fVar28 < fVar26 == (NAN(fVar28) || NAN(fVar26));
          fVar26 = (float)((uint)(fVar28 != fVar26 && bVar1) * (int)fVar28 +
                          (uint)(fVar28 == fVar26 || !bVar1) * (int)fVar26);
          pfVar2 = pfVar13 + 3;
          puVar24 = puVar25 + 5;
          pfVar13 = pfVar13 + 4;
          bVar1 = fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29));
          fVar30 = (float)((uint)(fVar30 != fVar29 && bVar1) * (int)fVar30 +
                          (uint)(fVar30 == fVar29 || !bVar1) * (int)fVar29);
          puVar25[4] = *pfVar2;
          break;
        case 3:
          *puVar25 = 8;
          fVar28 = *pfVar13;
          fVar29 = pfVar13[1];
          puVar25[1] = fVar28;
          if ((int)((uint)(fVar28 < fVar33) << 0x1f) < 0) {
            fVar33 = fVar28;
          }
          bVar1 = fVar32 < fVar29 == (NAN(fVar32) || NAN(fVar29));
          fVar32 = (float)((uint)(fVar32 != fVar29 && bVar1) * (int)fVar29 +
                          (uint)(fVar32 == fVar29 || !bVar1) * (int)fVar32);
          puVar25[2] = pfVar13[1];
          fVar27 = pfVar13[2];
          fVar31 = pfVar13[3];
          bVar1 = fVar28 < fVar26 == (NAN(fVar28) || NAN(fVar26));
          fVar26 = (float)((uint)(fVar28 != fVar26 && bVar1) * (int)fVar28 +
                          (uint)(fVar28 == fVar26 || !bVar1) * (int)fVar26);
          bVar1 = fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30));
          fVar30 = (float)((uint)(fVar29 != fVar30 && bVar1) * (int)fVar29 +
                          (uint)(fVar29 == fVar30 || !bVar1) * (int)fVar30);
          puVar25[3] = fVar27;
          if ((int)((uint)(fVar27 < fVar33) << 0x1f) < 0) {
            fVar33 = fVar27;
          }
          if ((int)((uint)(fVar31 < fVar32) << 0x1f) < 0) {
            fVar32 = fVar31;
          }
          puVar25[4] = pfVar13[3];
          fVar29 = pfVar13[4];
          fVar28 = pfVar13[5];
          bVar1 = fVar27 < fVar26 == (NAN(fVar27) || NAN(fVar26));
          fVar26 = (float)((uint)(fVar27 != fVar26 && bVar1) * (int)fVar27 +
                          (uint)(fVar27 == fVar26 || !bVar1) * (int)fVar26);
          bVar1 = fVar31 < fVar30 == (NAN(fVar31) || NAN(fVar30));
          fVar30 = (float)((uint)(fVar31 != fVar30 && bVar1) * (int)fVar31 +
                          (uint)(fVar31 == fVar30 || !bVar1) * (int)fVar30);
          if ((int)((uint)(fVar29 < fVar33) << 0x1f) < 0) {
            fVar33 = fVar29;
          }
          if ((int)((uint)(fVar28 < fVar32) << 0x1f) < 0) {
            fVar32 = fVar28;
          }
          puVar25[5] = fVar29;
          bVar1 = fVar29 < fVar26 == (NAN(fVar29) || NAN(fVar26));
          fVar26 = (float)((uint)(fVar29 != fVar26 && bVar1) * (int)fVar29 +
                          (uint)(fVar29 == fVar26 || !bVar1) * (int)fVar26);
          pfVar2 = pfVar13 + 5;
          pfVar13 = pfVar13 + 6;
          puVar24 = puVar25 + 7;
          bVar1 = fVar28 < fVar30 == (NAN(fVar28) || NAN(fVar30));
          fVar30 = (float)((uint)(fVar28 != fVar30 && bVar1) * (int)fVar28 +
                          (uint)(fVar28 == fVar30 || !bVar1) * (int)fVar30);
          puVar25[6] = *pfVar2;
          break;
        case 4:
          puVar24 = puVar25 + 1;
          *puVar25 = 1;
          break;
        default:
          goto LAB_0c09610e;
        }
        while (puVar25 = puVar24, pbVar23 == pbVar22) {
          pbVar22 = (byte *)((int)puVar24 - *(int *)(iStack_288 + 0x2c));
LAB_0c09575c:
          if (pbVar18 == pbVar22) {
            FUN_0c097e74((fVar33 - fVar34) + -(fVar26 - fVar33) * 0.25,
                         (fVar32 - fVar34) + -(fVar30 - fVar32) * 0.25,
                         fVar34 + fVar26 + (fVar26 - fVar33) * 0.25,
                         fVar34 + fVar30 + (fVar30 - fVar32) * 0.25,pbVar12);
            iVar11 = func_0x0c0c7aa0(fVar33);
            fVar34 = (float)(longlong)iVar11;
            iVar11 = func_0x0c0c7aa0(fVar32);
            fVar32 = (float)(longlong)iVar11;
            goto LAB_0c095486;
          }
          pfVar13 = (float *)0x2cb35ac4;
          param_3 = (char *)0x2cb34b24;
          uVar19 = 0x2cce0c58;
          FUN_0c0a9fa0(3,0x2cb35a14,0x209,0x2cce0c58,0x2cb34b24,0x2cb35ac4,0x2cb35aac);
          FUN_0c0a8480();
          fVar26 = extraout_s2;
          fVar30 = extraout_s3;
LAB_0c09610e:
          FUN_0c0a9fa0(2,0x2cb35a14,0x204,0x2cce0c58,0x2cb35a9c,uVar19);
        }
      } while( true );
    }
    fVar32 = 0.0;
    fVar34 = fVar32;
LAB_0c095486:
    iVar11 = func_0x0c0c7c80(1);
    if (iVar11 == 0) {
      iVar11 = FUN_0c09bd74(&uStack_e8,&fStack_264);
      if (iVar11 == 0) {
        FUN_0c0a9fa0(3,0x2cb35a14,0x18c,0x2cce0c68,0x2cb35988);
        FUN_0c09b128(&fStack_264);
        FUN_0c097ddc(param_1,pbVar12);
        return;
      }
      fStack_204 = (float)(longlong)iStack_274;
      fStack_200 = (float)(longlong)iStack_270;
      uStack_1d4 = FUN_0c09bf14(&uStack_e8,&fStack_204);
      fStack_1a4 = (float)(longlong)(iStack_26c + 1);
      fStack_1a0 = (float)(longlong)(iStack_268 + 1);
      uStack_158 = FUN_0c09bf14(&uStack_e8,&fStack_1a4);
      FUN_0c097e74((undefined4)uStack_1d4,uStack_1d4._4_4_,pbVar12);
      bVar3 = param_3[5];
      bVar6 = *(byte *)(*(int *)(param_1 + 0x20) + 0x74);
    }
    else {
      FUN_0c09bf5c(&iStack_274);
      bVar3 = param_3[5];
      bVar6 = *(byte *)(*(int *)(param_1 + 0x20) + 0x74);
    }
    uVar10 = (ushort)bVar6;
    if (bVar3 != 0) {
      bVar6 = param_3[1];
      uVar19 = (byte)param_3[0x1ec] - 1 & 0xff;
      bVar4 = param_3[2];
      if (uVar19 < 10) {
        uVar20 = *(undefined2 *)(uVar19 * 2 + 0x2cce0c04);
      }
      else {
        uVar20 = 1;
      }
      if (param_3[6] == '\x01') {
        uVar16 = 0x1900;
      }
      else {
        uVar16 = 0x1901;
      }
      bVar5 = param_3[3];
      bVar7 = param_3[4];
      FUN_0c098a78(pbVar12);
      uVar14 = FUN_0c097e68(pbVar12);
      cVar8 = *param_3;
      if (cVar8 == '\x01') {
        iVar11 = FUN_0c09ba14(&uStack_e8,&fStack_1a4,*(undefined4 *)(param_3 + 0x24),0,1);
        if (iVar11 != 0) {
          fStack_204 = fStack_264;
          fStack_200 = fStack_260;
          uStack_1fc = uStack_25c;
          uStack_1f8 = uStack_258;
          uStack_1f4 = uStack_254;
          uStack_1f0 = uStack_250;
          uStack_1ec = uStack_24c;
          uStack_1e8 = uStack_248;
          uStack_1e4 = uStack_244;
          uStack_1e0 = uStack_240;
          uStack_1dc = uStack_23c;
          uStack_1d8 = uStack_238;
          if (param_3[7] == '\0') {
            func_0x0c0c7c18(fVar34,fVar32,&fStack_204);
          }
          uStack_1d4._0_4_ = *(undefined4 *)(param_3 + 0xec);
          uStack_1d4._4_4_ = *(undefined4 *)(param_3 + 0xf0);
          uStack_1cc = *(undefined4 *)(param_3 + 0xf4);
          uStack_1c8 = *(undefined4 *)(param_3 + 0xf8);
          uStack_1c4 = *(undefined4 *)(param_3 + 0xfc);
          uStack_1c0 = *(undefined4 *)(param_3 + 0x100);
          uStack_1bc = *(undefined4 *)(param_3 + 0x104);
          uStack_1b8 = *(undefined4 *)(param_3 + 0x108);
          uStack_1b4 = *(undefined4 *)(param_3 + 0x10c);
          FUN_0c09bc68(&fStack_204,&uStack_1d4);
          if (uVar10 == 0xff) {
            pcVar21 = param_3 + 8;
          }
          else {
            func_0x0c0c79b0(&uStack_158,param_3 + 8,0x70);
            pcVar21 = (char *)&uStack_158;
            bStack_10c = (byte)((uint)((int)(short)(ushort)bStack_10c * (int)(short)uVar10) / 0xff);
          }
          uVar17 = FUN_0c09b8c0(&uStack_e8,pcVar21);
          if (*(int *)(param_3 + 0x58) != 0) {
            FUN_0c09c0b8();
          }
          iVar11 = func_0x0c0c7f00(param_1 + 0x38,uVar14,uVar16,&fStack_264,&uStack_e8,&fStack_204,
                                   uVar20,0x1d00,0,uVar17,0x2000);
          if (iVar11 != 0) {
            FUN_0c0a9fa0(3,0x2cb356a8,0xe8,0x2cce0c24,0x2cb356ec,iVar11);
            FUN_0c09a7c8(iVar11);
            FUN_0c09b05c(param_1 + 0x38);
            FUN_0c09ae28(uVar14);
            FUN_0c0a9fa0(3,0x2cb356a8,0xf8,0x2cce0c24,0x2cb35790,uVar16);
            FUN_0c09b128(&fStack_264);
            FUN_0c09b05c(&uStack_e8);
            FUN_0c09b128(&fStack_204);
            FUN_0c0a9fa0(3,0x2cb356a8,0xfc,0x2cce0c24,0x2cb357a4,uVar20);
            FUN_0c0a9fa0(3,0x2cb356a8,0xfd,0x2cce0c24,0x2cb357b4,0x1d00);
            FUN_0c09b194(0);
            FUN_0c09b194(uVar17);
            FUN_0c0a9fa0(3,0x2cb356a8,0x100,0x2cce0c24,0x2cb357c8,0x2000);
          }
          if (*(int *)(param_3 + 0x58) != 0) {
            FUN_0c09c0b8(0);
          }
          FUN_0c099e0c(*(undefined4 *)(param_1 + 0x24),&fStack_1a4);
        }
      }
      else if (cVar8 == '\x02') {
        fStack_1a4 = fStack_264;
        fStack_1a0 = fStack_260;
        uStack_19c = uStack_25c;
        uStack_198 = uStack_258;
        uStack_194 = uStack_254;
        uStack_190 = uStack_250;
        uStack_18c = uStack_24c;
        uStack_188 = uStack_248;
        uStack_184 = uStack_244;
        uStack_180 = uStack_240;
        uStack_17c = uStack_23c;
        uStack_178 = uStack_238;
        uStack_158._0_4_ = *(float *)(param_3 + 0xec);
        uStack_158._4_4_ = *(float *)(param_3 + 0xf0);
        uStack_150 = *(undefined4 *)(param_3 + 0xf4);
        uStack_14c = *(undefined4 *)(param_3 + 0xf8);
        uStack_148 = *(undefined4 *)(param_3 + 0xfc);
        uStack_144 = *(undefined4 *)(param_3 + 0x100);
        uStack_140 = *(undefined4 *)(param_3 + 0x104);
        uStack_13c = *(undefined4 *)(param_3 + 0x108);
        uStack_138 = *(undefined4 *)(param_3 + 0x10c);
        FUN_0c09bc68(&fStack_1a4,&uStack_158);
        if (uVar10 == 0xff) {
          pcVar21 = param_3 + 0x78;
        }
        else {
          pcVar21 = (char *)&uStack_e8;
          func_0x0c0c79b0(pcVar21,param_3 + 0x78,0x74);
          if (sStack_96 != 0) {
            uStack_e4 = CONCAT31(uStack_e4._1_3_,
                                 (char)((uint)((int)(short)(ushort)(byte)uStack_e4 *
                                              (int)(short)uVar10) / 0xff));
            if (sStack_96 != 1) {
              uVar9 = (ushort)uStack_e0._1_1_;
              uStack_e0._0_2_ =
                   CONCAT11((char)((uint)((int)(short)uVar9 * (int)(short)uVar10) / 0xff),
                            (undefined1)uStack_e0);
              if (sStack_96 != 2) {
                uVar9 = (ushort)uStack_dc._2_1_;
                uStack_dc._0_3_ =
                     CONCAT12((char)((uint)((int)(short)uVar9 * (int)(short)uVar10) / 0xff),
                              (undefined2)uStack_dc);
                if (sStack_96 != 3) {
                  uStack_d8 = CONCAT13((char)((uint)((int)(short)(ushort)uStack_d8._3_1_ *
                                                    (int)(short)uVar10) / 0xff),
                                       (undefined3)uStack_d8);
                  if (sStack_96 != 4) {
                    uStack_d0 = CONCAT31(uStack_d0._1_3_,
                                         (char)((uint)((int)(short)(ushort)(byte)uStack_d0 *
                                                      (int)(short)uVar10) / 0xff));
                    if (sStack_96 != 5) {
                      uVar9 = (ushort)uStack_cc._1_1_;
                      uStack_cc._0_2_ =
                           CONCAT11((char)((uint)((int)(short)uVar9 * (int)(short)uVar10) / 0xff),
                                    (undefined1)uStack_cc);
                      if (sStack_96 != 6) {
                        uVar9 = (ushort)uStack_c8._2_1_;
                        uStack_c8._0_3_ =
                             CONCAT12((char)((uint)((int)(short)uVar9 * (int)(short)uVar10) / 0xff),
                                      (undefined2)uStack_c8);
                        if ((((((sStack_96 != 7) &&
                               (bStack_c1 = (byte)((uint)((int)(short)(ushort)bStack_c1 *
                                                         (int)(short)uVar10) / 0xff), sStack_96 != 8
                               )) && (bStack_bc = (byte)((uint)((int)(short)(ushort)bStack_bc *
                                                               (int)(short)uVar10) / 0xff),
                                     sStack_96 != 9)) &&
                             ((bStack_b7 = (byte)((uint)((int)(short)(ushort)bStack_b7 *
                                                        (int)(short)uVar10) / 0xff), sStack_96 != 10
                              && (bStack_b2 = (byte)((uint)((int)(short)(ushort)bStack_b2 *
                                                           (int)(short)uVar10) / 0xff),
                                 sStack_96 != 0xb)))) &&
                            ((bStack_ad = (byte)((uint)((int)(short)(ushort)bStack_ad *
                                                       (int)(short)uVar10) / 0xff), sStack_96 != 0xc
                             && ((bStack_a8 = (byte)((uint)((int)(short)(ushort)bStack_a8 *
                                                           (int)(short)uVar10) / 0xff),
                                 sStack_96 != 0xd &&
                                 (bStack_a3 = (byte)((uint)((int)(short)(ushort)bStack_a3 *
                                                           (int)(short)uVar10) / 0xff),
                                 sStack_96 != 0xe)))))) &&
                           (bStack_9e = (byte)((uint)((int)(short)(ushort)bStack_9e *
                                                     (int)(short)uVar10) / 0xff), sStack_96 != 0xf))
                        {
                          bStack_99 = (byte)((uint)((int)(short)(ushort)bStack_99 *
                                                   (int)(short)uVar10) / 0xff);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        FUN_0c0975a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x38,uVar14,pcVar21,&fStack_1a4,
                     &fStack_264,uVar16,uVar20);
      }
      else if (cVar8 == '\0') {
        iVar11 = (int)((uint)bVar7 * ((uint)((int)(short)(ushort)bVar3 * (int)(short)uVar10) / 0xff)
                      ) >> 8;
        uVar19 = iVar11 << 0x18 | iVar11 * (uint)bVar5 * 0x8081 >> 0x17 |
                 (iVar11 * (uint)bVar6 * 0x8081 >> 0x17) << 0x10 |
                 (iVar11 * (uint)bVar4 * 0x8081 >> 0x17) << 8;
        iVar11 = func_0x0c0c8070(param_1 + 0x38,uVar14,uVar16,&fStack_264,uVar20,uVar19);
        if (iVar11 != 0) {
          FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0c3c,0x2cb357d8,iVar11);
          FUN_0c09a7c8(iVar11);
          FUN_0c09b05c(param_1 + 0x38);
          FUN_0c09ae28(uVar14);
          FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0c3c,0x2cb35790,uVar16);
          FUN_0c09b128(&fStack_264);
          FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0c3c,0x2cb357a4,uVar20);
          FUN_0c09b194(uVar19);
        }
      }
      else {
        FUN_0c0a9fa0(2,0x2cb35a14,0xee,0x2cce0c4c,0x2cb35b0c,cVar8);
      }
    }
    if (param_3[0x115] != '\0') {
      iVar11 = FUN_0c097e68(pbVar12);
      iVar15 = FUN_0c09a418(param_1,param_2,param_3 + 0x110);
      if (iVar15 == 0) {
        FUN_0c0a9fa0(3,0x2cb35a14,0x103,0x2cce0c18,0x2cb35b24);
      }
      else {
        FUN_0c097f30(iVar15,*(undefined1 *)(iVar11 + 0x10));
        uVar16 = FUN_0c097e68(iVar15);
        uVar19 = (byte)param_3[0x1ec] - 1 & 0xff;
        if (uVar19 < 10) {
          uVar20 = *(undefined2 *)(uVar19 * 2 + 0x2cce0c04);
        }
        else {
          uVar20 = 1;
        }
        cVar8 = param_3[0x110];
        if (cVar8 == '\0') {
          iVar11 = (int)((uint)(byte)param_3[0x114] *
                        ((uint)((int)(short)(ushort)(byte)param_3[0x115] * (int)(short)uVar10) /
                        0xff)) >> 8;
          uVar19 = iVar11 << 0x18 | iVar11 * (uint)(byte)param_3[0x113] * 0x8081 >> 0x17 |
                   (iVar11 * (uint)(byte)param_3[0x111] * 0x8081 >> 0x17) << 0x10 |
                   (iVar11 * (uint)(byte)param_3[0x112] * 0x8081 >> 0x17) << 8;
          iVar11 = func_0x0c0c8070(param_1 + 0x38,uVar16,0x1901,&fStack_264,uVar20,uVar19);
          if (iVar11 != 0) {
            FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0c3c,0x2cb357d8,iVar11);
            FUN_0c09a7c8(iVar11);
            FUN_0c09b05c(param_1 + 0x38);
            FUN_0c09ae28(uVar16);
            FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0c3c,0x2cb35790,0x1901);
            FUN_0c09b128(&fStack_264);
            FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0c3c,0x2cb357a4,uVar20);
            FUN_0c09b194(uVar19);
          }
        }
        else if (cVar8 == '\x02') {
          uStack_158._0_4_ = fStack_264;
          uStack_158._4_4_ = fStack_260;
          uStack_150 = uStack_25c;
          uStack_14c = uStack_258;
          uStack_148 = uStack_254;
          uStack_144 = uStack_250;
          uStack_140 = uStack_24c;
          uStack_13c = uStack_248;
          uStack_138 = uStack_244;
          uStack_134 = uStack_240;
          uStack_130 = uStack_23c;
          uStack_12c = uStack_238;
          uStack_e8 = *(undefined4 *)(param_3 + 0x1a4);
          uStack_e4 = *(undefined4 *)(param_3 + 0x1a8);
          uStack_e0 = *(undefined4 *)(param_3 + 0x1ac);
          uStack_dc = *(undefined4 *)(param_3 + 0x1b0);
          uStack_d8 = *(undefined4 *)(param_3 + 0x1b4);
          uStack_d4 = *(undefined4 *)(param_3 + 0x1b8);
          uStack_d0 = *(undefined4 *)(param_3 + 0x1bc);
          uStack_cc = *(undefined4 *)(param_3 + 0x1c0);
          uStack_c8 = *(undefined4 *)(param_3 + 0x1c4);
          FUN_0c09bc68(&uStack_158,&uStack_e8);
          FUN_0c0975a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x38,uVar16,param_3 + 0x130,
                       &uStack_158,&fStack_264,0x1901,uVar20);
        }
        else {
          FUN_0c0a9fa0(2,0x2cb35a14,0x149,0x2cce0c18,0x2cb35b0c,cVar8);
        }
        FUN_0c09a4a8(param_1,iVar15);
      }
    }
    FUN_0c097ddc(param_1,pbVar12);
    FUN_0c09bff8(param_1);
  }
  return;
}


