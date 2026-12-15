// FUN_0cb589cc @ 0xcb589cc  (thumb)

int FUN_0cb589cc(short *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                ,undefined4 param_6,int param_7,undefined8 *param_8,undefined4 *param_9,
                float *param_10,float *param_11)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float fVar18;
  float fVar19;
  undefined8 unaff_d8;
  float unaff_s18;
  float unaff_s20;
  float fStack_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  float fStack_b0;
  undefined8 uStack_ac;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 uStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined8 uStack_64;
  float fStack_5c;
  undefined8 uStack_58;
  undefined8 auStack_4c [2];
  
  if (param_2 < 1) {
    return 0;
  }
  iVar9 = (int)param_1[1];
  puVar11 = (undefined2 *)(param_7 + 0x48e);
  do {
    puVar1 = puVar11 + -1;
    *puVar11 = *puVar1;
    puVar11 = puVar1;
  } while ((undefined2 *)(param_7 + 0x450) != puVar1);
  if (0x1f < iVar9) {
    iVar9 = 0x20;
  }
  fVar18 = 0.0;
  if (iVar9 < 1) {
    iVar9 = 1;
  }
  iVar12 = 0;
  *(short *)(param_7 + 0x450) = (short)param_2;
  psVar14 = (short *)(param_7 + 0x44e);
  do {
    psVar14 = psVar14 + 1;
    if (*psVar14 == -0x8000) break;
    iVar12 = (int)(short)((short)iVar12 + 1);
    fVar18 = fVar18 + (float)(longlong)(int)*psVar14;
  } while (iVar9 != iVar12);
  fVar18 = ((float)(longlong)iVar12 * 16000.0) / fVar18;
  FUN_0cb5866c(0x42480000,0x42c80000,param_3,param_5,(int)*param_1,(int)param_1[2],param_7,
               param_7 + 0x348,(undefined4 *)(param_7 + 0x408));
  FUN_0cb5866c(0x41c80000,0x42480000,param_4,param_6,(int)*param_1,(int)param_1[3],param_7 + 0x180,
               param_7 + 0x3a8,(float *)(param_7 + 0x42c));
  uStack_c4 = *(undefined4 *)(param_7 + 0x408);
  uStack_c0 = *(undefined4 *)(param_7 + 0x40c);
  uStack_bc = *(undefined4 *)(param_7 + 0x410);
  FUN_0cb56934(&uStack_c4,&fStack_c8);
  uStack_b8._0_4_ = *(float *)(param_7 + 0x42c);
  uStack_b8._4_4_ = *(float *)(param_7 + 0x430);
  fStack_b0 = *(float *)(param_7 + 0x434);
  FUN_0cb56934(&uStack_b8,&fStack_c8);
  fStack_94 = -(float)uStack_b8;
  fStack_90 = -uStack_b8._4_4_;
  fStack_8c = -fStack_b0;
  uStack_64 = FUN_0cb568a8(&uStack_c4,&uStack_b8);
  fStack_5c = (float)extraout_s2;
  FUN_0cb56934(&uStack_64,&fStack_c8);
  iVar12 = param_7 + 0x300;
  uStack_98 = fStack_5c;
  uStack_a0 = uStack_64;
  uStack_88 = FUN_0cb568a8(&uStack_b8,&uStack_64);
  fStack_80 = (float)extraout_s2_00;
  FUN_0cb56934(&uStack_88,&fStack_c8);
  uStack_a4 = fStack_80;
  uStack_ac = uStack_88;
  FUN_0cb5179c(&uStack_ac,2,1,iVar12);
  iVar9 = FUN_0cb516d4(iVar12,1);
  fVar15 = (float)((ulonglong)unaff_d8 >> 0x20);
  iVar13 = param_7 + 0x324;
  if (iVar9 != 0) {
    iVar9 = FUN_0cb516d4(iVar13,1);
    if (iVar9 != 0) {
      FUN_0cb56b7c(iVar12,&uStack_88);
      FUN_0cb56990(&uStack_88,iVar13,&uStack_64);
      FUN_0cb5859c(&uStack_64,&uStack_c4,&fStack_cc);
      uVar16 = FPMinNum(*(undefined4 *)(param_1 + 8),0x3f800000);
      fVar19 = (float)FPMaxNum(uVar16,0);
      fStack_cc = fVar19 * fStack_cc * fVar18;
      bVar2 = true;
      goto LAB_0cb58b64;
    }
  }
  bVar2 = false;
LAB_0cb58b64:
  if (fVar18 < 1.0 == NAN(fVar18)) {
    if (32.0 < fVar18) {
      iVar9 = 0x20;
    }
    else {
      iVar9 = (int)(short)(int)fVar18;
    }
  }
  else {
    iVar9 = 1;
  }
  uVar5 = FUN_0cb51678(param_7,0x20,iVar9);
  fVar19 = fStack_cc;
  if (bVar2) {
    if ((uVar5 & 0xffff) < 0x21) {
      FUN_0cb56882(param_7,param_7);
      fVar15 = (float)FUN_0ca9f204();
      iVar9 = 0;
      unaff_s18 = fVar15;
      while (iVar9 = iVar9 + 1, (int)(short)iVar9 < (int)uVar5) {
        FUN_0cb56882(iVar9 * 0xc + param_7);
        uVar16 = FUN_0ca9f204();
        fVar15 = (float)FPMaxNum(fVar15,uVar16);
        unaff_s18 = (float)FPMinNum(unaff_s18,uVar16);
      }
      unaff_s20 = fVar15 - unaff_s18;
    }
    if ((int)((uint)((float)(longlong)(int)param_1[4] < fVar15 * 0.06) << 0x1f) < 0) {
      iVar9 = 0;
    }
    else if (unaff_s18 * 0.06 < (float)(longlong)(int)param_1[5] ==
             (NAN(unaff_s18 * 0.06) || NAN((float)(longlong)(int)param_1[5]))) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
    if ((-1 < (int)((uint)((float)(longlong)(int)param_1[6] < unaff_s20 * 0.06) << 0x1f)) &&
       (iVar9 != 0)) {
      uVar17 = FUN_0cb56860(fVar19,&uStack_c4);
      *param_8 = uVar17;
      *(undefined4 *)(param_8 + 1) = extraout_s2_01;
      uStack_b8 = FUN_0cb56860(1.0 / fVar18,param_8);
      fStack_5c = extraout_s2_02;
      uStack_64 = uStack_b8;
      iVar6 = FUN_0cb56934(&uStack_64,&fStack_c8);
      if (iVar6 == 1) {
        fStack_c8 = fStack_c8 * 0.017453292;
        fVar18 = (float)FUN_0ca9f248();
        fStack_68 = (float)FUN_0caa3cac(fStack_c8);
        fVar15 = 1.0 - fStack_68;
        uStack_88._0_4_ = fStack_68 + fVar15 * (float)uStack_64 * (float)uStack_64;
        uStack_88._4_4_ = fVar18 * fStack_5c + fVar15 * (float)uStack_64 * uStack_64._4_4_;
        fStack_7c = -(fVar18 * fStack_5c) + fVar15 * (float)uStack_64 * uStack_64._4_4_;
        fStack_80 = -(fVar18 * uStack_64._4_4_) + fVar15 * (float)uStack_64 * fStack_5c;
        fStack_78 = fStack_68 + uStack_64._4_4_ * uStack_64._4_4_ * fVar15;
        fStack_74 = fVar18 * (float)uStack_64 + fVar15 * uStack_64._4_4_ * fStack_5c;
        fStack_70 = fVar18 * uStack_64._4_4_ + fVar15 * (float)uStack_64 * fStack_5c;
        fStack_6c = -(fVar18 * (float)uStack_64) + fVar15 * uStack_64._4_4_ * fStack_5c;
        fStack_68 = fStack_68 + fVar15 * fStack_5c * fStack_5c;
      }
      else {
        uStack_88._0_4_ = fRam2ce9b978;
        uStack_88._4_4_ = fRam2ce9b97c;
        fStack_80 = fRam2ce9b980;
        fStack_7c = fRam2ce9b984;
        fStack_78 = fRam2ce9b988;
        fStack_74 = fRam2ce9b98c;
        fStack_70 = fRam2ce9b990;
        fStack_6c = fRam2ce9b994;
        fStack_68 = fRam2ce9b998;
      }
      FUN_0cb56b7c(&uStack_88);
      FUN_0cb56990(iVar13,&uStack_88,iVar12);
      puVar10 = &uStack_64;
      iVar13 = param_7;
      do {
        iVar6 = iVar13 + 0xc;
        *(undefined4 *)puVar10 = *(undefined4 *)(iVar13 + 0x300);
        *(undefined4 *)((int)puVar10 + 4) = *(undefined4 *)(iVar13 + 0x304);
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(iVar13 + 0x308);
        puVar10 = (undefined8 *)((int)puVar10 + 0xc);
        iVar13 = iVar6;
      } while (param_7 + 0x24 != iVar6);
      uVar5 = FUN_0cb56934(&uStack_64,&fStack_c8);
      auStack_4c[0] = FUN_0cb568a8(&uStack_64,&uStack_58);
      uVar7 = FUN_0cb56934(auStack_4c,&fStack_c8);
      uStack_58 = FUN_0cb568a8(auStack_4c,&uStack_64);
      uVar8 = FUN_0cb56934(&uStack_58,&fStack_c8);
      fVar19 = fRam2ce9b984;
      fVar15 = fRam2ce9b980;
      fVar18 = fRam2ce9b97c;
      puVar10 = &uStack_64;
      iVar13 = param_7;
      if ((int)((uVar7 & uVar5 & uVar8) << 0x1f) < 0) {
        do {
          iVar6 = iVar13 + 0xc;
          *(undefined4 *)(iVar13 + 0x300) = *(undefined4 *)puVar10;
          *(undefined4 *)(iVar13 + 0x304) = *(undefined4 *)((int)puVar10 + 4);
          *(undefined4 *)(iVar13 + 0x308) = *(undefined4 *)(puVar10 + 1);
          puVar10 = (undefined8 *)((int)puVar10 + 0xc);
          iVar13 = iVar6;
        } while (param_7 + 0x24 != iVar6);
      }
      else {
        *(float *)(param_7 + 0x300) = fRam2ce9b978;
        *(float *)(param_7 + 0x304) = fVar18;
        *(float *)(param_7 + 0x308) = fVar15;
        *(float *)(param_7 + 0x30c) = fVar19;
        fVar19 = fRam2ce9b994;
        fVar15 = fRam2ce9b990;
        fVar18 = fRam2ce9b98c;
        *(float *)(param_7 + 0x310) = fRam2ce9b988;
        *(float *)(param_7 + 0x314) = fVar18;
        *(float *)(param_7 + 0x318) = fVar15;
        *(float *)(param_7 + 0x31c) = fVar19;
        *(float *)(param_7 + 800) = fRam2ce9b998;
      }
      FUN_0cb5859c(iVar12,&uStack_b8,&fStack_cc);
      uStack_64 = FUN_0cb56860(fStack_cc,&uStack_b8);
      fStack_5c = extraout_s2_03;
      uStack_b8 = uStack_64;
      iVar12 = FUN_0cb56934(&uStack_64,&fStack_c8);
      uVar4 = uRam2ce9b974;
      uVar3 = uRam2ce9b970;
      uVar16 = uRam2ce9b96c;
      if (iVar12 == 1) {
        fStack_c8 = fStack_c8 * 0.008726646;
        fVar18 = (float)FUN_0ca9f248();
        uVar16 = FUN_0caa3cac(fStack_c8);
        param_9[1] = (float)uStack_64 * fVar18;
        param_9[2] = uStack_64._4_4_ * fVar18;
        *param_9 = uVar16;
        param_9[3] = fStack_5c * fVar18;
      }
      else {
        *param_9 = uRam2ce9b968;
        param_9[1] = uVar16;
        param_9[2] = uVar3;
        param_9[3] = uVar4;
      }
      fVar18 = *(float *)(param_7 + 0x318) * -720.0;
      *param_10 = fVar18;
      param_10[1] = *(float *)(param_7 + 0x31c) * -720.0;
      param_10[2] = *(float *)(param_7 + 800) * -720.0;
      *param_11 = *(float *)(param_7 + 0x180) - fVar18;
      param_11[1] = *(float *)(param_7 + 0x184) - param_10[1];
      param_11[2] = *(float *)(param_7 + 0x188) - param_10[2];
      return iVar9;
    }
  }
  *(undefined4 *)param_8 = 0;
  *(undefined4 *)((int)param_8 + 4) = 0;
  *(undefined4 *)(param_8 + 1) = 0;
  iVar9 = FUN_0cb516d4(iVar13,1);
  if (iVar9 == 1) {
    *(undefined4 *)(param_7 + 0x300) = *(undefined4 *)(param_7 + 0x324);
    *(undefined4 *)(param_7 + 0x304) = *(undefined4 *)(param_7 + 0x328);
    *(undefined4 *)(param_7 + 0x308) = *(undefined4 *)(param_7 + 0x32c);
    *(undefined4 *)(param_7 + 0x30c) = *(undefined4 *)(param_7 + 0x330);
    *(undefined4 *)(param_7 + 0x310) = *(undefined4 *)(param_7 + 0x334);
    *(undefined4 *)(param_7 + 0x314) = *(undefined4 *)(param_7 + 0x338);
    *(undefined4 *)(param_7 + 0x318) = *(undefined4 *)(param_7 + 0x33c);
    *(undefined4 *)(param_7 + 0x31c) = *(undefined4 *)(param_7 + 0x340);
    *(undefined4 *)(param_7 + 800) = *(undefined4 *)(param_7 + 0x344);
  }
  return 0;
}


