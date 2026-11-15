//  @ 0xc41120a  (thumb)

char FUN_0c41120a(float *param_1,int param_2,float *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  undefined4 unaff_r4;
  char *pcVar6;
  char cVar7;
  int *unaff_r5;
  int iVar8;
  float *unaff_r6;
  float *pfVar9;
  int iVar10;
  int unaff_r7;
  float *unaff_r8;
  float *pfVar11;
  int *piVar12;
  int unaff_r11;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  int iVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  float in_s9;
  float fVar21;
  float fVar22;
  float fVar23;
  float in_s13;
  float in_s14;
  float in_s15;
  float unaff_s16;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r4;
  do {
    fVar21 = *unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    fVar22 = *param_1;
    param_1 = param_1 + 1;
    fVar23 = *param_3;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
    in_s13 = in_s13 + fVar21;
    in_s14 = in_s14 + fVar22;
    in_s15 = in_s15 + fVar23;
    if ((uint)(unaff_r11 * param_4) < 0x55555556) {
      fVar21 = in_s13 / in_s9;
      in_s13 = 0.0;
      *(float *)(unaff_r7 + param_2 * 4 + 0x74) = in_s15 / in_s9;
      unaff_r8[param_2] = in_s14 / in_s9;
      *(float *)(unaff_r7 + 0x34 + param_2 * 4) = fVar21;
      param_2 = param_2 + 1;
      in_s14 = in_s13;
      in_s15 = in_s13;
    }
  } while (param_4 != 0x18);
  pcVar6 = *(char **)(unaff_r7 + 0x28);
  func_0x0c4349c0();
  pfVar11 = (float *)(unaff_r7 + 0x74);
  pfVar9 = (float *)(unaff_r7 + 0x34);
  piVar12 = unaff_r5;
  pfVar5 = unaff_r8;
  do {
    fVar21 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar22 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    fVar23 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    iVar18 = func_0x0c487eb0(fVar21 * fVar21 + fVar22 * fVar22 + fVar23 * fVar23);
    *piVar12 = iVar18;
    piVar12 = piVar12 + 1;
  } while (unaff_r8 != pfVar9);
  fVar26 = *(float *)(unaff_r7 + 0xf4);
  fVar30 = *unaff_r8;
  uVar19 = func_0x0c48bf74(fVar30 / fVar26);
  fVar25 = *(float *)(unaff_r7 + 0xf8);
  fVar29 = unaff_r8[1];
  *(undefined4 *)(pcVar6 + 8) = uVar19;
  uVar19 = func_0x0c48bf74(fVar29 / fVar25);
  fVar21 = unaff_r8[2];
  fVar32 = *(float *)(unaff_r7 + 0xfc);
  *(undefined4 *)(pcVar6 + 0xc) = uVar19;
  uVar19 = func_0x0c48bf74(fVar21 / fVar32);
  fVar24 = *(float *)(unaff_r7 + 0x110);
  fVar28 = unaff_r8[7];
  *(undefined4 *)(pcVar6 + 0x10) = uVar19;
  fVar21 = (float)func_0x0c48bf74(fVar28 / fVar24);
  fVar31 = *(float *)(unaff_r7 + 0x100);
  fVar22 = unaff_r8[3];
  *(float *)(pcVar6 + 0x14) = fVar21;
  fVar22 = (float)func_0x0c48bf74(fVar22 / fVar31);
  fVar23 = *(float *)(unaff_r7 + 0x74);
  *(float *)(pcVar6 + 0x18) = fVar21 - fVar22;
  uVar19 = func_0x0c48bf74(fVar23 / fVar26);
  fVar21 = *(float *)(unaff_r7 + 0x78);
  *(undefined4 *)(pcVar6 + 0x1c) = uVar19;
  uVar19 = func_0x0c48bf74(fVar21 / fVar25);
  fVar21 = *(float *)(unaff_r7 + 0x7c);
  *(undefined4 *)(pcVar6 + 0x20) = uVar19;
  uVar19 = func_0x0c48bf74(fVar21 / fVar32);
  fVar27 = *(float *)(unaff_r7 + 0x90);
  *(undefined4 *)(pcVar6 + 0x24) = uVar19;
  uVar19 = func_0x0c48bf74(fVar27 / fVar24);
  fVar23 = *(float *)(unaff_r7 + 0x50);
  fVar22 = *(float *)(unaff_r7 + 0x34);
  fVar21 = unaff_r8[6];
  *(undefined4 *)(pcVar6 + 0x28) = uVar19;
  *(float *)(pcVar6 + 0x38) = fVar21;
  *(float *)(pcVar6 + 0x2c) = fVar23;
  *(float *)(pcVar6 + 0x30) = fVar30;
  *(float *)(pcVar6 + 0x34) = fVar29;
  *(float *)(pcVar6 + 0x3c) = fVar28;
  *(float *)(pcVar6 + 0x40) = fVar27;
  uVar19 = func_0x0c48bf74(fVar22 / fVar26);
  fVar21 = *(float *)(unaff_r7 + 0x38);
  *(undefined4 *)(pcVar6 + 0x44) = uVar19;
  uVar19 = func_0x0c48bf74(fVar21 / fVar25);
  fVar21 = *(float *)(unaff_r7 + 0x3c);
  *(undefined4 *)(pcVar6 + 0x48) = uVar19;
  uVar19 = func_0x0c48bf74(fVar21 / fVar32);
  *(undefined4 *)(pcVar6 + 0x4c) = uVar19;
  fVar21 = (float)func_0x0c48bf74(fVar23 / fVar24);
  fVar22 = *(float *)(unaff_r7 + 0x40);
  *(float *)(pcVar6 + 0x50) = fVar21;
  fVar22 = (float)func_0x0c48bf74(fVar22 / fVar31);
  fVar23 = *(float *)(unaff_r7 + 0x80);
  *(float *)(pcVar6 + 0x54) = fVar21 - fVar22;
  fVar22 = *(float *)(pcVar6 + 0x28);
  fVar21 = (float)func_0x0c48bf74(fVar23 / fVar31);
  fVar22 = fVar22 - fVar21;
  *(float *)(pcVar6 + 0x58) = fVar22;
  *(float *)(pcVar6 + 0x5c) = fVar22;
  *(float *)(pcVar6 + 0x60) = fVar22;
  *(float *)(pcVar6 + 100) = fVar22;
  *(float *)(pcVar6 + 0x68) = fVar22;
  pfVar5 = (float *)(pcVar6 + 8);
  do {
    fVar21 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    *unaff_r5 = (int)(fVar21 * 67108864.0 + 0.5);
    unaff_r5 = unaff_r5 + 1;
  } while (unaff_r5 != (int *)(unaff_r7 + 0x158));
  iVar18 = *(int *)(unaff_r7 + 0x144);
  if (iVar18 < 0x1ad2883) {
    if (iVar18 < -0x132de21) {
      iVar3 = *(int *)(unaff_r7 + 0x104);
      if (*(int *)(unaff_r7 + 0x114) < 0x32edca5) {
        iVar15 = -0x3048c48;
      }
      else {
        iVar15 = -0x2a505a4;
      }
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x128);
    }
    else {
      iVar3 = *(int *)(unaff_r7 + 0x104);
      if (iVar3 < -0x17f27d5) {
        *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x128);
        if (*(int *)(unaff_r7 + 0x128) < 0x56a5c59) {
          iVar15 = -0x24cc3ec;
        }
        else {
          iVar15 = -0x2f10a20;
        }
      }
      else {
        if (iVar3 < 0x1bcd599) {
          iVar15 = -0x23e592c;
        }
        else {
          iVar15 = -0x2c819d0;
        }
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x128);
      }
    }
    iVar10 = *(int *)(unaff_r7 + 0x148);
    iVar2 = *(int *)(unaff_r7 + 0x11c);
    if (iVar10 < 0x1625363) {
LAB_0c41198a:
      if (iVar10 < -0x10042a9) {
LAB_0c411d08:
        iVar13 = 0x45d6b;
        if (*(int *)(unaff_r7 + 0x114) < 0x36c2261) {
          iVar13 = -0x58d772;
        }
        if (0x1df78cc < iVar18) {
          iVar15 = iVar13 + iVar15;
          *(undefined4 *)(unaff_r7 + 8) = 0xffa7bab0;
          goto LAB_0c411d2c;
        }
        iVar15 = iVar13 + iVar15;
        goto LAB_0c41147e;
      }
      if (iVar2 < 0x899f7f1) {
LAB_0c411edc:
        iVar13 = 0x63d4b2;
        if (*(int *)(unaff_r7 + 0x100) < 0x53a1961) {
          iVar13 = -0x2750b9;
        }
      }
      else {
        iVar13 = 0x455196;
        if (*(int *)(unaff_r7 + 0x124) < 0x2f59519) {
          iVar13 = -0x4a4499;
        }
      }
      iVar15 = iVar13 + iVar15;
      if (iVar18 < 0x1df78cd) goto LAB_0c41147e;
      *(undefined4 *)(unaff_r7 + 8) = 0xffa7bab0;
LAB_0c4119c0:
      if (iVar2 < 0x899f7f1) {
        uVar19 = 0x4f24ce;
        if (*(int *)(unaff_r7 + 0x100) < 0x51e4759) {
          uVar19 = 0xffd56824;
        }
        *(undefined4 *)(unaff_r7 + 0x18) = uVar19;
        goto LAB_0c411d52;
      }
      uVar19 = 0x32bc85;
      iVar10 = *(int *)(unaff_r7 + 0x124);
      if (iVar10 < 0x4616da9) {
        uVar19 = 0xffbd08d4;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = uVar19;
      if (0x1ad2882 < iVar18) {
        *(undefined4 *)(unaff_r7 + 0x14) = 0xffabe94a;
        goto LAB_0c4119ec;
      }
      if (iVar18 < -0xf7e443) goto LAB_0c4114b2;
LAB_0c4122ea:
      uVar19 = 0xffc15991;
      if (-0x226cb24 < iVar10) {
        uVar19 = 0x304688;
      }
      *(undefined4 *)(unaff_r7 + 0x14) = uVar19;
LAB_0c4122fe:
      if (iVar3 < 0x92642e) {
        *(undefined4 *)(unaff_r7 + 0xc) = 0x1e6be8;
        goto LAB_0c411d9c;
      }
      *(undefined4 *)(unaff_r7 + 0xc) = 0xffca83e8;
LAB_0c4122da:
      if (iVar18 < -0x16afabd) goto LAB_0c4114f4;
LAB_0c411a00:
      iVar10 = *(int *)(unaff_r7 + 0x100);
      if (0x50b52f8 < iVar10) {
        *(undefined4 *)(unaff_r7 + 0x1c) = 0xfa3771f0;
        if (-0xf5d6d5 < iVar3) goto LAB_0c411a18;
        goto LAB_0c4121e0;
      }
      *(undefined4 *)(unaff_r7 + 0x1c) = 0xfa97d830;
      if (-0xf5d6d5 < iVar3) goto LAB_0c41151c;
LAB_0c4121e8:
      iVar13 = 0x9b39f4;
      goto LAB_0c4120d2;
    }
    if (iVar2 < -0xf18f73f) {
      iVar15 = iVar15 + 0x3cb73;
    }
    else {
      iVar15 = iVar15 + -0x679125;
    }
LAB_0c41147e:
    if (-0x13cf792 < iVar18) goto LAB_0c4121ee;
    if (iVar2 < -0x1012917f) {
      uVar19 = 0x4d9d7c;
      if (*(int *)(unaff_r7 + 0x100) < 0x6cb98e9) {
        uVar19 = 0xffb7fcf6;
      }
      *(undefined4 *)(unaff_r7 + 8) = uVar19;
    }
    else {
      *(undefined4 *)(unaff_r7 + 8) = 0xffa7dc8e;
    }
    if (iVar10 < 0x23cf265) goto LAB_0c411d2c;
    *(undefined4 *)(unaff_r7 + 0x18) = 0xffa95e41;
LAB_0c4114b2:
    uVar19 = 0xffbbeb65;
    if (*(int *)(unaff_r7 + 300) < 0x15b8e081) {
      uVar19 = 0x1004bf;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = uVar19;
    if (-0x19d2166 < iVar18) goto LAB_0c411d7e;
    if (iVar2 < -0xf8e7b4f) {
      uVar19 = 0x49569c;
      if (*(int *)(unaff_r7 + 0x100) < 0x7305681) {
        uVar19 = 0xffc742c4;
      }
      *(undefined4 *)(unaff_r7 + 0xc) = uVar19;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = 0xffb428de;
    }
    if (iVar3 < -0x1509253) goto LAB_0c411da4;
LAB_0c4114f4:
    if (*(int *)(unaff_r7 + 0xfc) < 0x4b1e3c9) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0xfa57e7c8;
    }
    else {
      uVar19 = 0xfa67f170;
      if (*(int *)(unaff_r7 + 0x114) < 0x30398e5) {
        uVar19 = 0xfb69fc88;
      }
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar19;
    }
    if (iVar3 < -0xf5d6d4) goto LAB_0c4121dc;
LAB_0c41151c:
    if (-0x1a9aa5c < iVar18) {
      iVar10 = *(int *)(unaff_r7 + 0x100);
LAB_0c411a18:
      if (0x5148a00 < iVar10) {
        if (*(int *)(unaff_r7 + 0x124) < 0x1f418d41) {
          iVar13 = -0x4a81b0;
        }
        else {
          iVar13 = 0xfc703e;
        }
        *(undefined4 *)(unaff_r7 + 0x24) = 0xffbbee7c;
LAB_0c411a38:
        if (iVar3 < -0xc96956) goto LAB_0c411de6;
        iVar16 = 0xe72f59;
        if (*(int *)(unaff_r7 + 0x124) < 0x8a44339) {
          iVar16 = -0x3acad6;
        }
LAB_0c411a54:
        if (iVar18 < -0x132de21) goto LAB_0c41154c;
        *(undefined4 *)(unaff_r7 + 0x20) = 0xffc7493c;
        goto LAB_0c411a60;
      }
      iVar16 = *(int *)(unaff_r7 + 0x124);
      iVar13 = -0x1a0d2b;
      if (iVar16 < 0x634f551) {
        iVar13 = 0xfdaafb;
      }
LAB_0c4122a0:
      if (0x634f550 < iVar16) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0xffe8ed6c;
        goto LAB_0c411a38;
      }
      if (-0xc96957 < iVar3) {
        iVar16 = -0x3acad6;
        *(undefined4 *)(unaff_r7 + 0x24) = 0xcafa77;
        goto LAB_0c411a54;
      }
      if (*(int *)(unaff_r7 + 0x28) < -0x5196707) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0xcafa77;
        goto LAB_0c41251a;
      }
      iVar8 = *(int *)(unaff_r7 + 0x13c);
      if (iVar8 < 0x371e11d) {
        *(undefined4 *)(unaff_r7 + 0x24) = 0xcafa77;
        goto LAB_0c412582;
      }
      *(undefined4 *)(unaff_r7 + 0x24) = 0xcafa77;
      goto LAB_0c4120ee;
    }
    if (-0x1e4ad5e < iVar18) {
      iVar10 = *(int *)(unaff_r7 + 0x100);
      iVar13 = 0x6b2ff0;
      if (iVar10 < 0x5148a01) {
        iVar16 = *(int *)(unaff_r7 + 0x124);
        goto LAB_0c4122a0;
      }
      *(undefined4 *)(unaff_r7 + 0x24) = 0xffbbee7c;
      goto LAB_0c411a38;
    }
    if (0x47301e8 < *(int *)(unaff_r7 + 0xfc)) {
      *(undefined4 *)(unaff_r7 + 0x24) = 0x908165;
      if (-0xc96957 < iVar3) {
        iVar16 = 0x7bedb8;
        goto LAB_0c411548;
      }
LAB_0c412646:
      iVar10 = *(int *)(unaff_r7 + 0x100);
      iVar13 = 0x6b2ff0;
      goto LAB_0c411de6;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = 0xffc4c25c;
    if (iVar3 < -0xc96956) goto LAB_0c412646;
    iVar16 = -0x39724f;
LAB_0c411548:
    iVar13 = 0x6b2ff0;
LAB_0c41154c:
    if (*(int *)(unaff_r7 + 0x114) < 0x2ba953d) {
      uVar19 = 0x7ff00c;
      if (*(int *)(unaff_r7 + 0xfc) < 0x4b1e3c9) {
        uVar19 = 0xffe7335d;
      }
      *(undefined4 *)(unaff_r7 + 0x20) = uVar19;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x20) = 0xffcfdec9;
    }
    if (*(int *)(unaff_r7 + 0x28) < -0x54f5bcf) goto LAB_0c411a6a;
LAB_0c41157a:
    iVar8 = *(int *)(unaff_r7 + 0x13c);
LAB_0c41157e:
    uVar19 = 0x6479ea;
    if (iVar8 < 0x371e11d) {
      uVar19 = 0xffc44f4b;
    }
    *(undefined4 *)(unaff_r7 + 0x10) = uVar19;
LAB_0c411a7e:
    if (iVar3 < 0x18836d5) goto LAB_0c411f16;
    iVar14 = *(int *)(unaff_r7 + 0xfc);
    if (iVar14 < 0x7ea1e01) {
      iVar8 = *(int *)(unaff_r7 + 0x130);
      if (iVar2 < -0xf51b20f) {
        iVar10 = -0x633fb48;
      }
      else {
        iVar10 = -0x61d0940;
        if (iVar8 < 0x97eb6b1) {
          iVar10 = -0x508f688;
        }
      }
LAB_0c411ab0:
      if (*(int *)(unaff_r7 + 0x138) < 0x9921771) {
        uVar19 = 0xffd909e8;
        if (0x2d658e4 < *(int *)(unaff_r7 + 0x138)) {
          uVar19 = 0xb0cfa7;
        }
        *(undefined4 *)(unaff_r7 + 4) = uVar19;
      }
      else {
        *(undefined4 *)(unaff_r7 + 4) = 0xffc907b3;
      }
LAB_0c411ad0:
      if (iVar8 < 0x97eb6b1) {
        iVar14 = -0x443f61;
        if (*(int *)(unaff_r7 + 0xf4) < 0x7f82df1) {
          iVar14 = 0x903efc;
        }
      }
      else {
        iVar14 = -0x3d8204;
      }
LAB_0c411aee:
      if (iVar3 < 0x27cf6c9) goto LAB_0c411af6;
      iVar8 = *(int *)(unaff_r7 + 4) + iVar10 + iVar14;
      if (*(int *)(unaff_r7 + 0x120) < -0x1155229f) {
        iVar3 = -0x50098c;
      }
      else {
        iVar3 = 0x8e99df;
      }
    }
    else {
      iVar8 = -0x6b573df;
      iVar10 = -0x638c218;
LAB_0c4121c4:
      if (iVar14 < 0x8175b31) {
        iVar14 = -0x3d5330;
        *(undefined4 *)(unaff_r7 + 4) = 0xffc0a169;
        goto LAB_0c411aee;
      }
LAB_0c4121ce:
      iVar3 = -0x440926;
    }
LAB_0c411b00:
    if (iVar18 < 0xf7a22e) {
LAB_0c412234:
      iVar10 = *(int *)(unaff_r7 + 0xf4);
      goto LAB_0c41214e;
    }
LAB_0c411b08:
    if (*(int *)(unaff_r7 + 0x100) < 0x5148a01) {
      iVar10 = -0x40332c;
    }
    else {
      iVar10 = *(int *)(unaff_r7 + 0xf4);
LAB_0c41223e:
      if (iVar10 < 0x81b09d1) {
        iVar10 = -0x47abe4;
        if (*(int *)(unaff_r7 + 0x130) < 0xa0f3c61) {
          iVar10 = 0x75c894;
        }
      }
      else {
        iVar10 = -0x3a6c11;
      }
    }
LAB_0c411b18:
    if (*(int *)(unaff_r7 + 0x28) < 0xb5e1d31) {
      if (iVar2 < -0x1159255f) {
        iVar18 = -0x3bb662;
      }
      else {
        iVar18 = -0x383b98;
        if (*(int *)(unaff_r7 + 0x130) < 0x9b87c71) {
          iVar18 = 0x65f984;
        }
      }
    }
    else {
      iVar18 = -0x3d9767;
    }
  }
  else {
    iVar2 = *(int *)(unaff_r7 + 0x11c);
    if (iVar2 < -0xf18f73f) {
      iVar10 = *(int *)(unaff_r7 + 0x148);
      iVar3 = *(int *)(unaff_r7 + 0x104);
      if (iVar10 < 0x1625363) {
        iVar15 = -0x2a1b330;
        *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x128);
        if (-0x10042aa < iVar10) goto LAB_0c411edc;
        goto LAB_0c411d08;
      }
      iVar15 = -0x29de7bd;
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x128);
    }
    else {
      iVar10 = *(int *)(unaff_r7 + 0x148);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x128);
      iVar3 = *(int *)(unaff_r7 + 0x104);
      if (iVar10 < 0x1625363) {
        iVar15 = -0x313faa4;
        goto LAB_0c41198a;
      }
      iVar15 = -0x37b8bc9;
    }
    if (iVar18 < 0x1df78cd) {
LAB_0c4121ee:
      if (iVar2 < 0x899f7f1) {
        uVar19 = 0x570324;
        if (*(int *)(unaff_r7 + 0x100) < 0x5148a01) {
          uVar19 = 0xffd05da6;
        }
        *(undefined4 *)(unaff_r7 + 8) = uVar19;
      }
      else {
        uVar19 = 0x3b3722;
        if (*(int *)(unaff_r7 + 0x124) < 0x5266da9) {
          uVar19 = 0xffbaaef8;
        }
        *(undefined4 *)(unaff_r7 + 8) = uVar19;
      }
      if (iVar10 < 0x23cf265) {
LAB_0c411d2c:
        if (-0x147d1c8 < iVar10) goto LAB_0c4119c0;
        if (iVar2 < -0xf8e7b4f) {
          uVar19 = 0x53134e;
          if (*(int *)(unaff_r7 + 0x100) < 0x7305681) {
            uVar19 = 0xffc4532a;
          }
          *(undefined4 *)(unaff_r7 + 0x18) = uVar19;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x18) = 0xffae27fe;
        }
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x18) = 0xffa95e41;
      }
LAB_0c411d52:
      if (iVar18 < 0x1ad2883) {
        if (iVar18 < -0xf7e443) goto LAB_0c4114b2;
        if (0x749c768 < iVar2) {
          iVar10 = *(int *)(unaff_r7 + 0x124);
          goto LAB_0c4122ea;
        }
        uVar19 = 0x4ed368;
        if (0xa148c60 < *(int *)(unaff_r7 + 0x28)) {
          uVar19 = 0xffe2e016;
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar19;
        goto LAB_0c411d7e;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 8) = 0xffa7bab0;
      if (iVar10 < 0x23cf265) goto LAB_0c411d2c;
      *(undefined4 *)(unaff_r7 + 0x18) = 0xffa95e41;
    }
    uVar19 = 0x61c9c;
    if (-0xfcd7410 < iVar2) {
      uVar19 = 0xffabe94a;
    }
    *(undefined4 *)(unaff_r7 + 0x14) = uVar19;
LAB_0c4119ec:
    if (iVar18 < 0x2b00005) {
LAB_0c411d7e:
      if (-0xa9b93c < iVar2) goto LAB_0c4122fe;
      uVar19 = 0x4ef184;
      if (*(int *)(unaff_r7 + 0x100) < 0x59984e1) {
        uVar19 = 0xffe620be;
      }
      *(undefined4 *)(unaff_r7 + 0xc) = uVar19;
LAB_0c411d9c:
      if (-0x1509254 < iVar3) goto LAB_0c4122da;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xc) = 0xffaec120;
      if (-0x1509254 < iVar3) goto LAB_0c411a00;
    }
LAB_0c411da4:
    if (0x5ebaf88 < *(int *)(unaff_r7 + 0x28)) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0xfb55bc40;
LAB_0c4121dc:
      iVar10 = *(int *)(unaff_r7 + 0x100);
LAB_0c4121e0:
      if (iVar10 < 0x65673b1) goto LAB_0c4121e8;
LAB_0c4120c4:
      iVar13 = 0xadc28a;
      if (-0x2d8d1e4 < iVar18) {
        iVar13 = -0x1f20d6;
      }
LAB_0c4120d2:
      if (*(int *)(unaff_r7 + 0x28) < 0xa148c61) goto LAB_0c411dd2;
      *(undefined4 *)(unaff_r7 + 0x24) = 0x968756;
LAB_0c4120e0:
      iVar8 = *(int *)(unaff_r7 + 0x13c);
      if (0x371e11c < iVar8) {
LAB_0c4120ee:
        iVar16 = 0x80b61d;
        if (0x9e853c0 < iVar8) {
          iVar16 = -0x3303dc;
        }
        if (iVar10 < 0x6cb98e9) {
          *(undefined4 *)(unaff_r7 + 0x20) = 0x681bf4;
          goto LAB_0c41210e;
        }
LAB_0c412564:
        if (-0x2f053d0 < iVar18) goto LAB_0c411e02;
LAB_0c41256e:
        *(undefined4 *)(unaff_r7 + 0x20) = 0x75cee6;
        goto LAB_0c41157e;
      }
      iVar16 = -0x39a2ac;
      if (0x6cb98e8 < iVar10) goto LAB_0c412564;
LAB_0c412582:
      iVar16 = -0x39a2ac;
      *(undefined4 *)(unaff_r7 + 0x20) = 0xffc7da6f;
LAB_0c41210e:
      if (iVar18 < -0xc568a4) goto LAB_0c41157a;
      if (iVar10 < 0x4eced69) {
        uVar19 = 0x621a9e;
        if (*(int *)(unaff_r7 + 0xf8) < 0x4f76d99) {
          uVar19 = 0xfff9985b;
        }
        *(undefined4 *)(unaff_r7 + 0x10) = uVar19;
      }
      else {
        uVar19 = 0x1037692;
        if (iVar18 < 0x84d0eb1) {
          uVar19 = 0xffd21d4f;
        }
        *(undefined4 *)(unaff_r7 + 0x10) = uVar19;
      }
      goto LAB_0c411a7e;
    }
    uVar19 = 0xfa5457b8;
    if (*(int *)(unaff_r7 + 0x114) < 0x25eb489) {
      uVar19 = 0xfb31a3c0;
    }
    iVar10 = *(int *)(unaff_r7 + 0x100);
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar19;
    if (0x65673b0 < iVar10) goto LAB_0c4120c4;
    iVar13 = 0x9b39f4;
LAB_0c411dd2:
    uVar19 = 0x6a4d3e;
    if (*(int *)(unaff_r7 + 300) < 0x1306ae61) {
      uVar19 = 0xffc97006;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = uVar19;
LAB_0c411de6:
    if (-0x5196708 < *(int *)(unaff_r7 + 0x28)) goto LAB_0c4120e0;
    if (iVar10 < 0x6cb98e9) {
LAB_0c41251a:
      uVar19 = 0x681bf4;
      if (*(int *)(unaff_r7 + 0x13c) < 0x371e11d) {
        uVar19 = 0xffc7da6f;
      }
      iVar16 = 0x3b443;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar19;
LAB_0c411a60:
      if (-0x54f5bd0 < *(int *)(unaff_r7 + 0x28)) goto LAB_0c41210e;
LAB_0c411a6a:
      uVar19 = 0x327ef5;
      if (-0x23959f8 < iVar18) {
        uVar19 = 0xffbf022e;
      }
      *(undefined4 *)(unaff_r7 + 0x10) = uVar19;
      goto LAB_0c411a7e;
    }
    if (-0x2f053d0 < iVar18) {
      iVar16 = 0x3b443;
LAB_0c411e02:
      *(undefined4 *)(unaff_r7 + 0x20) = 0xffd52f71;
      goto LAB_0c411a60;
    }
    iVar16 = 0x3b443;
    if (-0x54f5bd0 < *(int *)(unaff_r7 + 0x28)) {
      iVar8 = *(int *)(unaff_r7 + 0x13c);
      goto LAB_0c41256e;
    }
    *(undefined4 *)(unaff_r7 + 0x20) = 0x75cee6;
    *(undefined4 *)(unaff_r7 + 0x10) = 0x327ef5;
LAB_0c411f16:
    if (*(int *)(unaff_r7 + 0x14c) < 0x17d3f7b) {
      if (0x13529b8 < iVar3) {
        iVar10 = -0x63b34b0;
        goto LAB_0c412610;
      }
      if (0x122a794 < *(int *)(unaff_r7 + 0x14c)) {
        iVar10 = -0x63b34b0;
        if (*(int *)(unaff_r7 + 0x100) < 0x50b52f9) goto LAB_0c412546;
        goto LAB_0c411f48;
      }
      iVar8 = -0x68204b0;
      iVar10 = -0x63b34b0;
      *(undefined4 *)(unaff_r7 + 4) = 0xffb93000;
    }
    else if (*(int *)(unaff_r7 + 0x100) < 0x50b52f9) {
      iVar10 = -0x63c7ba8;
      if (0x13529b8 < iVar3) goto LAB_0c412610;
LAB_0c412546:
      *(undefined4 *)(unaff_r7 + 4) = 0xffb95817;
      iVar8 = iVar10 + -0x46a7e9;
    }
    else {
      iVar10 = -0x6246080;
      if (-0x11592560 < iVar2) {
        iVar10 = -0x5185e68;
      }
      if (0x13529b8 < iVar3) {
LAB_0c412610:
        iVar14 = *(int *)(unaff_r7 + 0xfc);
        if (0x7ea1e00 < iVar14) {
          iVar8 = iVar10 + -0x7cb1c7;
          goto LAB_0c4121c4;
        }
        iVar8 = *(int *)(unaff_r7 + 0x130);
        goto LAB_0c411ab0;
      }
LAB_0c411f48:
      if (*(int *)(unaff_r7 + 0x10c) < 0x3195505) {
        *(undefined4 *)(unaff_r7 + 4) = 0xb4654c;
        iVar8 = iVar10 + 0xb4654c;
      }
      else {
        iVar8 = iVar10 + 0x6b08b;
        *(undefined4 *)(unaff_r7 + 4) = 0x6b08b;
      }
    }
    if (0x11f643c < iVar3) {
      if (*(int *)(unaff_r7 + 0xfc) < 0x7ea1e01) {
        iVar8 = *(int *)(unaff_r7 + 0x130);
        goto LAB_0c411ad0;
      }
      iVar8 = iVar8 + -0x3d5330;
      if (0x8175b30 < *(int *)(unaff_r7 + 0xfc)) goto LAB_0c4121ce;
      iVar14 = -0x3d5330;
LAB_0c411af6:
      iVar3 = 0x385b03;
      iVar8 = *(int *)(unaff_r7 + 4) + iVar10 + iVar14;
      goto LAB_0c411b00;
    }
    if (0xf7a22d < iVar18) {
      if (*(int *)(unaff_r7 + 0x28) < 0xc083f11) {
        iVar14 = -0xc43;
        if (*(int *)(unaff_r7 + 0x108) < 0x2dc7aa9) {
          iVar14 = 0x8cfb82;
        }
      }
      else {
        iVar14 = -0x44dfb0;
      }
      if (0x114228e < iVar3) {
        iVar8 = iVar14 + iVar8;
        if (*(int *)(unaff_r7 + 0xfc) < 0x8175b31) goto LAB_0c411af6;
        iVar3 = -0x440926;
        goto LAB_0c411b08;
      }
LAB_0c411f94:
      if (*(int *)(unaff_r7 + 0x100) < 0x51e4759) {
        iVar3 = -0x41ceed;
        iVar8 = iVar14 + iVar8;
        goto LAB_0c411b00;
      }
      iVar10 = *(int *)(unaff_r7 + 0xf4);
      iVar3 = -0x390662;
      if (iVar10 < 0x805c5b1) {
        iVar3 = 0x69b682;
      }
      if (iVar18 < 0xf7a22e) {
        iVar8 = iVar14 + iVar8;
        goto LAB_0c41214e;
      }
      iVar8 = iVar14 + iVar8;
      goto LAB_0c41223e;
    }
    if (0x114228e < iVar3) {
      iVar14 = -0x459e26;
      iVar8 = iVar8 + -0x459e26;
      if (*(int *)(unaff_r7 + 0xfc) < 0x8175b31) goto LAB_0c411af6;
      iVar3 = -0x440926;
      goto LAB_0c412234;
    }
    if (0xc47d8f < iVar18) {
      iVar14 = -0x459e26;
      goto LAB_0c411f94;
    }
    iVar10 = *(int *)(unaff_r7 + 0xf4);
    iVar3 = -0x44bff3;
    iVar8 = iVar8 + -0x459e26;
LAB_0c41214e:
    if (iVar10 < 0x4d67769) {
      if (*(int *)(unaff_r7 + 0x100) < 0x5920e41) {
        iVar10 = -0x4379cb;
      }
      else {
        iVar10 = -0x465b86;
        if (*(int *)(unaff_r7 + 0x124) < 0x187490a1) {
          iVar10 = 0x7ae925;
        }
      }
      if (0xaf1123 < iVar18) goto LAB_0c411b18;
      if (*(int *)(unaff_r7 + 0x28) < 0x5ab32c1) {
        iVar18 = -0x52afe2;
        if (*(int *)(unaff_r7 + 0x124) < 0x1f418d41) {
          iVar18 = 0x6a319c;
        }
      }
      else {
        iVar18 = -0x3f5ab8;
      }
    }
    else {
      iVar10 = -0x425bc0;
      if (0xaf1123 < iVar18) goto LAB_0c411b18;
      iVar18 = -0x42c708;
    }
  }
  fVar24 = 0.0;
  fVar23 = (float)(longlong)
                  (*(int *)(unaff_r7 + 0xc) +
                  *(int *)(unaff_r7 + 8) + iVar15 + *(int *)(unaff_r7 + 0x18) +
                  *(int *)(unaff_r7 + 0x14)) * 1.4901161e-08;
  fVar21 = (float)(longlong)
                  (*(int *)(unaff_r7 + 0x10) +
                  *(int *)(unaff_r7 + 0x1c) + iVar13 + *(int *)(unaff_r7 + 0x24) + iVar16 +
                  *(int *)(unaff_r7 + 0x20)) * 1.4901161e-08;
  fVar22 = (float)(longlong)(iVar3 + iVar8 + iVar10 + iVar18) * 1.4901161e-08;
  *(float *)(unaff_r7 + 0x78) = fVar21;
  bVar17 = fVar21 < fVar23 == (NAN(fVar21) || NAN(fVar23));
  fVar21 = (float)((uint)(fVar21 != fVar23 && bVar17) * (int)fVar21 +
                  (uint)(fVar21 == fVar23 || !bVar17) * (int)fVar23);
  *(float *)(unaff_r7 + 0x74) = fVar23;
  *(float *)(unaff_r7 + 0x7c) = fVar22;
  if ((int)((uint)(fVar21 < fVar22) << 0x1f) < 0) {
    fVar21 = fVar22;
  }
  pfVar9 = (float *)(unaff_r7 + 0x78);
  pfVar5 = *(float **)(unaff_r7 + 0x2c);
  while( true ) {
    uVar19 = func_0x0c486028(fVar23 - fVar21);
    uVar20 = func_0x0c489108(uVar19);
    fVar22 = (float)func_0x0c4866c8((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    *pfVar5 = fVar22;
    fVar24 = fVar24 + fVar22;
    if (pfVar5 + 1 == (float *)(pcVar6 + 0x78)) break;
    fVar23 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    pfVar5 = pfVar5 + 1;
  }
  fVar21 = *(float *)(pcVar6 + 0x74);
  fVar23 = *(float *)(pcVar6 + 0x6c) / fVar24;
  fVar22 = *(float *)(pcVar6 + 0x70) / fVar24;
  *(float *)(pcVar6 + 0x6c) = fVar23;
  *(float *)(pcVar6 + 0x70) = fVar22;
  *(float *)(pcVar6 + 0x74) = fVar21 / fVar24;
  if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) {
    iVar18 = 0;
  }
  else {
    iVar18 = 4;
  }
  if ((int)((uint)(*(float *)(iVar18 + *(int *)(unaff_r7 + 0x2c)) < fVar21 / fVar24) << 0x1f) < 0) {
    iVar18 = 2;
  }
  else if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) {
    iVar18 = 0;
  }
  else {
    iVar18 = 1;
  }
  fVar21 = (float)func_0x0c3f0dec(*(undefined4 *)(pcVar6 + 0x8c),0x18);
  fVar22 = (float)func_0x0c3f0dec(*(undefined4 *)(pcVar6 + 0x90),0x18);
  fVar23 = (float)func_0x0c3f0dec(*(undefined4 *)(pcVar6 + 0x94),0x18);
  fVar24 = (float)func_0x0c3f0dec(*(int *)(pcVar6 + 0x8c) + 0x24,10);
  fVar25 = (float)func_0x0c3f0dec(*(int *)(pcVar6 + 0x90) + 0x24,10);
  fVar26 = (float)func_0x0c3f0dec(*(int *)(pcVar6 + 0x94) + 0x24,10);
  if ((((int)((uint)(fVar24 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar25 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar26 < 0.1) << 0x1f) < 0)) {
    iVar18 = 0;
    pcVar6[0x70] = '\0';
    pcVar6[0x71] = '\0';
    pcVar6[0x72] = '\0';
    pcVar6[0x73] = '\0';
    pcVar6[0x6c] = '\0';
    pcVar6[0x6d] = '\0';
    pcVar6[0x6e] = -0x80;
    pcVar6[0x6f] = '?';
    pcVar6[0x74] = '\0';
    pcVar6[0x75] = '\0';
    pcVar6[0x76] = '\0';
    pcVar6[0x77] = '\0';
  }
  pfVar9 = *(float **)(pcVar6 + 0x8c);
  fVar24 = 0.0;
  pfVar5 = pfVar9;
  do {
    fVar25 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar24 = fVar24 + fVar25;
  } while (pfVar5 != pfVar9 + 0x18);
  bVar1 = 0;
  pfVar5 = pfVar9 + 1;
  do {
    pfVar11 = pfVar5 + -1;
    fVar25 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    if ((int)((uint)((*pfVar11 - fVar24 / 24.0) * (fVar25 - fVar24 / 24.0) < -0.1) << 0x1f) < 0) {
      bVar1 = bVar1 + 1;
    }
  } while (pfVar5 != pfVar9 + 0x18);
  if (7 < bVar1) {
    iVar18 = 0;
    pcVar6[0x70] = '\0';
    pcVar6[0x71] = '\0';
    pcVar6[0x72] = '\0';
    pcVar6[0x73] = '\0';
    pcVar6[0x6c] = '\0';
    pcVar6[0x6d] = '\0';
    pcVar6[0x6e] = -0x80;
    pcVar6[0x6f] = '?';
    pcVar6[0x74] = '\0';
    pcVar6[0x75] = '\0';
    pcVar6[0x76] = '\0';
    pcVar6[0x77] = '\0';
  }
  fVar24 = (float)func_0x0c3f0dec(pfVar9 + 0x10,8);
  fVar25 = (float)func_0x0c3f0dec(*(int *)(pcVar6 + 0x90) + 0x40,8);
  fVar26 = (float)func_0x0c3f0dec(*(int *)(pcVar6 + 0x94) + 0x40,8);
  if ((((int)((uint)(fVar24 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar25 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar26 < 0.2) << 0x1f) < 0)) {
    pcVar6[0x70] = '\0';
    pcVar6[0x71] = '\0';
    pcVar6[0x72] = '\0';
    pcVar6[0x73] = '\0';
    pcVar6[0x6c] = '\0';
    pcVar6[0x6d] = '\0';
    pcVar6[0x6e] = -0x80;
    pcVar6[0x6f] = '?';
    pcVar6[0x74] = '\0';
    pcVar6[0x75] = '\0';
    pcVar6[0x76] = '\0';
    pcVar6[0x77] = '\0';
    if (((unaff_s16 == 1800.0 || unaff_s16 < 1800.0 != NAN(unaff_s16)) ||
        (fVar21 == 6.0 || fVar21 < 6.0 != NAN(fVar21))) ||
       (fVar22 == 6.0 || fVar22 < 6.0 != NAN(fVar22))) {
      iVar18 = *(int *)(pcVar6 + 0x8c);
    }
    else {
      iVar18 = 0;
LAB_0c41107c:
      if (-1 < (int)((uint)(fVar23 < 5.0) << 0x1f)) goto LAB_0c411728;
      func_0x0c486028(fVar23);
      func_0x0c486028(fVar22);
      func_0x0c486028(fVar21);
      func_0x0c18b3e0(2,0x2c764538,0x2c764a0c,0x49);
      iVar18 = *(int *)(pcVar6 + 0x8c);
      pcVar6[0x70] = '\0';
      pcVar6[0x71] = '\0';
      pcVar6[0x72] = '\0';
      pcVar6[0x73] = '\0';
      pcVar6[0x6c] = '\0';
      pcVar6[0x6d] = '\0';
      pcVar6[0x6e] = -0x80;
      pcVar6[0x6f] = '?';
      pcVar6[0x74] = '\0';
      pcVar6[0x75] = '\0';
      pcVar6[0x76] = '\0';
      pcVar6[0x77] = '\0';
    }
    func_0x0c3f0dec(iVar18 + 0x2c,0xd);
    func_0x0c3f0dec(*(int *)(pcVar6 + 0x90) + 0x2c,0xd);
    func_0x0c3f0dec(*(int *)(pcVar6 + 0x94) + 0x2c,0xd);
LAB_0c411762:
    fVar21 = *(float *)(pcVar6 + 0x70);
    fVar23 = *(float *)(pcVar6 + 0x6c);
    fVar22 = *(float *)(pcVar6 + 0x74);
    if (fVar21 == fVar23 || fVar21 < fVar23 != (NAN(fVar21) || NAN(fVar23))) {
      cVar7 = '\0';
    }
    else {
      cVar7 = '\x01';
    }
  }
  else {
    if (((unaff_s16 != 1800.0 && unaff_s16 < 1800.0 == NAN(unaff_s16)) &&
        (fVar21 != 6.0 && fVar21 < 6.0 == NAN(fVar21))) &&
       (fVar22 != 6.0 && fVar22 < 6.0 == NAN(fVar22))) goto LAB_0c41107c;
LAB_0c411728:
    fVar24 = (float)func_0x0c3f0dec(*(int *)(pcVar6 + 0x8c) + 0x2c,0xd);
    fVar25 = (float)func_0x0c3f0dec(*(int *)(pcVar6 + 0x90) + 0x2c,0xd);
    fVar26 = (float)func_0x0c3f0dec(*(int *)(pcVar6 + 0x94) + 0x2c,0xd);
    if (iVar18 == 1) {
      fVar27 = fVar23 - fVar22;
      if ((fVar27 != 5.0 && fVar27 < 5.0 == NAN(fVar27)) ||
         ((((int)((uint)(fVar21 < 0.5) << 0x1f) < 0 && ((int)((uint)(fVar22 < 1.2) << 0x1f) < 0)) &&
          ((int)((uint)(fVar22 * 2.5 < fVar23) << 0x1f) < 0)))) goto LAB_0c4118a0;
      goto LAB_0c411762;
    }
    if ((iVar18 != 2) ||
       ((fVar27 = fVar26 - fVar25, fVar27 == 5.0 || fVar27 < 5.0 != NAN(fVar27) &&
        (((-1 < (int)((uint)(fVar24 < 0.5) << 0x1f) || (-1 < (int)((uint)(fVar25 < 1.2) << 0x1f)))
         || (-1 < (int)((uint)(fVar25 * 2.5 < fVar26) << 0x1f))))))) goto LAB_0c411762;
LAB_0c4118a0:
    func_0x0c486028(fVar26);
    func_0x0c486028(fVar25);
    func_0x0c486028(fVar24);
    func_0x0c486028(fVar23);
    func_0x0c486028(fVar22);
    func_0x0c486028(fVar21);
    func_0x0c18b3e0(2,0x2c764538,0x2c764a28,0x49);
    fVar22 = 0.0;
    fVar23 = 1.0;
    cVar7 = '\0';
    pcVar6[0x6c] = '\0';
    pcVar6[0x6d] = '\0';
    pcVar6[0x6e] = -0x80;
    pcVar6[0x6f] = '?';
    pcVar6[0x70] = '\0';
    pcVar6[0x71] = '\0';
    pcVar6[0x72] = '\0';
    pcVar6[0x73] = '\0';
    pcVar6[0x74] = '\0';
    pcVar6[0x75] = '\0';
    pcVar6[0x76] = '\0';
    pcVar6[0x77] = '\0';
    fVar21 = fVar22;
  }
  cVar4 = pcVar6[4];
  iVar18 = *(int *)(unaff_r7 + 0x2c);
  bVar17 = cVar4 != -1;
  if (bVar17) {
    cVar4 = cVar4 + '\x01';
  }
  if (bVar17) {
    pcVar6[4] = cVar4;
  }
  if (fVar21 == fVar23 || fVar21 < fVar23 != (NAN(fVar21) || NAN(fVar23))) {
    iVar2 = 0;
  }
  else {
    iVar2 = 4;
  }
  fVar24 = *(float *)(iVar18 + iVar2);
  if ((int)((uint)(fVar24 < fVar22) << 0x1f) < 0) {
    if ((pcVar6[0x89] == '\0') || ((int)((uint)(fVar22 < 0.49) << 0x1f) < 0)) {
LAB_0c4117e4:
      *pcVar6 = '\0';
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      return '\0';
    }
    if (*pcVar6 != '\x02') {
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      *pcVar6 = '\x02';
      return '\0';
    }
    pcVar6[3] = pcVar6[3] + '\x01';
    cVar4 = '\x02';
    if (pcVar6[2] != '\0') {
      *pcVar6 = '\x02';
      return '\0';
    }
  }
  else {
    if ((fVar21 == fVar23 || fVar21 < fVar23 != (NAN(fVar21) || NAN(fVar23))) ||
       ((int)((uint)(fVar24 < 0.495) << 0x1f) < 0)) goto LAB_0c4117e4;
    if (*pcVar6 == cVar7) {
      pcVar6[3] = pcVar6[3] + '\x01';
      if (pcVar6[2] != '\0') goto LAB_0c41114c;
      cVar4 = cVar7;
      if (cVar7 == '\0') goto LAB_0c41181a;
    }
    else {
      pcVar6[2] = '\0';
      pcVar6[3] = '\0';
      if (cVar7 == '\0') goto LAB_0c41114c;
    }
    cVar7 = '\x01';
    cVar4 = '\x01';
    if (pcVar6[0x88] == '\0') goto LAB_0c41114c;
  }
LAB_0c41181a:
  cVar7 = cVar4;
  if (pcVar6[3] == '\0') {
LAB_0c41114c:
    *pcVar6 = cVar7;
    return '\0';
  }
  if (pcVar6[1] == cVar7) {
    if ((byte)pcVar6[4] < 0xd) {
      *pcVar6 = cVar7;
      return '\0';
    }
  }
  else if ((byte)pcVar6[4] < 7) goto LAB_0c41114c;
  pcVar6[1] = cVar7;
  *pcVar6 = cVar7;
  pcVar6[2] = '\x01';
  pcVar6[4] = '\0';
  func_0x0c18b3e0(2,0x2c764538,0x2c764a58,0x49);
  return cVar7;
}


