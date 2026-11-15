//  @ 0xc412118  (thumb)

char FUN_0c412118(undefined4 param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  byte bVar3;
  float *pfVar4;
  char cVar5;
  char *unaff_r4;
  char cVar6;
  int unaff_r5;
  int iVar7;
  float *pfVar8;
  int unaff_r7;
  int iVar9;
  int iVar10;
  int unaff_r10;
  int unaff_r11;
  int iVar11;
  int in_r12;
  int in_lr;
  bool bVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float unaff_s16;
  float fVar19;
  float fVar20;
  
  if (unaff_r5 < in_r12) {
    uVar2 = 0x1037692;
    if (param_4 < 0x84d0eb1) {
      uVar2 = 0xffd21d4f;
    }
    *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  }
  else {
    uVar2 = 0x621a9e;
    if (*(int *)(unaff_r7 + 0xf8) < 0x4f76d99) {
      uVar2 = 0xfff9985b;
    }
    *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
  }
  if (param_3 < 0x18836d5) {
    if (*(int *)(unaff_r7 + 0x14c) < 0x17d3f7b) {
      if (0x13529b8 < param_3) {
        iVar9 = -0x63b34b0;
        goto LAB_0c412610;
      }
      if (0x122a794 < *(int *)(unaff_r7 + 0x14c)) {
        iVar9 = -0x63b34b0;
        if (*(int *)(unaff_r7 + 0x100) < 0x50b52f9) goto LAB_0c412546;
        goto LAB_0c411f48;
      }
      iVar7 = -0x68204b0;
      iVar9 = -0x63b34b0;
      *(undefined4 *)(unaff_r7 + 4) = 0xffb93000;
    }
    else if (*(int *)(unaff_r7 + 0x100) < 0x50b52f9) {
      iVar9 = -0x63c7ba8;
      if (0x13529b8 < param_3) goto LAB_0c412610;
LAB_0c412546:
      *(undefined4 *)(unaff_r7 + 4) = 0xffb95817;
      iVar7 = iVar9 + -0x46a7e9;
    }
    else {
      iVar9 = -0x6246080;
      if (-0x11592560 < param_2) {
        iVar9 = -0x5185e68;
      }
      if (0x13529b8 < param_3) {
LAB_0c412610:
        iVar11 = *(int *)(unaff_r7 + 0xfc);
        if (0x7ea1e00 < iVar11) {
          iVar7 = iVar9 + -0x7cb1c7;
          goto LAB_0c4121c4;
        }
        iVar7 = *(int *)(unaff_r7 + 0x130);
        goto LAB_0c411ab0;
      }
LAB_0c411f48:
      if (*(int *)(unaff_r7 + 0x10c) < 0x3195505) {
        *(undefined4 *)(unaff_r7 + 4) = 0xb4654c;
        iVar7 = iVar9 + 0xb4654c;
      }
      else {
        iVar7 = iVar9 + 0x6b08b;
        *(undefined4 *)(unaff_r7 + 4) = 0x6b08b;
      }
    }
    if (0x11f643c < param_3) {
      if (*(int *)(unaff_r7 + 0xfc) < 0x7ea1e01) {
        iVar7 = *(int *)(unaff_r7 + 0x130);
        goto LAB_0c411ad0;
      }
      iVar7 = iVar7 + -0x3d5330;
      if (0x8175b30 < *(int *)(unaff_r7 + 0xfc)) goto LAB_0c4121ce;
      iVar11 = -0x3d5330;
LAB_0c411af6:
      iVar10 = 0x385b03;
      iVar7 = *(int *)(unaff_r7 + 4) + iVar9 + iVar11;
      goto LAB_0c411b00;
    }
    if (0xf7a22d < param_4) {
      if (*(int *)(unaff_r7 + 0x28) < 0xc083f11) {
        iVar11 = -0xc43;
        if (*(int *)(unaff_r7 + 0x108) < 0x2dc7aa9) {
          iVar11 = 0x8cfb82;
        }
      }
      else {
        iVar11 = -0x44dfb0;
      }
      if (0x114228e < param_3) {
        iVar7 = iVar11 + iVar7;
        if (*(int *)(unaff_r7 + 0xfc) < 0x8175b31) goto LAB_0c411af6;
        iVar10 = -0x440926;
        goto LAB_0c411b08;
      }
LAB_0c411f94:
      if (*(int *)(unaff_r7 + 0x100) < 0x51e4759) {
        iVar10 = -0x41ceed;
        iVar7 = iVar11 + iVar7;
        goto LAB_0c411b00;
      }
      iVar9 = *(int *)(unaff_r7 + 0xf4);
      iVar10 = -0x390662;
      if (iVar9 < 0x805c5b1) {
        iVar10 = 0x69b682;
      }
      if (param_4 < 0xf7a22e) {
        iVar7 = iVar11 + iVar7;
        goto LAB_0c41214e;
      }
      iVar7 = iVar11 + iVar7;
      goto LAB_0c41223e;
    }
    if (0x114228e < param_3) {
      iVar11 = -0x459e26;
      iVar7 = iVar7 + -0x459e26;
      if (*(int *)(unaff_r7 + 0xfc) < 0x8175b31) goto LAB_0c411af6;
      iVar10 = -0x440926;
      goto LAB_0c412234;
    }
    if (0xc47d8f < param_4) {
      iVar11 = -0x459e26;
      goto LAB_0c411f94;
    }
    iVar9 = *(int *)(unaff_r7 + 0xf4);
    iVar10 = -0x44bff3;
    iVar7 = iVar7 + -0x459e26;
LAB_0c41214e:
    if (iVar9 < 0x4d67769) {
      if (*(int *)(unaff_r7 + 0x100) < 0x5920e41) {
        iVar9 = -0x4379cb;
      }
      else {
        iVar9 = -0x465b86;
        if (*(int *)(unaff_r7 + 0x124) < 0x187490a1) {
          iVar9 = 0x7ae925;
        }
      }
      if (0xaf1123 < param_4) goto LAB_0c411b18;
      if (*(int *)(unaff_r7 + 0x28) < 0x5ab32c1) {
        iVar11 = -0x52afe2;
        if (*(int *)(unaff_r7 + 0x124) < 0x1f418d41) {
          iVar11 = 0x6a319c;
        }
      }
      else {
        iVar11 = -0x3f5ab8;
      }
    }
    else {
      iVar9 = -0x425bc0;
      if (0xaf1123 < param_4) goto LAB_0c411b18;
      iVar11 = -0x42c708;
    }
  }
  else {
    iVar11 = *(int *)(unaff_r7 + 0xfc);
    if (iVar11 < 0x7ea1e01) {
      iVar7 = *(int *)(unaff_r7 + 0x130);
      if (param_2 < -0xf51b20f) {
        iVar9 = -0x633fb48;
      }
      else {
        iVar9 = -0x61d0940;
        if (iVar7 < 0x97eb6b1) {
          iVar9 = -0x508f688;
        }
      }
LAB_0c411ab0:
      if (*(int *)(unaff_r7 + 0x138) < 0x9921771) {
        uVar2 = 0xffd909e8;
        if (0x2d658e4 < *(int *)(unaff_r7 + 0x138)) {
          uVar2 = 0xb0cfa7;
        }
        *(undefined4 *)(unaff_r7 + 4) = uVar2;
      }
      else {
        *(undefined4 *)(unaff_r7 + 4) = 0xffc907b3;
      }
LAB_0c411ad0:
      if (iVar7 < 0x97eb6b1) {
        iVar11 = -0x443f61;
        if (*(int *)(unaff_r7 + 0xf4) < 0x7f82df1) {
          iVar11 = 0x903efc;
        }
      }
      else {
        iVar11 = -0x3d8204;
      }
LAB_0c411aee:
      if (param_3 < 0x27cf6c9) goto LAB_0c411af6;
      iVar7 = *(int *)(unaff_r7 + 4) + iVar9 + iVar11;
      if (*(int *)(unaff_r7 + 0x120) < -0x1155229f) {
        iVar10 = -0x50098c;
      }
      else {
        iVar10 = 0x8e99df;
      }
    }
    else {
      iVar7 = -0x6b573df;
      iVar9 = -0x638c218;
LAB_0c4121c4:
      if (iVar11 < 0x8175b31) {
        iVar11 = -0x3d5330;
        *(undefined4 *)(unaff_r7 + 4) = 0xffc0a169;
        goto LAB_0c411aee;
      }
LAB_0c4121ce:
      iVar10 = -0x440926;
    }
LAB_0c411b00:
    if (param_4 < 0xf7a22e) {
LAB_0c412234:
      iVar9 = *(int *)(unaff_r7 + 0xf4);
      goto LAB_0c41214e;
    }
LAB_0c411b08:
    if (*(int *)(unaff_r7 + 0x100) < 0x5148a01) {
      iVar9 = -0x40332c;
    }
    else {
      iVar9 = *(int *)(unaff_r7 + 0xf4);
LAB_0c41223e:
      if (iVar9 < 0x81b09d1) {
        iVar9 = -0x47abe4;
        if (*(int *)(unaff_r7 + 0x130) < 0xa0f3c61) {
          iVar9 = 0x75c894;
        }
      }
      else {
        iVar9 = -0x3a6c11;
      }
    }
LAB_0c411b18:
    if (*(int *)(unaff_r7 + 0x28) < 0xb5e1d31) {
      if (param_2 < -0x1159255f) {
        iVar11 = -0x3bb662;
      }
      else {
        iVar11 = -0x383b98;
        if (*(int *)(unaff_r7 + 0x130) < 0x9b87c71) {
          iVar11 = 0x65f984;
        }
      }
    }
    else {
      iVar11 = -0x3d9767;
    }
  }
  fVar20 = 0.0;
  fVar18 = (float)(longlong)
                  (*(int *)(unaff_r7 + 0xc) +
                  *(int *)(unaff_r7 + 8) + unaff_r10 + *(int *)(unaff_r7 + 0x18) +
                  *(int *)(unaff_r7 + 0x14)) * 1.4901161e-08;
  fVar19 = (float)(longlong)
                  (*(int *)(unaff_r7 + 0x10) +
                  *(int *)(unaff_r7 + 0x1c) + unaff_r11 + *(int *)(unaff_r7 + 0x24) + in_lr +
                  *(int *)(unaff_r7 + 0x20)) * 1.4901161e-08;
  fVar16 = (float)(longlong)(iVar10 + iVar7 + iVar9 + iVar11) * 1.4901161e-08;
  *(float *)(unaff_r7 + 0x78) = fVar19;
  bVar12 = fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18));
  fVar19 = (float)((uint)(fVar19 != fVar18 && bVar12) * (int)fVar19 +
                  (uint)(fVar19 == fVar18 || !bVar12) * (int)fVar18);
  *(float *)(unaff_r7 + 0x74) = fVar18;
  *(float *)(unaff_r7 + 0x7c) = fVar16;
  if ((int)((uint)(fVar19 < fVar16) << 0x1f) < 0) {
    fVar19 = fVar16;
  }
  pfVar8 = (float *)(unaff_r7 + 0x78);
  pfVar4 = *(float **)(unaff_r7 + 0x2c);
  while( true ) {
    uVar2 = func_0x0c486028(fVar18 - fVar19);
    uVar15 = func_0x0c489108(uVar2);
    fVar16 = (float)func_0x0c4866c8((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
    *pfVar4 = fVar16;
    fVar20 = fVar20 + fVar16;
    if (pfVar4 + 1 == (float *)(unaff_r4 + 0x78)) break;
    fVar18 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar4 = pfVar4 + 1;
  }
  fVar19 = *(float *)(unaff_r4 + 0x74);
  fVar18 = *(float *)(unaff_r4 + 0x6c) / fVar20;
  fVar16 = *(float *)(unaff_r4 + 0x70) / fVar20;
  *(float *)(unaff_r4 + 0x6c) = fVar18;
  *(float *)(unaff_r4 + 0x70) = fVar16;
  *(float *)(unaff_r4 + 0x74) = fVar19 / fVar20;
  if (fVar16 == fVar18 || fVar16 < fVar18 != (NAN(fVar16) || NAN(fVar18))) {
    iVar9 = 0;
  }
  else {
    iVar9 = 4;
  }
  if ((int)((uint)(*(float *)(iVar9 + *(int *)(unaff_r7 + 0x2c)) < fVar19 / fVar20) << 0x1f) < 0) {
    iVar9 = 2;
  }
  else if (fVar16 == fVar18 || fVar16 < fVar18 != (NAN(fVar16) || NAN(fVar18))) {
    iVar9 = 0;
  }
  else {
    iVar9 = 1;
  }
  fVar19 = (float)func_0x0c3f0dec(*(undefined4 *)(unaff_r4 + 0x8c),0x18);
  fVar16 = (float)func_0x0c3f0dec(*(undefined4 *)(unaff_r4 + 0x90),0x18);
  fVar18 = (float)func_0x0c3f0dec(*(undefined4 *)(unaff_r4 + 0x94),0x18);
  fVar20 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x8c) + 0x24,10);
  fVar13 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x24,10);
  fVar14 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x24,10);
  if ((((int)((uint)(fVar20 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar13 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar14 < 0.1) << 0x1f) < 0)) {
    iVar9 = 0;
    unaff_r4[0x70] = '\0';
    unaff_r4[0x71] = '\0';
    unaff_r4[0x72] = '\0';
    unaff_r4[0x73] = '\0';
    unaff_r4[0x6c] = '\0';
    unaff_r4[0x6d] = '\0';
    unaff_r4[0x6e] = -0x80;
    unaff_r4[0x6f] = '?';
    unaff_r4[0x74] = '\0';
    unaff_r4[0x75] = '\0';
    unaff_r4[0x76] = '\0';
    unaff_r4[0x77] = '\0';
  }
  pfVar8 = *(float **)(unaff_r4 + 0x8c);
  fVar20 = 0.0;
  pfVar4 = pfVar8;
  do {
    fVar13 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar20 = fVar20 + fVar13;
  } while (pfVar4 != pfVar8 + 0x18);
  bVar3 = 0;
  pfVar4 = pfVar8 + 1;
  do {
    pfVar1 = pfVar4 + -1;
    fVar13 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    if ((int)((uint)((*pfVar1 - fVar20 / 24.0) * (fVar13 - fVar20 / 24.0) < -0.1) << 0x1f) < 0) {
      bVar3 = bVar3 + 1;
    }
  } while (pfVar4 != pfVar8 + 0x18);
  if (7 < bVar3) {
    iVar9 = 0;
    unaff_r4[0x70] = '\0';
    unaff_r4[0x71] = '\0';
    unaff_r4[0x72] = '\0';
    unaff_r4[0x73] = '\0';
    unaff_r4[0x6c] = '\0';
    unaff_r4[0x6d] = '\0';
    unaff_r4[0x6e] = -0x80;
    unaff_r4[0x6f] = '?';
    unaff_r4[0x74] = '\0';
    unaff_r4[0x75] = '\0';
    unaff_r4[0x76] = '\0';
    unaff_r4[0x77] = '\0';
  }
  fVar20 = (float)func_0x0c3f0dec(pfVar8 + 0x10,8);
  fVar13 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x40,8);
  fVar14 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x40,8);
  if ((((int)((uint)(fVar20 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar13 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar14 < 0.2) << 0x1f) < 0)) {
    unaff_r4[0x70] = '\0';
    unaff_r4[0x71] = '\0';
    unaff_r4[0x72] = '\0';
    unaff_r4[0x73] = '\0';
    unaff_r4[0x6c] = '\0';
    unaff_r4[0x6d] = '\0';
    unaff_r4[0x6e] = -0x80;
    unaff_r4[0x6f] = '?';
    unaff_r4[0x74] = '\0';
    unaff_r4[0x75] = '\0';
    unaff_r4[0x76] = '\0';
    unaff_r4[0x77] = '\0';
    if (((unaff_s16 == 1800.0 || unaff_s16 < 1800.0 != NAN(unaff_s16)) ||
        (fVar19 == 6.0 || fVar19 < 6.0 != NAN(fVar19))) ||
       (fVar16 == 6.0 || fVar16 < 6.0 != NAN(fVar16))) {
      iVar9 = *(int *)(unaff_r4 + 0x8c);
    }
    else {
      iVar9 = 0;
LAB_0c41107c:
      if (-1 < (int)((uint)(fVar18 < 5.0) << 0x1f)) goto LAB_0c411728;
      func_0x0c486028(fVar18);
      func_0x0c486028(fVar16);
      func_0x0c486028(fVar19);
      func_0x0c18b3e0(2,0x2c764538,0x2c764a0c,0x49);
      iVar9 = *(int *)(unaff_r4 + 0x8c);
      unaff_r4[0x70] = '\0';
      unaff_r4[0x71] = '\0';
      unaff_r4[0x72] = '\0';
      unaff_r4[0x73] = '\0';
      unaff_r4[0x6c] = '\0';
      unaff_r4[0x6d] = '\0';
      unaff_r4[0x6e] = -0x80;
      unaff_r4[0x6f] = '?';
      unaff_r4[0x74] = '\0';
      unaff_r4[0x75] = '\0';
      unaff_r4[0x76] = '\0';
      unaff_r4[0x77] = '\0';
    }
    func_0x0c3f0dec(iVar9 + 0x2c,0xd);
    func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x2c,0xd);
    func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x2c,0xd);
LAB_0c411762:
    fVar19 = *(float *)(unaff_r4 + 0x70);
    fVar18 = *(float *)(unaff_r4 + 0x6c);
    fVar16 = *(float *)(unaff_r4 + 0x74);
    if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
      cVar6 = '\0';
    }
    else {
      cVar6 = '\x01';
    }
  }
  else {
    if (((unaff_s16 != 1800.0 && unaff_s16 < 1800.0 == NAN(unaff_s16)) &&
        (fVar19 != 6.0 && fVar19 < 6.0 == NAN(fVar19))) &&
       (fVar16 != 6.0 && fVar16 < 6.0 == NAN(fVar16))) goto LAB_0c41107c;
LAB_0c411728:
    fVar20 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x8c) + 0x2c,0xd);
    fVar13 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x90) + 0x2c,0xd);
    fVar14 = (float)func_0x0c3f0dec(*(int *)(unaff_r4 + 0x94) + 0x2c,0xd);
    if (iVar9 == 1) {
      fVar17 = fVar18 - fVar16;
      if ((fVar17 != 5.0 && fVar17 < 5.0 == NAN(fVar17)) ||
         ((((int)((uint)(fVar19 < 0.5) << 0x1f) < 0 && ((int)((uint)(fVar16 < 1.2) << 0x1f) < 0)) &&
          ((int)((uint)(fVar16 * 2.5 < fVar18) << 0x1f) < 0)))) goto LAB_0c4118a0;
      goto LAB_0c411762;
    }
    if ((iVar9 != 2) ||
       ((fVar17 = fVar14 - fVar13, fVar17 == 5.0 || fVar17 < 5.0 != NAN(fVar17) &&
        (((-1 < (int)((uint)(fVar20 < 0.5) << 0x1f) || (-1 < (int)((uint)(fVar13 < 1.2) << 0x1f)))
         || (-1 < (int)((uint)(fVar13 * 2.5 < fVar14) << 0x1f))))))) goto LAB_0c411762;
LAB_0c4118a0:
    func_0x0c486028(fVar14);
    func_0x0c486028(fVar13);
    func_0x0c486028(fVar20);
    func_0x0c486028(fVar18);
    func_0x0c486028(fVar16);
    func_0x0c486028(fVar19);
    func_0x0c18b3e0(2,0x2c764538,0x2c764a28,0x49);
    fVar16 = 0.0;
    fVar18 = 1.0;
    cVar6 = '\0';
    unaff_r4[0x6c] = '\0';
    unaff_r4[0x6d] = '\0';
    unaff_r4[0x6e] = -0x80;
    unaff_r4[0x6f] = '?';
    unaff_r4[0x70] = '\0';
    unaff_r4[0x71] = '\0';
    unaff_r4[0x72] = '\0';
    unaff_r4[0x73] = '\0';
    unaff_r4[0x74] = '\0';
    unaff_r4[0x75] = '\0';
    unaff_r4[0x76] = '\0';
    unaff_r4[0x77] = '\0';
    fVar19 = fVar16;
  }
  cVar5 = unaff_r4[4];
  iVar9 = *(int *)(unaff_r7 + 0x2c);
  bVar12 = cVar5 != -1;
  if (bVar12) {
    cVar5 = cVar5 + '\x01';
  }
  if (bVar12) {
    unaff_r4[4] = cVar5;
  }
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    iVar7 = 0;
  }
  else {
    iVar7 = 4;
  }
  fVar20 = *(float *)(iVar9 + iVar7);
  if ((int)((uint)(fVar20 < fVar16) << 0x1f) < 0) {
    if ((unaff_r4[0x89] == '\0') || ((int)((uint)(fVar16 < 0.49) << 0x1f) < 0)) {
LAB_0c4117e4:
      *unaff_r4 = '\0';
      unaff_r4[2] = '\0';
      unaff_r4[3] = '\0';
      return '\0';
    }
    if (*unaff_r4 != '\x02') {
      unaff_r4[2] = '\0';
      unaff_r4[3] = '\0';
      *unaff_r4 = '\x02';
      return '\0';
    }
    unaff_r4[3] = unaff_r4[3] + '\x01';
    cVar5 = '\x02';
    if (unaff_r4[2] != '\0') {
      *unaff_r4 = '\x02';
      return '\0';
    }
  }
  else {
    if ((fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) ||
       ((int)((uint)(fVar20 < 0.495) << 0x1f) < 0)) goto LAB_0c4117e4;
    if (*unaff_r4 == cVar6) {
      unaff_r4[3] = unaff_r4[3] + '\x01';
      if (unaff_r4[2] != '\0') goto LAB_0c41114c;
      cVar5 = cVar6;
      if (cVar6 == '\0') goto LAB_0c41181a;
    }
    else {
      unaff_r4[2] = '\0';
      unaff_r4[3] = '\0';
      if (cVar6 == '\0') goto LAB_0c41114c;
    }
    cVar6 = '\x01';
    cVar5 = '\x01';
    if (unaff_r4[0x88] == '\0') goto LAB_0c41114c;
  }
LAB_0c41181a:
  cVar6 = cVar5;
  if (unaff_r4[3] == '\0') {
LAB_0c41114c:
    *unaff_r4 = cVar6;
    return '\0';
  }
  if (unaff_r4[1] == cVar6) {
    if ((byte)unaff_r4[4] < 0xd) {
      *unaff_r4 = cVar6;
      return '\0';
    }
  }
  else if ((byte)unaff_r4[4] < 7) goto LAB_0c41114c;
  unaff_r4[1] = cVar6;
  *unaff_r4 = cVar6;
  unaff_r4[2] = '\x01';
  unaff_r4[4] = '\0';
  func_0x0c18b3e0(2,0x2c764538,0x2c764a58,0x49);
  return cVar6;
}


