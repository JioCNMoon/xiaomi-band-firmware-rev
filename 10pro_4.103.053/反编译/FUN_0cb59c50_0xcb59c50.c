// FUN_0cb59c50 @ 0xcb59c50  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

uint FUN_0cb59c50(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,short param_5
                 ,short param_6,short param_7,undefined4 param_8,undefined4 param_9,short *param_10,
                 undefined4 param_11,int param_12,undefined2 *param_13,char *param_14)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  byte bVar14;
  char cVar15;
  undefined2 uVar16;
  ushort uVar17;
  short sVar18;
  short sVar19;
  undefined4 uVar20;
  int iVar21;
  short sVar22;
  int iVar23;
  int iVar24;
  float *pfVar25;
  int iVar26;
  float *pfVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  undefined4 extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s14;
  float extraout_s15;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined4 uVar42;
  short sStack_1ec;
  short sStack_1ea;
  undefined1 auStack_1e8 [4];
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  float fStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  float fStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined8 uStack_1ac;
  undefined4 uStack_1a4;
  float afStack_1a0 [3];
  undefined8 uStack_194;
  float fStack_18c;
  undefined8 uStack_188;
  undefined4 uStack_180;
  float afStack_17c [3];
  undefined4 uStack_170;
  float afStack_16c [66];
  
  sVar19 = *(short *)(param_12 + 0x950);
  if (sVar19 < 0x10) {
    if (0 < param_7) {
      sVar19 = sVar19 + 1;
    }
    if (0 < param_7) {
      *(short *)(param_12 + 0x950) = sVar19;
    }
    return 0xfffffff4;
  }
  if (param_4 != 0) {
    if ((param_4 == 1) &&
       (iVar9 = FUN_0cb58fb8((int)param_6,0xffffffff,(int)param_5,param_12 + 500), iVar9 == 2)) {
      iVar9 = FUN_0cb53dd4(param_1,param_2,param_3,param_12);
      return (uint)(0 < iVar9);
    }
    return 0;
  }
  uVar8 = FUN_0cb59d34();
  if (uVar8 == 0xffff8000) {
    return 0xffff8000;
  }
  iVar9 = FUN_0cb58fb8((int)param_6,(int)param_7,(int)param_5,param_12 + 500,param_12 + 0x1f6,
                       &sStack_1ec,&sStack_1ea);
  if (iVar9 == 5) {
    *(undefined4 *)(param_12 + 0x1f8) = 0x7f7fffff;
    return 0xffffffff;
  }
  if (iVar9 == 0) {
    return 0xfffffffe;
  }
  iVar24 = (int)sStack_1ea;
  func_0x0cbbb388(&uStack_188,param_9,6);
  FUN_0cb538bc(&uStack_188,param_11);
  uStack_194._0_4_ = (float)(longlong)(int)(short)uStack_188 * 0.0625;
  uStack_194._4_4_ = (float)(longlong)(int)uStack_188._2_2_ * 0.0625;
  fStack_18c = (float)(longlong)(int)uStack_188._4_2_ * 0.0625;
  FUN_0cb52d3c(&uStack_194,afStack_1a0);
  if ((int)((uint)(*(float *)(param_12 + 0x1f8) < afStack_1a0[0]) << 0x1f) < 0) {
    *(float *)(param_12 + 0x1f8) = afStack_1a0[0];
  }
  iVar10 = FUN_0cb51678((float *)(param_12 + 0x20c),1);
  iVar23 = param_12 + 0x1fc;
  if ((iVar10 < 1) || (iVar9 == 2)) {
    uStack_188._0_4_ = (float)uStack_194;
    uStack_188._4_4_ = uStack_194._4_4_;
    uStack_180 = fStack_18c;
  }
  else {
    uStack_188._0_4_ = (*(float *)(param_12 + 0x20c) + (float)uStack_194) * 0.5;
    uStack_188._4_4_ = (*(float *)(param_12 + 0x210) + uStack_194._4_4_) * 0.5;
    uStack_180 = (*(float *)(param_12 + 0x214) + fStack_18c) * 0.5;
  }
  *(float *)(param_12 + 0x20c) = (float)uStack_194;
  *(float *)(param_12 + 0x210) = uStack_194._4_4_;
  *(float *)(param_12 + 0x214) = fStack_18c;
  FUN_0cb52d50(&uStack_188,(int)sStack_1ec,iVar23);
  if (iVar9 == 3) {
    FUN_0cb52d50(&uStack_194,iVar24,iVar23);
  }
  fStack_1dc = (float)uStack_188;
  fStack_1d8 = uStack_188._4_4_;
  fStack_1d4 = uStack_180;
  if (iVar9 == 1) {
    return 0xfffffffd;
  }
  FUN_0cb590e4(param_8,param_10,&uStack_1d0);
  uVar8 = (uint)*(short *)(param_12 + 0x3a4);
  iVar10 = (int)*(short *)(param_12 + 0x954);
  func_0x0cbbb388(&uStack_188,0x2ce9beac,0x120);
  if (1 < (int)uVar8) {
    uVar8 = 2;
  }
  uVar42 = *(undefined4 *)(param_12 + 0x1fc);
  uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
  iVar26 = uVar8 * 0x30 + iVar10 * 0x90;
  sVar6 = *(short *)(&uStack_188 + uVar8 * 6 + iVar10 * 0x12);
  sVar19 = *(short *)((int)&uStack_188 + iVar26 + 2);
  sVar1 = *(short *)((int)&uStack_188 + iVar26 + 4);
  fVar38 = afStack_17c[iVar10 * 0x24 + uVar8 * 0xc];
  sVar2 = *(short *)((int)&uStack_188 + iVar26 + 6);
  fVar34 = afStack_17c[iVar10 * 0x24 + uVar8 * 0xc + 2];
  sVar22 = *(short *)(&uStack_180 + iVar10 * 0x24 + uVar8 * 0xc);
  fVar35 = afStack_16c[iVar10 * 0x24 + uVar8 * 0xc];
  sVar18 = *(short *)((int)&uStack_180 + iVar26 + 2);
  fVar41 = afStack_16c[iVar10 * 0x24 + uVar8 * 0xc + 1];
  sVar3 = *(short *)(afStack_17c + iVar10 * 0x24 + uVar8 * 0xc + 1);
  fVar40 = afStack_16c[iVar10 * 0x24 + uVar8 * 0xc + 2];
  sVar4 = *(short *)((int)&uStack_170 + iVar26 + 2);
  fVar39 = afStack_16c[iVar10 * 0x24 + uVar8 * 0xc + 3];
  fVar37 = afStack_16c[iVar10 * 0x24 + uVar8 * 0xc + 4];
  sVar5 = *(short *)(&uStack_170 + iVar10 * 0x24 + uVar8 * 0xc);
  uVar28 = FUN_0ca9f204(*(float *)(param_12 + 0x204) * *(float *)(param_12 + 0x204) +
                        *(float *)(param_12 + 0x200) * *(float *)(param_12 + 0x200) +
                        *(float *)(param_12 + 0x208) * *(float *)(param_12 + 0x208));
  fVar29 = (float)FUN_0caa3a44(uVar28,uVar42);
  if ((int)((uint)(fVar29 * 114.59155 < (float)(longlong)(int)sVar3) << 0x1f) < 0) {
    if (iVar9 == 4) {
      FUN_0cb52d50(&fStack_1dc,iVar24,iVar23);
    }
    return 0xfffffffc;
  }
  if ((int)((uint)(*(float *)(param_12 + 0x1f8) < (float)(longlong)(int)sVar22) << 0x1f) < 0) {
    bVar7 = false;
  }
  else if (*(float *)(param_12 + 0x1f8) <= (float)(longlong)(int)sVar18) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  *(undefined4 *)(param_12 + 0x1f8) = 0;
  *(undefined4 *)(param_12 + 0x41c) = *(undefined4 *)(param_12 + 0x410);
  *(undefined4 *)(param_12 + 0x420) = *(undefined4 *)(param_12 + 0x414);
  *(undefined4 *)(param_12 + 0x424) = *(undefined4 *)(param_12 + 0x418);
  *(undefined4 *)(param_12 + 0x410) = uStack_1d0;
  *(undefined4 *)(param_12 + 0x414) = uStack_1cc;
  *(undefined4 *)(param_12 + 0x418) = uStack_1c8;
  *(undefined4 *)(param_12 + 0x428) = *(undefined4 *)(param_12 + 0x1fc);
  *(undefined4 *)(param_12 + 0x42c) = *(undefined4 *)(param_12 + 0x200);
  *(undefined4 *)(param_12 + 0x430) = *(undefined4 *)(param_12 + 0x204);
  *(undefined4 *)(param_12 + 0x434) = *(undefined4 *)(param_12 + 0x208);
  uVar20 = uRam2ce9b974;
  uVar42 = uRam2ce9b970;
  uVar28 = uRam2ce9b96c;
  *(undefined4 *)(param_12 + 0x1fc) = uRam2ce9b968;
  *(undefined4 *)(param_12 + 0x200) = uVar28;
  *(undefined4 *)(param_12 + 0x204) = uVar42;
  *(undefined4 *)(param_12 + 0x208) = uVar20;
  if (iVar9 == 4) {
    FUN_0cb52d50(&fStack_1dc,iVar24,iVar23);
  }
  if (!bVar7) {
    return 0xfffffffb;
  }
  if (*(short *)(param_12 + 0x40c) < 1) {
    *(short *)(param_12 + 0x40c) = *(short *)(param_12 + 0x40c) + 1;
    return 0xfffffff5;
  }
  *(undefined2 *)(param_12 + 0x93a) = 3;
  uStack_1ac = FUN_0cb56836(param_12 + 0x410,param_12 + 0x41c);
  iVar9 = FUN_0cb56934(&uStack_1ac,&fStack_1e0);
  iVar24 = param_12 + 0x438;
  if ((iVar9 != 1) || ((int)((uint)(fStack_1e0 < fVar35) << 0x1f) < 0)) {
LAB_0cb595c4:
    *(undefined2 *)(param_12 + 0x93a) = 0;
    return 0xfffffff3;
  }
  fVar35 = 0.0;
  iVar26 = 0;
  FUN_0cb545a8(*(undefined4 *)(param_12 + 0x428),*(undefined4 *)(param_12 + 0x42c),
               *(undefined4 *)(param_12 + 0x430),*(undefined4 *)(param_12 + 0x434),&fStack_1b8,
               auStack_1e8);
  iVar9 = UnsignedSaturate((int)*(short *)(param_12 + 0x938),5);
  UnsignedDoesSaturate((int)*(short *)(param_12 + 0x938),5);
  iVar23 = (int)(short)((short)iVar9 + -1);
  iVar10 = iVar24;
  fVar29 = fVar35;
  for (; (short)iVar26 < iVar9; iVar26 = iVar26 + 1) {
    iVar21 = iVar26 * 0x28 + iVar24;
    FUN_0cb545a8(*(undefined4 *)(iVar21 + 0x18),*(undefined4 *)(iVar21 + 0x1c),
                 *(undefined4 *)(iVar21 + 0x20),*(undefined4 *)(iVar21 + 0x24),afStack_1a0,
                 &fStack_1e4);
    uVar16 = (undefined2)iVar21;
    uVar28 = FUN_0cb56882(&fStack_1b8,afStack_1a0);
    uVar28 = FPMaxNum(uVar28,0xbf800000);
    uVar28 = FPMinNum(uVar28,0x3f800000);
    fVar30 = (float)FUN_0caa3994(uVar28);
    fVar36 = fVar30 * 57.295776;
    if (!NAN(fVar30)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (fVar30 != 1.5707964 && fVar30 < 1.5707964 == NAN(fVar30)) {
      fVar36 = extraout_s15 - fVar36;
    }
    uVar32 = FUN_0cb56836(iVar10,iVar10 + 0xc);
    fStack_18c = extraout_s2_00;
    uStack_194 = uVar32;
    iVar21 = FUN_0cb56934(&uStack_194,&fStack_1c4);
    fVar29 = (float)FPMaxNum(fVar29,fVar36);
    if (iVar21 != 1) goto LAB_0cb595c4;
    uVar28 = FUN_0cb56882(&uStack_194,&uStack_1ac);
    uVar28 = FPMaxNum(uVar28,0xbf800000);
    uVar28 = FPMinNum(uVar28,0x3f800000);
    fVar31 = (float)FUN_0caa3994(uVar28);
    fVar33 = fVar31 * 57.295776;
    fVar30 = extraout_s14;
    if (fVar31 != 1.5707964 && fVar31 < 1.5707964 == NAN(fVar31)) {
      fVar30 = 180.0;
    }
    if (fVar31 != 1.5707964 && fVar31 < 1.5707964 == NAN(fVar31)) {
      fVar33 = fVar30 - fVar33;
    }
    fVar35 = (float)FPMaxNum(fVar35,fVar33);
    if ((int)((uint)(fVar36 < fVar41) << 0x1f) < 0) {
      iVar21 = (uint)(fVar33 < fVar40) << 0x1f;
      if (iVar21 < 0) {
        uVar16 = 1;
        iVar23 = (int)(short)iVar26;
      }
      if (iVar21 < 0) {
        *(undefined2 *)(param_12 + 0x93a) = uVar16;
      }
    }
    iVar10 = iVar10 + 0x28;
  }
  if ((*(short *)(param_12 + 0x93a) == 3) && ((int)((uint)(fVar29 < fVar39) << 0x1f) < 0)) {
    uVar16 = 3;
    if (*(short *)(param_12 + 0x938) != 0) {
      uVar16 = 2;
    }
    *(undefined2 *)(param_12 + 0x93a) = uVar16;
  }
  *(float *)(param_12 + 0x93c) = fVar35;
  *(float *)(param_12 + 0x940) = fVar29;
  if (*(short *)(param_12 + 0x93a) == 1) {
    iVar9 = param_12 + iVar23 * 0x28;
    uVar28 = *(undefined4 *)(param_12 + 0x414);
    uVar42 = *(undefined4 *)(param_12 + 0x418);
    uVar20 = *(undefined4 *)(param_12 + 0x41c);
    *(undefined4 *)(iVar9 + 0x438) = *(undefined4 *)(param_12 + 0x410);
    *(undefined4 *)(iVar9 + 0x43c) = uVar28;
    *(undefined4 *)(iVar9 + 0x440) = uVar42;
    *(undefined4 *)(iVar9 + 0x444) = uVar20;
    uVar28 = *(undefined4 *)(param_12 + 0x424);
    uVar42 = *(undefined4 *)(param_12 + 0x428);
    uVar20 = *(undefined4 *)(param_12 + 0x42c);
    *(undefined4 *)(iVar9 + 0x448) = *(undefined4 *)(param_12 + 0x420);
    *(undefined4 *)(iVar9 + 0x44c) = uVar28;
    *(undefined4 *)(iVar9 + 0x450) = uVar42;
    *(undefined4 *)(iVar9 + 0x454) = uVar20;
    uVar28 = *(undefined4 *)(param_12 + 0x434);
    iVar10 = iVar24 + iVar23 * 0x28;
    *(undefined4 *)(iVar9 + 0x458) = *(undefined4 *)(param_12 + 0x430);
    *(undefined4 *)(iVar9 + 0x45c) = uVar28;
    uVar32 = FUN_0cb54250(iVar10 + 0x18);
    *(undefined8 *)(iVar10 + 0x18) = uVar32;
    *(undefined4 *)(iVar10 + 0x20) = extraout_s2;
    *(undefined4 *)(iVar10 + 0x24) = extraout_s3;
  }
  else {
    if (*(short *)(param_12 + 0x93a) == 3) {
      iVar9 = (int)(short)(*(short *)(param_12 + 0x938) + 1);
      if (0x1f < iVar9) {
        iVar9 = 0x20;
      }
      *(ushort *)(param_12 + 0x938) = (ushort)iVar9 & ~(ushort)(iVar9 >> 0x1f);
    }
    iVar10 = (int)(short)(*(short *)(param_12 + 0x938) + -1);
    iVar9 = param_12 + iVar10 * 0x28;
    for (; 0 < iVar10; iVar10 = (int)(short)((short)iVar10 + -1)) {
      *(undefined4 *)(iVar9 + 0x438) = *(undefined4 *)(iVar9 + 0x410);
      *(undefined4 *)(iVar9 + 0x43c) = *(undefined4 *)(iVar9 + 0x414);
      *(undefined4 *)(iVar9 + 0x440) = *(undefined4 *)(iVar9 + 0x418);
      *(undefined4 *)(iVar9 + 0x444) = *(undefined4 *)(iVar9 + 0x41c);
      *(undefined4 *)(iVar9 + 0x448) = *(undefined4 *)(iVar9 + 0x420);
      *(undefined4 *)(iVar9 + 0x44c) = *(undefined4 *)(iVar9 + 0x424);
      *(undefined4 *)(iVar9 + 0x450) = *(undefined4 *)(iVar9 + 0x428);
      *(undefined4 *)(iVar9 + 0x454) = *(undefined4 *)(iVar9 + 0x42c);
      *(undefined4 *)(iVar9 + 0x458) = *(undefined4 *)(iVar9 + 0x430);
      *(undefined4 *)(iVar9 + 0x45c) = *(undefined4 *)(iVar9 + 0x434);
      iVar9 = iVar9 + -0x28;
    }
    *(undefined4 *)(param_12 + 0x438) = *(undefined4 *)(param_12 + 0x410);
    *(undefined4 *)(param_12 + 0x43c) = *(undefined4 *)(param_12 + 0x414);
    *(undefined4 *)(param_12 + 0x440) = *(undefined4 *)(param_12 + 0x418);
    *(undefined4 *)(param_12 + 0x444) = *(undefined4 *)(param_12 + 0x41c);
    *(undefined4 *)(param_12 + 0x448) = *(undefined4 *)(param_12 + 0x420);
    *(undefined4 *)(param_12 + 0x44c) = *(undefined4 *)(param_12 + 0x424);
    *(undefined4 *)(param_12 + 0x450) = *(undefined4 *)(param_12 + 0x428);
    *(undefined4 *)(param_12 + 0x454) = *(undefined4 *)(param_12 + 0x42c);
    *(undefined4 *)(param_12 + 0x458) = *(undefined4 *)(param_12 + 0x430);
    *(undefined4 *)(param_12 + 0x45c) = *(undefined4 *)(param_12 + 0x434);
    uVar32 = FUN_0cb54250(param_12 + 0x450);
    *(undefined8 *)(param_12 + 0x450) = uVar32;
    *(undefined4 *)(param_12 + 0x458) = extraout_s2_01;
    *(undefined4 *)(param_12 + 0x45c) = extraout_s3_00;
  }
  uVar42 = uRam2ce9b964;
  uVar28 = uRam2ce9b960;
  uVar32 = CONCAT44(uStack_188._4_4_,(float)uStack_188);
  *(undefined4 *)(param_12 + 0x944) = uRam2ce9b95c;
  *(undefined4 *)(param_12 + 0x948) = uVar28;
  *(undefined4 *)(param_12 + 0x94c) = uVar42;
  for (sVar22 = 0; uStack_188 = uVar32, (int)sVar22 < (int)*(short *)(param_12 + 0x938);
      sVar22 = sVar22 + 1) {
    iVar9 = sVar22 * 0x28;
    uVar32 = FUN_0cb56836(iVar9 + iVar24,iVar9 + 0xc + iVar24);
    uStack_188 = uVar32;
    uStack_180 = extraout_s2_02;
    pfVar13 = (float *)&uStack_188;
    pfVar11 = (float *)(param_12 + 0x944);
    do {
      pfVar12 = pfVar11 + 1;
      fVar29 = *pfVar13;
      pfVar13 = pfVar13 + 1;
      if ((int)((uint)(*pfVar11 < fVar29) << 0x1f) < 0) {
        *pfVar11 = fVar29;
      }
      pfVar11 = pfVar12;
    } while ((float *)(param_12 + 0x950) != pfVar12);
  }
  bVar14 = *(float *)(param_12 + 0x944) < fVar37 ==
           (NAN(*(float *)(param_12 + 0x944)) || NAN(fVar37));
  if (*(float *)(param_12 + 0x948) < fVar37 == (NAN(*(float *)(param_12 + 0x948)) || NAN(fVar37))) {
    bVar14 = bVar14 + 1;
  }
  if (*(float *)(param_12 + 0x94c) < fVar37 == (NAN(*(float *)(param_12 + 0x94c)) || NAN(fVar37))) {
    bVar14 = bVar14 + 1;
  }
  if (bVar14 < 2) {
    return 0xfffffff1;
  }
  iVar9 = param_12;
  do {
    iVar10 = iVar9 + -0xc;
    *(undefined4 *)(iVar9 + 0x398) = *(undefined4 *)(iVar9 + 0x38c);
    *(undefined4 *)(iVar9 + 0x39c) = *(undefined4 *)(iVar9 + 0x390);
    *(undefined4 *)(iVar9 + 0x3a0) = *(undefined4 *)(iVar9 + 0x394);
    iVar9 = iVar10;
  } while (iVar10 != param_12 + -0x174);
  *(undefined4 *)(param_12 + 0x224) = uStack_1d0;
  *(undefined4 *)(param_12 + 0x228) = uStack_1cc;
  *(undefined4 *)(param_12 + 0x22c) = uStack_1c8;
  uVar17 = *(short *)(param_12 + 0x952) + 1;
  if (0x1f < (short)uVar17) {
    uVar17 = 0x20;
  }
  *(ushort *)(param_12 + 0x952) = uVar17 & ~((short)uVar17 >> 0x1f);
  uVar8 = FUN_0cb52e60(fVar38,(int)sVar19,iVar24,&fStack_1c4);
  if (uVar8 != 1) {
    return uVar8;
  }
  sVar19 = *(short *)(param_12 + 0x3a8);
  iVar10 = (int)sVar19;
  iVar9 = UnsignedSaturate(iVar10,3);
  UnsignedDoesSaturate(iVar10,3);
  iVar24 = param_12 + iVar9 * 0xc;
  for (; iVar9 != 0; iVar9 = (int)(short)((short)iVar9 + -1)) {
    *(undefined4 *)(iVar24 + 0x3ac) = *(undefined4 *)(iVar24 + 0x3a0);
    *(undefined4 *)(iVar24 + 0x3b0) = *(undefined4 *)(iVar24 + 0x3a4);
    *(undefined4 *)(iVar24 + 0x3b4) = *(undefined4 *)(iVar24 + 0x3a8);
    iVar24 = iVar24 + -0xc;
  }
  *(float *)(param_12 + 0x3ac) = fStack_1c4;
  *(undefined4 *)(param_12 + 0x3b0) = uStack_1c0;
  *(undefined4 *)(param_12 + 0x3b4) = uStack_1bc;
  if (((iVar10 < sVar5) || ((2 < *(short *)(param_12 + 0x3a4) && (iVar10 < sVar4)))) &&
     (sVar19 = sVar19 + 1, *(short *)(param_12 + 0x3a8) = sVar19, (int)sVar19 < (int)sVar5)) {
    return 0xfffffff8;
  }
  sVar19 = *(short *)(param_12 + 0x3a8);
  sVar22 = *(short *)(param_12 + 0x952);
  if (7 < ((int)sVar19 - 1U & 0xffff)) {
    return 0xfffffff7;
  }
  afStack_1a0[0] = *(float *)(param_12 + 0x3ac);
  afStack_1a0[1] = *(float *)(param_12 + 0x3b0);
  afStack_1a0[2] = *(float *)(param_12 + 0x3b4);
  uStack_1ac._0_4_ = afStack_1a0[0];
  uStack_1ac._4_4_ = afStack_1a0[1];
  uStack_1a4 = afStack_1a0[2];
  uStack_194._0_4_ = afStack_1a0[0];
  uStack_194._4_4_ = afStack_1a0[1];
  fStack_18c = afStack_1a0[2];
  pfVar13 = (float *)(param_12 + 0x3b8);
  for (iVar9 = 1; sVar19 != iVar9; iVar9 = (int)(short)((short)iVar9 + 1)) {
    sVar18 = 0;
    pfVar11 = afStack_1a0;
    pfVar12 = (float *)&uStack_1ac;
    pfVar25 = pfVar13;
    pfVar27 = (float *)&uStack_194;
    do {
      fVar35 = *pfVar25;
      pfVar25 = pfVar25 + 1;
      *pfVar12 = *pfVar12 + fVar35;
      pfVar12 = pfVar12 + 1;
      fVar29 = *pfVar27;
      if ((int)((uint)(fVar35 < *pfVar11) << 0x1f) < 0) {
        *pfVar11 = fVar35;
      }
      sVar18 = sVar18 + 1;
      if (fVar35 != fVar29 && fVar35 < fVar29 == (NAN(fVar35) || NAN(fVar29))) {
        *pfVar27 = fVar35;
      }
      pfVar11 = pfVar11 + 1;
      pfVar27 = pfVar27 + 1;
    } while (sVar18 != 3);
    pfVar13 = pfVar13 + 3;
  }
  iVar9 = FUN_0cb52ce0((float)(longlong)iVar9,&uStack_1ac);
  if (iVar9 != 1) {
    return 0xfffffff7;
  }
  uVar32 = FUN_0cb56836(&uStack_194,afStack_1a0);
  fVar34 = (float)(longlong)((int)*(short *)(param_12 + 0x3a8) >> 3) + fVar34;
  if (fVar34 <= (float)uVar32) {
    return 0xfffffff7;
  }
  if (fVar34 <= (float)((ulonglong)uVar32 >> 0x20)) {
    return 0xfffffff7;
  }
  if (fVar34 <= extraout_s2_03) {
    return 0xfffffff7;
  }
  uStack_188 = uVar32;
  iVar9 = FUN_0cb52dec(param_12 + 0x224,(int)sVar22,&uStack_1ac,&fStack_1e4,&fStack_1e0);
  if (iVar9 != 1) {
    return 0xfffffff7;
  }
  fVar29 = (float)(longlong)(int)sVar1;
  if (fVar29 < fStack_1e4 == (NAN(fVar29) || NAN(fStack_1e4))) {
    return 0xfffffff7;
  }
  if ((float)(longlong)(int)sVar2 <= fStack_1e0) {
    return 0xfffffff7;
  }
  fStack_1b8 = (float)uStack_1ac;
  uStack_1b4 = uStack_1ac._4_4_;
  uStack_1b0 = uStack_1a4;
  uStack_188._0_4_ = (float)(longlong)(int)*param_10;
  uStack_188._4_4_ = (float)(longlong)(int)param_10[3];
  uStack_180 = (float)(longlong)(int)param_10[6];
  afStack_17c[0] = (float)(longlong)(int)param_10[1];
  afStack_17c[1] = (float)(longlong)(int)param_10[4];
  afStack_17c[2] = (float)(longlong)(int)param_10[7];
  uStack_170 = (float)(longlong)(int)param_10[2];
  afStack_16c[0] = (float)(longlong)(int)param_10[5];
  afStack_16c[1] = (float)(longlong)(int)param_10[8];
  uVar32 = FUN_0cb568de(&uStack_188,&fStack_1b8);
  *param_13 = (short)(int)((float)uVar32 * 16.666666);
  param_13[1] = (short)(int)((float)((ulonglong)uVar32 >> 0x20) * 16.666666);
  param_13[2] = (short)(int)(extraout_s2_04 * 16.666666);
  sVar19 = *(short *)(param_12 + 0x3a4);
  if (((*(short *)(param_12 + 0x3a6) < sVar6) &&
      (sVar1 = *(short *)(param_12 + 0x3a6) + 1, *(short *)(param_12 + 0x3a6) = sVar1, sVar1 < sVar6
      )) || (1 < sVar19)) {
    if (*(short *)(param_12 + 0x3a6) != 0) {
      cVar15 = (char)sVar19 + '\x01';
      goto LAB_0cb59b4a;
    }
  }
  else {
    *(short *)(param_12 + 0x3a4) = sVar19 + 1;
    *(undefined2 *)(param_12 + 0x3a6) = 0;
  }
  cVar15 = *(char *)(param_12 + 0x3a4);
LAB_0cb59b4a:
  *param_14 = cVar15;
  return 1;
}


