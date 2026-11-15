//  @ 0xc1adf24  (thumb)

void FUN_0c1adf24(void)

{
  bool bVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint *puVar15;
  ushort *puVar16;
  char cVar17;
  byte bVar18;
  uint in_r3;
  uint uVar19;
  float *pfVar20;
  undefined4 *puVar21;
  int unaff_r4;
  undefined4 uVar22;
  uint unaff_r5;
  uint uVar23;
  ushort *unaff_r6;
  int unaff_r7;
  uint uVar24;
  int unaff_r10;
  uint *puVar25;
  int unaff_r11;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s14;
  float extraout_s14_00;
  float in_s15;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  uint *puVar26;
  
  if (((10 < in_r3) &&
      (*(float *)(unaff_r7 + 200) < in_s15 == (NAN(*(float *)(unaff_r7 + 200)) || NAN(in_s15)))) &&
     (((fVar28 = (float)unaff_d8, fVar28 <= 200.0 && (unaff_s18 <= 10.0)) ||
      ((unaff_s18 != 0.0 && unaff_s18 < 0.0 == NAN(unaff_s18) && (unaff_s18 * fVar28 <= 80.0)))))) {
    uVar24 = (uint)*(byte *)(unaff_r4 + 0x39);
    *(uint *)(unaff_r4 + (uVar24 + 8) * 8) = unaff_r5;
    *(int *)(unaff_r4 + (uVar24 + 8) * 8 + 4) = unaff_r10;
    uVar19 = (uVar24 + 5) % 6;
    iVar11 = uVar19 + 8;
    iVar8 = *(int *)(unaff_r4 + iVar11 * 8 + 4);
    uVar12 = *(uint *)(unaff_r4 + iVar11 * 8);
    uVar22 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    if (uVar12 == 0 && iVar8 == 0) {
LAB_0c1ae0bc:
      if ((int)((uint)(fVar28 < 8.5) << 0x1f) < 0) {
        unaff_d8 = CONCAT44(uVar22,0x41080000);
      }
    }
    else {
      iVar11 = unaff_r4 + uVar19 * 4;
      fVar30 = *(float *)(iVar11 + 0x70);
      if ((fVar30 == 1.0 || fVar30 < 1.0 != NAN(fVar30)) ||
         (-1 < (int)((uint)(fVar30 < 6.0) << 0x1f))) goto LAB_0c1ae0bc;
      fVar27 = *(float *)(iVar11 + 0x88);
      fVar3 = (float)func_0x0c4868f8(unaff_r5 - uVar12,
                                     (unaff_r10 - iVar8) - (uint)(unaff_r5 < uVar12));
      fVar3 = (fVar3 * 1.5) / 1000.0 + fVar27;
      fVar3 = fVar3 / (fVar3 + fVar28);
      unaff_s18 = fVar3 * unaff_s18 + fVar30 * (1.0 - fVar3);
      fVar28 = fVar27 * 0.2 + fVar28 * 0.8;
      unaff_d8 = CONCAT44(uVar22,fVar28);
      if ((int)((uint)(fVar28 < 8.5) << 0x1f) < 0) {
        unaff_d8 = CONCAT44(uVar22,0x41080000);
      }
    }
    iVar8 = unaff_r4 + uVar24 * 4;
    *(float *)(iVar8 + 0x70) = unaff_s18;
    *(int *)(iVar8 + 0x88) = (int)unaff_d8;
    *(char *)(unaff_r4 + 0x39) = (char)(uVar24 + 1) + (char)((uVar24 + 1) / 6) * -6;
  }
  fVar28 = (float)((ulonglong)unaff_d8 >> 0x20);
  uVar19 = *(uint *)(unaff_r4 + 8);
  uVar12 = *(uint *)(unaff_r4 + 0xc);
  if (uVar19 == 0 && uVar12 == 0) {
    fVar30 = 0.0;
    iVar8 = *(byte *)(unaff_r4 + 0x39) + 8;
    if (*(int *)(unaff_r4 + iVar8 * 8) == 0 && *(int *)(unaff_r4 + iVar8 * 8 + 4) == 0) {
      *(undefined4 *)(unaff_r4 + 0x10) = 0;
    }
    else {
      bVar18 = 0;
      pfVar9 = (float *)(unaff_r4 + 0x70);
      piVar13 = (int *)(unaff_r4 + 0x38);
      do {
        piVar2 = piVar13 + 2;
        if (*piVar2 != 0 || piVar13[3] != 0) {
          bVar18 = bVar18 + 1;
          fVar30 = fVar30 + *pfVar9;
        }
        pfVar9 = pfVar9 + 1;
        piVar13 = piVar2;
      } while ((int *)(unaff_r4 + 0x68) != piVar2);
      *(float *)(unaff_r4 + 0x10) = fVar30 / (float)bVar18;
    }
  }
  else {
    fVar30 = *(float *)(unaff_r4 + 0x2c);
    if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
      func_0x0c400248();
    }
    else {
      uVar14 = (int)(((uint)*(byte *)(unaff_r4 + 0x39) - (uint)*(byte *)(unaff_r4 + 0x38)) + 5) % 6
               & 0xff;
      iVar8 = uVar14 + 8;
      uVar24 = *(uint *)(unaff_r4 + iVar8 * 8);
      uVar23 = *(uint *)(unaff_r4 + iVar8 * 8 + 4);
      if (uVar12 < uVar23 || uVar23 - uVar12 < (uint)(uVar19 <= uVar24)) {
        if (uVar23 - uVar12 == (uint)(uVar24 < uVar19) &&
            (uint)(1999 < uVar24 - uVar19) <= (uVar23 - uVar12) - (uint)(uVar24 < uVar19))
        goto LAB_0c1ae138;
      }
      else if ((uVar12 - uVar23 == (uint)(uVar19 < uVar24) &&
                (uint)(1999 < uVar19 - uVar24) <= (uVar12 - uVar23) - (uint)(uVar19 < uVar24)) &&
              (uVar24 != 0 || uVar23 != 0)) {
LAB_0c1ae138:
        iVar8 = unaff_r4 + uVar14 * 4;
        fVar3 = fVar30 * *(float *)(unaff_r4 + 0x24);
        fVar3 = fVar3 / (*(float *)(iVar8 + 0x88) + fVar30 * fVar3);
        fVar27 = *(float *)(unaff_r4 + 0x14) +
                 fVar3 * (*(float *)(iVar8 + 0x70) - *(float *)(unaff_r4 + 0x10));
        *(float *)(unaff_r4 + 0x24) = *(float *)(unaff_r4 + 0x24) * (-fVar30 * fVar3 + 1.0);
        fVar30 = *(float *)(unaff_r4 + 0x28) - 0.001;
        if ((int)((uint)(fVar30 < 0.001) << 0x1f) < 0) {
          fVar30 = 0.001;
        }
        *(float *)(unaff_r4 + 0x28) = fVar30;
        *(float *)(unaff_r4 + 0x14) = fVar27;
        *(float *)(unaff_r4 + 0x30) = *(float *)(unaff_r4 + 0x30) + fVar27;
        func_0x0c400248();
        *(undefined4 *)(unaff_r4 + 0x14) = 0;
      }
    }
  }
  func_0x0c4349f0(unaff_r4 + 0xa0,unaff_r7 + 0x90,0x48);
  iVar8 = *(int *)(unaff_r6 + 0x114);
  if (iVar8 == 0) {
    uVar22 = 1;
    goto LAB_0c1ad294;
  }
  *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(iVar8 + 8);
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(iVar8 + 0xc);
  if (*(int *)(unaff_r7 + 0x20) == 0 && *(int *)(unaff_r7 + 0x10) == 0) {
    uVar22 = 9;
    goto LAB_0c1ad294;
  }
  fVar30 = *(float *)(iVar8 + 0x10);
  if ((int)((uint)(fVar30 < 0.0) << 0x1f) < 0) {
    fVar30 = 0.0;
  }
  else if ((int)((uint)(fVar30 < 8.0) << 0x1f) < 0) {
    if ((int)((uint)(fVar30 < 0.3) << 0x1f) < 0) {
      fVar30 = 0.0;
    }
  }
  else {
    fVar30 = 8.0;
  }
  fVar3 = extraout_s13_00;
  if (((*(int *)(iVar8 + 0xf0) != 0 || *(int *)(iVar8 + 0xf4) != 0) &&
      (fVar28 = *(float *)(iVar8 + 0xfc), fVar28 != 0.0 && fVar28 < 0.0 == NAN(fVar28))) &&
     (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30))) {
    uVar34 = func_0x0c486028(fVar30);
    uVar22 = (undefined4)((ulonglong)uVar34 >> 0x20);
    uVar35 = func_0x0c486028(fVar28);
    uVar7 = (undefined4)((ulonglong)uVar35 >> 0x20);
    uVar36 = func_0x0c485d6c((int)uVar35,uVar7,0x33333333,0x3fe33333);
    iVar11 = func_0x0c4865f8((int)uVar34,uVar22,(int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
    if (iVar11 == 0) {
      uVar35 = func_0x0c485d68((int)uVar35,uVar7,0x33333333,0x3fe33333);
      uVar12 = func_0x0c4865bc((int)uVar34,uVar22,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
      fVar3 = extraout_s13_01;
      if ((uVar12 != 0) &&
         (uVar12 = (uint)(char)(*(char *)(iVar8 + 0x108) + -1),
         (int)(uVar12 + 1) < 0 == SCARRY4(uVar12,1))) {
        uVar12 = 0xffffffff;
      }
    }
    else {
      uVar12 = (uint)(char)(*(char *)(iVar8 + 0x108) + '\x01');
      fVar3 = extraout_s13;
      if ((int)uVar12 < 1) {
        uVar12 = 1;
      }
    }
    *(char *)(iVar8 + 0x108) = (char)uVar12;
    if (((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f) & 0xff) < 3) {
      fVar30 = (float)((uint)(uVar12 == 0) * (int)fVar30 + (uint)(uVar12 != 0) * (int)fVar28);
    }
    else {
      *(undefined1 *)(iVar8 + 0x108) = 0;
    }
  }
  if (*(float *)(iVar8 + 0x2c) == 0.0) {
    fVar27 = 0.0;
  }
  else {
    fVar28 = *(float *)(iVar8 + 0x30);
    fVar27 = 0.35;
    if ((-1 < (int)((uint)(fVar28 < 0.35) << 0x1f)) &&
       (fVar27 = fVar28, -1 < (int)((uint)(fVar28 < 2.0) << 0x1f))) {
      fVar27 = 2.0;
    }
  }
  fVar28 = *(float *)(iVar8 + 0x2c) * 60.0;
  *(float *)(iVar8 + 0xfc) = fVar30;
  *(float *)(iVar8 + 0xf8) = fVar28;
  *(float *)(iVar8 + 0x100) = fVar27;
  *(undefined4 *)(unaff_r7 + 0x38) = 0xbf800000;
  *(undefined4 *)(iVar8 + 0xf0) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(iVar8 + 0xf4) = *(undefined4 *)(unaff_r7 + 0x10);
  if ((*unaff_r6 < 0x10) && (-1 < (-0x8037 >> (*unaff_r6 & 0xff)) << 0x1f)) {
    fVar3 = *(float *)(unaff_r6 + 0x104);
    fVar29 = *(float *)(unaff_r6 + 0x118);
    fVar31 = fVar28 + -*(float *)(unaff_r6 + 0x100) * 60.0;
    if (fVar3 == fVar29 || fVar3 < fVar29 != (NAN(fVar3) || NAN(fVar29))) {
      fVar3 = 0.0;
    }
    else {
      uVar12 = *(uint *)(unaff_r6 + 0x11c);
      uVar19 = *(uint *)(unaff_r6 + 0x11e);
      if ((*(uint *)(unaff_r7 + 0x30) < uVar19 ||
           uVar19 - *(uint *)(unaff_r7 + 0x30) < (uint)(*(uint *)(unaff_r7 + 0x34) <= uVar12)) ||
         (uVar12 == 0 && uVar19 == 0)) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = (float)func_0x0c4868f8(*(uint *)(unaff_r7 + 0x34) - uVar12,
                                       (*(int *)(unaff_r7 + 0x30) - uVar19) -
                                       (uint)(*(uint *)(unaff_r7 + 0x34) < uVar12));
        fVar4 = fVar4 / 1000.0;
      }
      fVar4 = (fVar3 - fVar29) / fVar4;
      puVar15 = *(uint **)(unaff_r6 + 0x120);
      bVar1 = fVar4 < 4.5 == NAN(fVar4);
      fVar3 = (float)((uint)(fVar4 != 4.5 && bVar1) * 0x40900000 +
                     (uint)(fVar4 == 4.5 || !bVar1) * (int)fVar4);
      if (puVar15 != (uint *)0x0) {
        pfVar9 = (float *)(puVar15 + 1);
        uVar12 = *puVar15;
        if (uVar12 == 0) {
          do {
            *pfVar9 = fVar3;
            pfVar9 = pfVar9 + 1;
          } while ((float *)(puVar15 + 0x3e) != pfVar9);
        }
        else {
          do {
            pfVar20 = pfVar9 + 1;
            *pfVar9 = pfVar9[1];
            pfVar9 = pfVar20;
          } while ((float *)(puVar15 + 0x3d) != pfVar20);
          puVar15[0x3d] = (uint)fVar3;
        }
        uVar34 = 0;
        uVar12 = uVar12 + 1;
        *puVar15 = uVar12;
        puVar25 = puVar15 + 1;
        do {
          puVar26 = puVar25 + 1;
          uVar35 = func_0x0c486028(*puVar25);
          uVar35 = func_0x0c4860d8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x4fbcda38,
                                   0x3f90c971);
          uVar34 = func_0x0c485d6c((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                                   (int)((ulonglong)uVar35 >> 0x20));
          puVar25 = puVar26;
        } while (puVar15 + 0x3e != puVar26);
        if (0x1d < uVar12) {
          fVar3 = (float)func_0x0c4866c8();
        }
      }
    }
    uVar24 = *(uint *)(unaff_r7 + 0x34);
    *(undefined4 *)(unaff_r6 + 0x118) = *(undefined4 *)(unaff_r6 + 0x104);
    fVar29 = (fVar28 / 60.0) * fVar27;
    *(undefined4 *)(unaff_r6 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x34);
    fVar4 = *(float *)(unaff_r6 + 0x100) * *(float *)(unaff_r6 + 0x102);
    *(undefined4 *)(unaff_r6 + 0x11e) = *(undefined4 *)(unaff_r7 + 0x30);
    uVar19 = *(uint *)(unaff_r6 + 0x18);
    iVar8 = *(int *)(unaff_r6 + 0x1a);
    uVar12 = iVar8 + (uint)(0xffffec77 < uVar19);
    if (*(uint *)(unaff_r7 + 0x30) < uVar12 ||
        uVar12 - *(uint *)(unaff_r7 + 0x30) < (uint)(uVar24 <= uVar19 + 5000)) {
      uVar22 = *(undefined4 *)(unaff_r6 + 0x122);
      *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r6 + 0x2a);
      func_0x0c401e38(uVar22,unaff_r7 + 0x38);
    }
    else if (((uVar19 != 0 || iVar8 != 0) &&
             (uVar12 = iVar8 + (uint)(0xffffb1df < uVar19),
             uVar12 < *(uint *)(unaff_r7 + 0x30) ||
             *(uint *)(unaff_r7 + 0x30) - uVar12 <
             (uint)(uVar19 + 20000 <= *(uint *)(unaff_r7 + 0x34)))) &&
            (*(int *)(unaff_r6 + 0x122) != 0)) {
      func_0x0c4349c0(*(int *)(unaff_r6 + 0x122),0,0x58);
    }
    fVar32 = *(float *)(unaff_r7 + 0x38);
    uVar34 = func_0x0c486028(fVar32);
    uVar7 = (undefined4)((ulonglong)uVar34 >> 0x20);
    uVar22 = (undefined4)uVar34;
    fVar33 = *(float *)(unaff_r6 + 0x108);
    if (((ushort)(*unaff_r6 - 1) < 2) || ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0)) {
      iVar8 = func_0x0c4865f8(uVar22,uVar7,0x9999999a,0x40059999);
      uVar35 = uVar34;
      if (iVar8 != 0) {
LAB_0c1ae372:
        uVar34 = func_0x0c4860d8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0xcccccccd,0x3feccccc)
        ;
        uVar35 = func_0x0c486028(fVar30);
        uVar22 = 0x9999999a;
        uVar7 = 0x3fb99999;
        goto LAB_0c1ae388;
      }
      uVar35 = func_0x0c486028(fVar3);
      uVar10 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uVar5 = (undefined4)uVar35;
      iVar8 = func_0x0c4865e4(uVar5,uVar10,0x9999999a);
      if ((iVar8 != 0) && (iVar8 = func_0x0c4865e4(uVar22,uVar7,0x9999999a), iVar8 != 0)) {
        if (((int)((uint)(fVar32 < fVar3) << 0x1f) < 0) &&
           ((int)((uint)(fVar29 < fVar32) << 0x1f) < 0)) {
          uVar34 = func_0x0c4860d8(uVar5,uVar10,0xcccccccd,0x3feccccc);
          uVar22 = func_0x0c4860d8(uVar22,uVar7,0x9999999a,0x3fb99999);
        }
        else {
          uVar36 = func_0x0c486028(fVar29);
          uVar22 = func_0x0c4860d8((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0x9999999a,
                                   0x3fb99999);
          if (fVar3 == 3.5 || fVar3 < 3.5 != NAN(fVar3)) {
            uVar34 = uVar35;
          }
          uVar34 = func_0x0c4860d8((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0xcccccccd,
                                   0x3feccccc);
        }
        goto LAB_0c1ae44c;
      }
      if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
        fVar6 = fVar30;
        if (fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) {
          if (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29)) goto LAB_0c1ae372;
          uVar34 = func_0x0c4860d8(uVar5,uVar10,0x66666666,0x3fee6666);
          uVar35 = func_0x0c486028(fVar29);
          uVar22 = 0x9999999a;
          uVar7 = 0x3fa99999;
LAB_0c1ae584:
          uVar22 = func_0x0c4860d8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar22,uVar7);
          goto LAB_0c1ae53a;
        }
        goto LAB_0c1ae5c8;
      }
      if ((fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) ||
         (fVar29 == 0.0 || fVar29 < 0.0 != NAN(fVar29))) {
        fVar6 = (float)((uint)(fVar30 == 0.0) * (int)fVar32 + (uint)(fVar30 != 0.0) * (int)fVar30);
        goto LAB_0c1ae5c8;
      }
      fVar3 = fVar32 - fVar3;
      if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
        if (fVar3 != -1.0 && fVar3 < -1.0 == NAN(fVar3)) goto LAB_0c1ae504;
LAB_0c1ae568:
        uVar34 = func_0x0c4860d8(uVar22,uVar7,0,0x3fe00000);
        uVar35 = func_0x0c486028(fVar29);
        uVar22 = 0;
        uVar7 = 0x3fe00000;
        goto LAB_0c1ae584;
      }
      if (-1 < (int)((uint)(fVar3 < 1.0) << 0x1f)) goto LAB_0c1ae568;
LAB_0c1ae504:
      fVar3 = fVar29 + 1.0;
      if (fVar32 == fVar3 || fVar32 < fVar3 != (NAN(fVar32) || NAN(fVar3))) goto LAB_0c1ae568;
      uVar34 = func_0x0c4860d8(uVar5,uVar10,0,0x3fe00000);
      uVar22 = func_0x0c4860d8(uVar22,uVar7,0,0x3fe00000);
LAB_0c1ae53a:
      func_0x0c485d6c((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),uVar22);
      fVar6 = (float)func_0x0c4866c8();
LAB_0c1ae546:
      if (fVar4 == 0.0) {
        bVar1 = fVar30 < 0.0 == NAN(fVar30);
        fVar6 = (float)((uint)(fVar30 != 0.0 && bVar1) * (int)fVar30 +
                       (uint)(fVar30 == 0.0 || !bVar1) * (int)fVar6);
      }
    }
    else {
      uVar34 = func_0x0c486028(fVar3 * 0.4);
      uVar35 = func_0x0c4860d8(uVar22,uVar7,0x33333333,0x3fe33333);
      uVar34 = func_0x0c485d6c((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),(int)uVar35,
                               (int)((ulonglong)uVar35 >> 0x20));
      uVar34 = func_0x0c4860d8((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),0x9999999a,0x3fd99999);
      uVar35 = func_0x0c486028(fVar29);
      uVar22 = 0x33333333;
      uVar7 = 0x3fe33333;
LAB_0c1ae388:
      uVar22 = func_0x0c4860d8((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar22,uVar7);
LAB_0c1ae44c:
      func_0x0c485d6c((int)uVar34,(int)((ulonglong)uVar34 >> 0x20),uVar22);
      fVar6 = (float)func_0x0c4866c8();
LAB_0c1ae5c8:
      if (fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29)) goto LAB_0c1ae546;
    }
    if (fVar28 != 0.0 && fVar28 < 0.0 == NAN(fVar28)) {
      if (fVar31 == 0.0 || fVar31 < 0.0 != NAN(fVar31)) {
        bVar1 = fVar31 <= -20.0;
      }
      else if (fVar31 < 20.0 == NAN(fVar31)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      fVar6 = (float)((uint)!bVar1 * (int)fVar6 + (uint)bVar1 * (int)fVar30);
      if (((((fVar33 != 0.0 && fVar33 < 0.0 == NAN(fVar33)) &&
            (fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29))) &&
           (fVar4 != 0.0 && fVar4 < 0.0 == NAN(fVar4))) && ((fVar6 <= 0.0 && (fVar30 == 0.0)))) &&
         (fVar32 <= 0.0)) {
        fVar6 = fVar33;
      }
    }
    *(float *)(unaff_r7 + 0x80) = fVar6;
    if ((((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) && (fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30))
        ) && ((fVar30 + 0.5 <= fVar33 && (fVar30 == fVar6)))) {
      *(float *)(unaff_r7 + 0x80) = fVar33;
    }
    fVar3 = *(float *)(unaff_r6 + 0x126);
    fVar30 = *(float *)(unaff_r6 + 0x128);
    iVar8 = *(int *)(unaff_r6 + 0x12e);
    *(undefined4 *)(unaff_r6 + 0x128) = *(undefined4 *)(unaff_r6 + 0x12a);
    *(float *)(unaff_r6 + 0x124) = fVar3;
    *(float *)(unaff_r6 + 0x126) = fVar30;
    *(undefined4 *)(unaff_r6 + 0x12a) = *(undefined4 *)(unaff_r6 + 300);
    uVar22 = *(undefined4 *)(unaff_r7 + 0x80);
    *(uint *)(unaff_r6 + 0x12e) = iVar8 + 1U;
    uVar12 = iVar8 + 1U & 0xffff;
    *(undefined4 *)(unaff_r6 + 300) = uVar22;
    if (1 < uVar12) {
      if (uVar12 == 2) {
        fVar3 = fVar3 + fVar30;
        fVar30 = 0.5;
        fVar3 = fVar3 * 0.5;
      }
      else {
        if (4 < uVar12) {
          uVar12 = 5;
        }
        func_0x0c4349c0(unaff_r7 + 0x3c,0,0x14);
        puVar16 = unaff_r6 + 0x124;
        puVar21 = (undefined4 *)(unaff_r7 + 0x3c);
        do {
          *puVar21 = *(undefined4 *)puVar16;
          iVar8 = *(int *)(unaff_r7 + 0x2c) + 1;
          *(int *)(unaff_r7 + 0x2c) = iVar8;
          puVar16 = puVar16 + 2;
          puVar21 = puVar21 + 1;
        } while (iVar8 < (int)uVar12);
        func_0x0c400958(unaff_r7 + 0x3c,uVar12);
        fVar3 = *(float *)(unaff_r7 + ((int)uVar12 >> 1) * 4 + 0x3c);
        fVar30 = extraout_s14_00;
      }
    }
    if ((fVar28 == 0.0) || (fVar29 == 0.0)) {
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
    }
    else {
      *(float *)(unaff_r7 + 0x80) = fVar3;
    }
    puVar15 = *(uint **)(unaff_r6 + 0x13a);
    fVar3 = *(float *)(unaff_r7 + 0x80);
    uVar12 = *puVar15 + 1;
    puVar15[*puVar15 % 3 + 1] = (uint)fVar3;
    *puVar15 = uVar12;
    if (uVar12 == 0) {
      fVar3 = 0.0;
    }
    else if (2 < uVar12) {
      *(uint *)(unaff_r7 + 0x3c) = puVar15[1];
      *(uint *)(unaff_r7 + 0x40) = puVar15[2];
      *(uint *)(unaff_r7 + 0x44) = puVar15[3];
      func_0x0c400958(unaff_r7 + 0x3c);
      fVar3 = *(float *)(unaff_r7 + 0x40);
      fVar30 = extraout_s14;
    }
    fVar4 = 0.01;
    iVar8 = (uint)(fVar3 < 0.01) << 0x1f;
    if (-1 < iVar8) {
      fVar30 = 1.0;
    }
    if (iVar8 < 0) {
      fVar4 = 0.0;
    }
    if (-1 < iVar8) {
      fVar4 = fVar30 / fVar3;
    }
    *(float *)(unaff_r7 + 0x80) = fVar3;
    *(float *)(unaff_r7 + 0x6c) = fVar4;
    fVar30 = 0.0001;
    if ((int)((uint)(*(float *)(unaff_r6 + 0x160) < 0.0) << 0x1f) < 0) {
      *(float *)(unaff_r6 + 0x160) = fVar28;
    }
    fVar4 = *(float *)(unaff_r6 + 0x100) * 60.0;
    if (fVar29 == 0.0001 || fVar29 < 0.0001 != NAN(fVar29)) {
LAB_0c1aed00:
      fVar30 = 0.0;
      fVar29 = fVar30;
    }
    else {
      if (fVar28 != 0.0001 && fVar28 < 0.0001 == NAN(fVar28)) {
        fVar30 = 6000.0;
      }
      if (fVar28 != 0.0001 && fVar28 < 0.0001 == NAN(fVar28)) {
        fVar30 = (fVar3 * fVar30) / fVar28;
      }
      else {
        fVar30 = 0.0;
      }
      if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
        if (((int)((uint)(fVar30 < 0.0) << 0x1f) < 0) ||
           (fVar30 != 60000.0 && fVar30 < 60000.0 == NAN(fVar30))) goto LAB_0c1aed00;
      }
      else {
        fVar29 = (fVar3 * 6000.0) / fVar4;
        if ((int)((uint)(fVar30 < 0.0) << 0x1f) < 0) {
          fVar30 = 0.0;
        }
        else {
          fVar30 = (float)((uint)(fVar30 == 60000.0 || fVar30 < 60000.0 != NAN(fVar30)) *
                          (int)fVar30);
        }
        if (-1 < (int)((uint)(fVar29 < 0.0) << 0x1f)) {
          fVar29 = (float)((uint)(fVar29 == 60000.0 || fVar29 < 60000.0 != NAN(fVar29)) *
                          (int)fVar29);
          goto LAB_0c1ae7e2;
        }
      }
      fVar29 = 0.0;
    }
LAB_0c1ae7e2:
    iVar8 = 0;
    if (fVar31 == 5.0 || fVar31 < 5.0 != NAN(fVar31)) {
      iVar11 = (uint)(fVar31 < -5.0) << 0x1f;
      if (iVar11 < 0) {
        unaff_r6[0x15e] = 0;
        unaff_r6[0x15f] = 0;
      }
      if (iVar11 < 0) {
        *(float *)(unaff_r6 + 0x160) = fVar4;
        iVar8 = -1;
      }
    }
    else {
      unaff_r6[0x15c] = 0;
      unaff_r6[0x15d] = 0;
      *(float *)(unaff_r6 + 0x160) = fVar4;
      iVar8 = 1;
    }
    *(undefined4 *)(unaff_r6 + 0x130) = *(undefined4 *)(unaff_r6 + 0x132);
    *(undefined4 *)(unaff_r6 + 0x132) = *(undefined4 *)(unaff_r6 + 0x134);
    *(undefined4 *)(unaff_r6 + 0x134) = *(undefined4 *)(unaff_r6 + 0x136);
    *(undefined4 *)(unaff_r6 + 0x136) = *(undefined4 *)(unaff_r6 + 0x138);
    if ((iVar8 == 1) || (*(int *)(unaff_r6 + 0x15c) < 0x10)) {
      fVar27 = fVar27 * 100.0;
      bVar1 = fVar27 < fVar29 == (NAN(fVar27) || NAN(fVar29));
      fVar3 = (float)((uint)(fVar27 != fVar29 && bVar1) * (int)fVar27 +
                     (uint)(fVar27 == fVar29 || !bVar1) * (int)fVar29);
      if ((int)((uint)(fVar3 < fVar30) << 0x1f) < 0) {
        fVar3 = fVar30;
      }
      *(float *)(unaff_r6 + 0x138) = fVar3;
      *(int *)(unaff_r6 + 0x15c) = *(int *)(unaff_r6 + 0x15c) + 1;
    }
    else {
      iVar8 = iVar8 + 1;
      if ((iVar8 == 0) || (iVar8 = *(int *)(unaff_r6 + 0x15e), iVar8 < 0x15)) {
        fVar27 = *(float *)(unaff_r6 + 0x160);
        if (fVar27 != 0.0 && fVar27 < 0.0 == NAN(fVar27)) {
          fVar29 = (fVar3 * 6000.0) / fVar27;
        }
        bVar1 = fVar29 < fVar30 == (NAN(fVar29) || NAN(fVar30));
        *(uint *)(unaff_r6 + 0x138) =
             (uint)(fVar29 != fVar30 && bVar1) * (int)fVar30 +
             (uint)(fVar29 == fVar30 || !bVar1) * (int)fVar29;
        fVar3 = *(float *)(unaff_r6 + 0x108) - fVar3;
        if (fVar3 != 0.5 && fVar3 < 0.5 == NAN(fVar3)) {
          iVar8 = 0x14;
        }
        if (fVar3 != 0.5 && fVar3 < 0.5 == NAN(fVar3)) {
          *(int *)(unaff_r6 + 0x15e) = iVar8;
        }
        *(int *)(unaff_r6 + 0x15e) = *(int *)(unaff_r6 + 0x15e) + 1;
      }
      else {
        *(float *)(unaff_r6 + 0x138) = fVar30;
      }
    }
    fVar3 = 0.0;
    fVar27 = 10000.0;
    fVar29 = -10000.0;
    uVar12 = 0;
    pfVar9 = (float *)(unaff_r6 + 0x130);
    do {
      fVar31 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      if (fVar31 != 0.001 && fVar31 < 0.001 == NAN(fVar31)) {
        bVar1 = fVar31 < fVar29 == (NAN(fVar31) || NAN(fVar29));
        fVar29 = (float)((uint)(fVar31 != fVar29 && bVar1) * (int)fVar31 +
                        (uint)(fVar31 == fVar29 || !bVar1) * (int)fVar29);
        fVar3 = fVar3 + fVar31;
        if ((int)((uint)(fVar31 < fVar27) << 0x1f) < 0) {
          fVar27 = fVar31;
        }
        uVar12 = uVar12 + 1 & 0xff;
      }
    } while ((float *)(unaff_r6 + 0x13a) != pfVar9);
    if (uVar12 < 3) {
      if (uVar12 != 0) {
        if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) goto LAB_0c1aea98;
        fVar30 = 0.5;
        goto LAB_0c1ae8da;
      }
    }
    else if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
LAB_0c1aea98:
      uVar12 = 0;
    }
    else {
      fVar3 = (fVar3 - fVar29) - fVar27;
      fVar30 = fVar3 / ((float)uVar12 - 2.0);
      fVar27 = 0.5;
LAB_0c1ae8da:
      uVar12 = (uint)(0.0 < fVar27 + fVar30) * (int)(fVar27 + fVar30) & 0xffff;
    }
    fVar27 = (float)uVar12 / 100.0;
  }
  else {
    *(float *)(unaff_r7 + 0x80) = fVar30;
  }
  fVar30 = 0.01;
  iVar8 = (uint)(*(float *)(unaff_r7 + 0x80) < 0.01) << 0x1f;
  if (-1 < iVar8) {
    fVar3 = 1.0;
  }
  if (iVar8 < 0) {
    fVar30 = 0.0;
  }
  if (-1 < iVar8) {
    fVar30 = fVar3 / *(float *)(unaff_r7 + 0x80);
  }
  *(float *)(unaff_r7 + 0x6c) = fVar30;
  *(float *)(unaff_r7 + 0x74) = fVar27;
  *(float *)(unaff_r7 + 0x70) = fVar28 / 60.0;
  uVar22 = 0;
LAB_0c1ad294:
  func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x34));
  func_0x0c486028(fVar28);
  func_0x0c486028(*(undefined4 *)(unaff_r6 + 0x26));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x74));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x78));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x80));
  func_0x0c486028(*(undefined4 *)(unaff_r7 + 0x70));
  func_0x0c18b3e0(2,0x2c6786fb,0x2c679c4a,uVar22);
  func_0x0c18788a(unaff_r6 + 0xf0,unaff_r7 + 0x50,0x40);
  if ((*(uint *)(unaff_r7 + 0x18) < *(int *)(unaff_r11 + 0x254) + 10U) ||
     (*(char *)(unaff_r11 + 0x270) != '\0')) {
    on_notification_hr_destroy();
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
    *(undefined4 *)(unaff_r7 + 0x80) = 0;
    *(undefined4 *)(unaff_r7 + 0x70) = 0;
    on_notification_hr_destroy();
    *(undefined1 *)(unaff_r11 + 0x270) = 1;
  }
  uVar12 = *(int *)(unaff_r11 + 0x23c) + 1;
  if (uVar12 < 10) {
    *(uint *)(unaff_r11 + 0x23c) = uVar12;
  }
  else {
    *(undefined4 *)(unaff_r11 + 0x23c) = 0;
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x238));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x234));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x224));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x228));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x218));
    func_0x0c486028(*(undefined4 *)(unaff_r11 + 0x284));
    func_0x0c06b0e8(6,0x2c679c89,0x2c676d30,*(undefined4 *)(unaff_r11 + 0x290));
  }
  if (iRam200a1ab4 == 0) {
    if (*(int *)(unaff_r11 + 0x10) != 0) {
      uVar12 = *(int *)(unaff_r11 + 600) + 1;
      if (uVar12 < 900) {
        *(uint *)(unaff_r11 + 600) = uVar12;
      }
      if (uVar12 >= 900) {
        *(undefined4 *)(unaff_r11 + 600) = 0;
        *(undefined1 *)(unaff_r11 + 0x26f) = 0;
      }
    }
  }
  else if (iRam200a1ab4 == 2) {
    return;
  }
  if (*(int *)(unaff_r11 + 0x20) != 0) {
    func_0x0c4349c0(unaff_r7 + 0x90,0,0x48);
    uVar34 = func_0x0c18c804();
    *(undefined8 *)(unaff_r7 + 0x90) = uVar34;
    uVar12 = func_0x0c18b546();
    if (*(char **)(unaff_r11 + 0x20) == (char *)0x0) {
      cVar17 = '\x02';
    }
    else {
      cVar17 = **(char **)(unaff_r11 + 0x20);
    }
    if (uVar12 == (uVar12 / 10) * 10) {
      func_0x0c06b0e8(6,0x2c679cd5,0x2c676d30,cVar17);
    }
    if (cVar17 == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      if (uVar12 - *(int *)(unaff_r11 + 0x2c4) < 0x14) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2ce) != '\0') {
        if (uVar12 - *(int *)(unaff_r11 + 700) < 0xb) {
          return;
        }
        if (uVar12 - *(int *)(unaff_r11 + 0x2c0) < 0xb) {
          return;
        }
      }
      uVar22 = func_0x0c18b546();
      uVar7 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined4 *)(unaff_r11 + 0x2c0) = uVar22;
      *(undefined1 *)(unaff_r7 + 0x98) = 2;
      func_0x0c187aaa(0x2c674c98,uVar7,unaff_r7 + 0x90);
      uVar22 = 0x2c679d03;
    }
    else {
      if (cVar17 != '\x01') {
        return;
      }
      if (iRam200a1ab4 != 1) {
        return;
      }
      if (*(char *)(unaff_r11 + 0x2cd) != '\0') {
        return;
      }
      uVar22 = *(undefined4 *)(unaff_r11 + 0x1e8);
      *(undefined1 *)(unaff_r7 + 0x98) = 3;
      func_0x0c187aaa(0x2c674c98,uVar22,unaff_r7 + 0x90);
      uVar22 = 0x2c679d18;
    }
    func_0x0c06b0e8(6,uVar22,0x2c676d30);
  }
  return;
}


