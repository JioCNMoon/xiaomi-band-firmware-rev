//  @ 0xc41330c  (thumb)

/* WARNING: Instruction at (ram,0x0c4133d2) overlaps instruction at (ram,0x0c4133d0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c41330c(int *param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  int unaff_r4;
  float *pfVar11;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint *puVar12;
  char in_CY;
  char in_OV;
  undefined4 in_cr1;
  undefined4 in_cr4;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined8 uVar13;
  float in_s13;
  float fVar14;
  float in_s14;
  float fVar15;
  float in_s15;
  float fVar16;
  float fVar17;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar18;
  float fVar19;
  undefined8 unaff_d12;
  float fVar20;
  undefined8 unaff_d13;
  float fVar21;
  float fVar22;
  undefined8 unaff_d14;
  float fVar23;
  undefined8 unaff_d15;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;
  
  puVar12 = &uStack_18;
  WaitForInterrupt();
  fVar18 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar17 = (float)unaff_d11;
  fVar14 = (float)((ulonglong)unaff_d12 >> 0x20);
  fVar22 = (float)unaff_d14;
  fVar16 = (float)unaff_d10;
  fVar5 = (float)((ulonglong)unaff_d10 >> 0x20);
  fVar15 = (float)unaff_d8;
  fVar23 = (float)((ulonglong)unaff_d14 >> 0x20);
  if (in_OV == '\0') {
    puVar12 = &uStack_10;
    *(int *)(unaff_r5 + 0x70) = param_3;
    if (in_CY == '\0') {
      *(short *)param_1 = (short)param_1;
    }
    coprocessor_moveto(2,7,1,unaff_r4,in_cr4,in_cr11);
    software_hlt(0x3a);
    puVar6 = (uint *)((param_2 - unaff_r4) - (uint)(unaff_r6 < 0x5e));
    HintYield();
    unaff_r5 = puVar6[3] - 0x79;
    uVar7 = 0xfa10eef1;
    unaff_r7 = unaff_r7 + -0x9e;
    iVar8 = *param_1 + -0xe4;
    uVar10 = *puVar6 & ~(unaff_r5 >> 0x10);
    if (fVar14 < in_s14 == (NAN(fVar14) || NAN(in_s14))) {
      if (fVar17 < 56.512604 == NAN(fVar17)) {
        if (fVar16 < 86.86061 == NAN(fVar16)) {
          bVar1 = fVar17 < 67.56905 == NAN(fVar17);
          in_s14 = (float)((uint)bVar1 * 0x3ef828f5 + (uint)!bVar1 * -0x41f22220);
        }
        else {
          bVar1 = fVar5 < 121.02694 == NAN(fVar5);
          in_s14 = (float)((uint)bVar1 * -0x40c949ac + (uint)!bVar1 * 0x3e2b2bd0);
        }
      }
      else if (fVar5 < 119.94741 == NAN(fVar5)) {
        bVar1 = fVar16 < 86.86061 == NAN(fVar16);
        in_s14 = (float)((uint)bVar1 * 0x3d071496 + (uint)!bVar1 * 0x3f243b18);
      }
      else {
        bVar1 = fVar23 < 0.14152634 == NAN(fVar23);
        in_s14 = (float)((uint)bVar1 * -0x41843127 + (uint)!bVar1 * 0x3eae64ec);
      }
    }
    else if (fVar22 < 0.13354059 == NAN(fVar22)) {
      if (fVar14 < 107.30826 == NAN(fVar14)) {
        bVar1 = fVar15 < 61.25 == NAN(fVar15);
        in_s14 = (float)((uint)bVar1 * -0x4197c87b + (uint)!bVar1 * -0x407d2313);
      }
      else {
        bVar1 = fVar18 < 700.6294 == NAN(fVar18);
        in_s14 = (float)((uint)bVar1 * -0x41a6dc65 + (uint)!bVar1 * 0x3e5b5414);
      }
    }
    else if (fVar17 < 31.339287 == NAN(fVar17)) {
      bVar1 = fVar23 < 0.09284501 == NAN(fVar23);
      in_s14 = (float)((uint)bVar1 * 0x3f24292c + (uint)!bVar1 * 0x3dfdc03e);
    }
    else {
      bVar1 = fVar17 < 21.435898 == NAN(fVar17);
      in_s14 = (float)((uint)bVar1 * -0x41318a36 + (uint)!bVar1 * 0x3dfa6bdc);
    }
  }
  else {
    coprocessor_movefromRt(0xc,4,2,in_cr10,in_cr1);
    uVar7 = param_2;
    iVar8 = param_3;
    uVar10 = param_4;
  }
  uStack_18 = param_2;
  iStack_14 = param_3;
  uStack_10 = param_4;
  uVar3 = func_0x0c486028(in_s15 + in_s13 + in_s14 + 0.5,uVar7,iVar8,uVar10);
  uVar13 = func_0x0c489108(uVar3);
  fVar4 = (float)func_0x0c4866c8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  fVar19 = (float)unaff_d12;
  fVar20 = (float)unaff_d13;
  if (fVar19 < 87.6071 == NAN(fVar19)) {
    fVar14 = -0.71641797;
  }
  else if (fVar20 < 690.0 == NAN(fVar20)) {
    fVar14 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar14 < 73.21429 == NAN(fVar14)) {
      if (fVar5 < 111.58318 == NAN(fVar5)) {
        bVar1 = fVar17 < 67.42824 == NAN(fVar17);
        fVar14 = (float)((uint)bVar1 * _FUN_0c41330c + (uint)!bVar1 * iRam0c413310);
      }
      else {
        bVar1 = fVar16 < 77.951385 == NAN(fVar16);
        fVar14 = (float)((uint)bVar1 * -0x40cb01a0 + (uint)!bVar1 * -0x41363846);
      }
    }
    else {
      bVar1 = fVar18 < 905.53076 == NAN(fVar18);
      fVar14 = (float)((uint)bVar1 * -0x420a3d6d + (uint)!bVar1 * 0x3f5b6db6);
    }
  }
  else {
    bVar1 = fVar14 < 99.5186 == NAN(fVar14);
    fVar14 = (float)((uint)bVar1 * 0x3f51745d + (uint)!bVar1 * -0x41249248);
  }
  fVar21 = (float)((ulonglong)unaff_d13 >> 0x20);
  if (fVar20 < 750.0 == NAN(fVar20)) {
    if (fVar19 < 80.58165 == NAN(fVar19)) {
      if (fVar17 < 46.998917 == NAN(fVar17)) {
        if (fVar17 < 68.3647 == NAN(fVar17)) {
          fVar16 = -0.42816693;
        }
        else {
          fVar16 = (float)((ulonglong)unaff_d15 >> 0x20);
          bVar1 = fVar16 < 20.14764 == NAN(fVar16);
          fVar16 = (float)((uint)bVar1 * 0x3db62ad7 + (uint)!bVar1 * 0x3f8a5bfb);
        }
        goto LAB_0c4135bc;
      }
      if (unaff_s18 < 47.5 != NAN(unaff_s18)) {
        fVar16 = 0.9085853;
        goto LAB_0c4135bc;
      }
      fVar16 = -0.5770554;
      if (fVar18 < 774.4958 == NAN(fVar18)) goto LAB_0c4135cc;
LAB_0c413952:
      if (fVar21 < 39.0 == NAN(fVar21)) {
        if (unaff_s18 < 62.5 == NAN(unaff_s18)) {
          fVar15 = -0.5309735;
        }
        else {
          bVar1 = fVar5 < 157.9275 == NAN(fVar5);
          fVar15 = (float)((uint)bVar1 * -0x412f3e63 + (uint)!bVar1 * 0x3f1fb025);
        }
      }
      else if (fVar5 < 113.165405 == NAN(fVar5)) {
        fVar15 = -0.65522254;
      }
      else {
        bVar1 = fVar23 < 0.1410035 == NAN(fVar23);
        fVar15 = (float)((uint)bVar1 * 0x3db58e56 + (uint)!bVar1 * -0x40f50754);
      }
    }
    else {
      if (fVar22 < 0.0480986 == NAN(fVar22)) {
        if (fVar16 < 70.07689 == NAN(fVar16)) {
          bVar1 = fVar16 < 78.41615 == NAN(fVar16);
          fVar16 = (float)((uint)bVar1 * -0x415c9fe8 + (uint)!bVar1 * 0x3dc4e680);
        }
        else {
          bVar1 = fVar23 < 0.049451858 == NAN(fVar23);
          fVar16 = (float)((uint)bVar1 * -0x40e3e9e4 + (uint)!bVar1 * -0x42b7083b);
        }
      }
      else {
        bVar1 = fVar22 < 0.0441964 == NAN(fVar22);
        fVar16 = (float)((uint)bVar1 * 0x3e13829f + (uint)!bVar1 * 0x3f276d8a);
      }
LAB_0c4135bc:
      if (fVar18 < 774.4958 == NAN(fVar18)) goto LAB_0c4135cc;
LAB_0c4134c6:
      if (unaff_s18 < 47.5 == NAN(unaff_s18)) goto LAB_0c413952;
      bVar1 = fVar21 < 13.5 == NAN(fVar21);
      fVar15 = (float)((uint)bVar1 * 0x3d79990e + (uint)!bVar1 * 0x3f14498a);
    }
  }
  else {
    if (fVar16 < 86.533035 != NAN(fVar16)) {
      fVar16 = -0.5410848;
      goto LAB_0c4135bc;
    }
    if (fVar23 < 0.19412357 != NAN(fVar23)) {
      bVar1 = fVar5 < 121.735825 == NAN(fVar5);
      fVar16 = (float)((uint)bVar1 * 0x3f207152 + (uint)!bVar1 * 0x3caf7d1c);
      goto LAB_0c4135bc;
    }
    fVar16 = -0.5655739;
    if (fVar18 < 774.4958 != NAN(fVar18)) goto LAB_0c4134c6;
LAB_0c4135cc:
    if (fVar17 < 57.55694 == NAN(fVar17)) {
      bVar1 = *(float *)(unaff_r7 + 0x14) < 780.0 == NAN(*(float *)(unaff_r7 + 0x14));
      fVar15 = (float)((uint)bVar1 * 0x3ce1a663 + (uint)!bVar1 * -0x40ffa5c5);
    }
    else if (*(float *)(unaff_r7 + 0x14) < 660.0 == NAN(*(float *)(unaff_r7 + 0x14))) {
      if (fVar5 < 134.05203 == NAN(fVar5)) {
        bVar1 = fVar21 < 31.5 == NAN(fVar21);
        fVar15 = (float)((uint)bVar1 * 0x3f0f7053 + (uint)!bVar1 * -0x411fe220);
      }
      else {
        bVar1 = fVar15 < 54.56349 == NAN(fVar15);
        fVar15 = (float)((uint)bVar1 * -0x415880b8 + (uint)!bVar1 * 0x3f5d202b);
      }
    }
    else if (fVar23 < 0.15247542 == NAN(fVar23)) {
      fVar15 = 0.7920448;
    }
    else {
      bVar1 = fVar15 < 63.858696 == NAN(fVar15);
      fVar15 = (float)((uint)bVar1 * 0x3f0001f6 + (uint)!bVar1 * -0x4175cd92);
    }
  }
  uVar3 = func_0x0c486028(fVar14 + fVar16 + fVar15 + 0.5);
  uVar13 = func_0x0c489108(uVar3);
  fVar5 = (float)func_0x0c4866c8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  fVar15 = (float)unaff_d15 + fVar4 + fVar5;
  fVar17 = (float)unaff_d15 / fVar15;
  fVar4 = fVar4 / fVar15;
  fVar5 = fVar5 / fVar15;
  fVar15 = (float)((uint)(fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) * (int)fVar17);
  fVar16 = fVar15;
  if (fVar4 != fVar15 && fVar4 < fVar15 == (NAN(fVar4) || NAN(fVar15))) {
    fVar16 = fVar4;
  }
  uVar7 = (uint)(fVar4 != fVar15 && fVar4 < fVar15 == (NAN(fVar4) || NAN(fVar15)));
  if (fVar5 == fVar16 || fVar5 < fVar16 != (NAN(fVar5) || NAN(fVar16))) {
    uVar13 = func_0x0c486028(fVar5);
    *(undefined8 *)(puVar12 + 6) = uVar13;
    uVar13 = func_0x0c486028(fVar4);
    *(undefined8 *)(puVar12 + 4) = uVar13;
    uVar13 = func_0x0c486028(fVar17);
    *(undefined8 *)(puVar12 + 2) = uVar13;
    *puVar12 = unaff_r8;
    puVar12[1] = uVar7;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764b44,0x49);
    fVar15 = fVar17 * 0.0 + 12.5 + fVar4 * 25.0 + fVar5 * 50.0 + 0.0;
    uVar13 = func_0x0c486028(fVar15);
    *(undefined8 *)(puVar12 + 2) = uVar13;
    *puVar12 = unaff_r8;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764b60,0x49);
    *(uint *)(unaff_r7 + 0x14) = (uint)(0.0 < fVar15) * (int)fVar15;
    bVar9 = *(byte *)(unaff_r7 + 0x14);
    if (uVar7 == 0) {
      if (bVar9 == 0) {
        bVar9 = 1;
      }
      if (0x1d < bVar9) {
        bVar9 = 0x1e;
      }
    }
    else {
      if (bVar9 < 0x14) {
        bVar9 = 0x14;
      }
      if (0x31 < bVar9) {
        bVar9 = 0x32;
      }
    }
  }
  else {
    uVar13 = func_0x0c486028(fVar5);
    *(undefined8 *)(puVar12 + 6) = uVar13;
    uVar13 = func_0x0c486028(fVar4);
    *(undefined8 *)(puVar12 + 4) = uVar13;
    uVar13 = func_0x0c486028(fVar17);
    *(undefined8 *)(puVar12 + 2) = uVar13;
    *puVar12 = unaff_r8;
    puVar12[1] = 2;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764b44,0x49);
    fVar15 = fVar17 * 0.0 + 12.5 + fVar4 * 25.0 + fVar5 * 50.0 + 0.0;
    uVar13 = func_0x0c486028(fVar15);
    *(undefined8 *)(puVar12 + 2) = uVar13;
    *puVar12 = unaff_r8;
    func_0x0c18b3e0(2,0x2c764a78,0x2c764b60,0x49);
    *(uint *)(unaff_r7 + 0x14) = (uint)(0.0 < fVar15) * (int)fVar15;
    bVar9 = *(byte *)(unaff_r7 + 0x14);
    if (bVar9 < 0x2d) {
      bVar9 = 0x2d;
    }
    if (0x4f < bVar9) {
      bVar9 = 0x50;
    }
  }
  pfVar11 = (float *)(unaff_r5 + 0x7dc);
  puVar12[8] = (uint)*(byte *)(unaff_r5 + 0x7e8);
  uVar13 = func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x7e4));
  *(undefined8 *)(puVar12 + 6) = uVar13;
  uVar13 = func_0x0c486028(*(undefined4 *)(unaff_r5 + 0x7e0));
  *(undefined8 *)(puVar12 + 4) = uVar13;
  uVar13 = func_0x0c486028(*pfVar11);
  *(undefined8 *)(puVar12 + 2) = uVar13;
  bVar2 = *(byte *)(unaff_r5 + 0x7ec);
  *puVar12 = unaff_r8;
  puVar12[1] = (uint)bVar2;
  func_0x0c18b3e0(2,0x2c764a78,0x2c764b70,0x49);
  uVar7 = (uint)*(byte *)(unaff_r5 + 0x7e8);
  uVar10 = (uint)*(byte *)(unaff_r5 + 0x7ec);
  if (uVar7 == 0x65) {
    if (uVar10 == 0x65) {
      uVar7 = (uint)*(byte *)(unaff_r5 + 0x7d9);
      *(byte *)(unaff_r5 + 0x7e8) = *(byte *)(unaff_r5 + 0x7d9);
      goto LAB_0c4138ce;
    }
    *(byte *)(unaff_r5 + 0x7e8) = *(byte *)(unaff_r5 + 0x7ec);
    uVar7 = uVar10;
  }
  else if (uVar10 == 0x65) {
LAB_0c4138ce:
    fVar16 = (float)(longlong)(int)uVar7 * *(float *)(unaff_r5 + 0x7e4) +
             (*pfVar11 + *(float *)(unaff_r5 + 0x7e0)) * (float)bVar9;
    goto LAB_0c413784;
  }
  fVar16 = (float)bVar9 * *(float *)(unaff_r5 + 0x7e0) + *pfVar11 * (float)(longlong)(int)uVar10 +
           *(float *)(unaff_r5 + 0x7e4) * (float)(longlong)(int)uVar7;
LAB_0c413784:
  *(uint *)(unaff_r7 + 0x14) = (uint)(0.0 < fVar16) * (int)fVar16;
  uVar10 = (uint)*(byte *)(unaff_r7 + 0x14);
  if (uVar7 != 0x1e) {
    bVar9 = *(byte *)(unaff_r7 + 0x14) - (char)uVar7;
    if ((char)bVar9 < '\0') {
      bVar9 = -bVar9;
    }
    if (9 < bVar9) {
      puVar12[1] = uVar10;
      puVar12[2] = uVar7;
      *puVar12 = unaff_r8;
      func_0x0c18b3e0(2,0x2c764a78,0x2c764b90,0x49);
      fVar16 = (float)*(byte *)(unaff_r5 + 0x7e8) * 0.4 + (float)(longlong)(int)uVar10 * 0.6;
      *(uint *)(unaff_r7 + 0x14) = (uint)(0.0 < fVar16) * (int)fVar16;
      uVar10 = (uint)*(byte *)(unaff_r7 + 0x14);
    }
  }
  *(char *)(unaff_r5 + 0x7e8) = (char)uVar10;
  *puVar12 = unaff_r8;
  puVar12[1] = uVar10;
  func_0x0c18b3e0(2,0x2c764a78,0x2c764ba0,0x49);
  bVar9 = *(byte *)(unaff_r5 + 0x7d8);
  if (bVar9 == 0) {
    fVar16 = ((float)(longlong)(int)uVar10 / 40.0) * 25.0 + -6.25;
    *(uint *)(unaff_r7 + 0x14) = (uint)(0.0 < fVar16) * (int)fVar16;
    fVar15 = (float)*(byte *)(unaff_r7 + 0x14) + (fVar15 - (float)(longlong)(int)uVar10) + 0.5;
    *(uint *)(unaff_r7 + 0x14) = (uint)(0.0 < fVar15) * (int)fVar15;
    uVar10 = (uint)*(byte *)(unaff_r7 + 0x14);
  }
  puVar12[1] = uVar10;
  puVar12[2] = (uint)bVar9;
  *puVar12 = unaff_r8;
  func_0x0c18b3e0(2,0x2c764a78,0x2c764bb0,0x49);
  return uVar10;
}


