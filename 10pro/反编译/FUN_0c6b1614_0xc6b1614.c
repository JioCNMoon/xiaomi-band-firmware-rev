// FUN_0c6b1614 @ 0xc6b1614  (thumb)

void FUN_0c6b1614(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  float extraout_s0;
  float extraout_s1;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s9;
  float extraout_s9_00;
  float extraout_s10;
  float extraout_s10_00;
  float extraout_s11;
  undefined4 extraout_s11_00;
  undefined4 extraout_s11_01;
  float extraout_s11_02;
  float extraout_s11_03;
  float extraout_s12;
  float extraout_s12_00;
  float extraout_s12_01;
  float extraout_s12_02;
  float extraout_s12_03;
  float extraout_s12_04;
  float extraout_s13;
  float extraout_s13_00;
  undefined4 extraout_s13_01;
  float extraout_s14;
  float extraout_s14_00;
  float fVar23;
  undefined4 extraout_s14_01;
  float extraout_s14_02;
  undefined4 extraout_s14_03;
  undefined4 extraout_s14_04;
  float extraout_s15;
  float extraout_s15_00;
  float fVar24;
  float fVar25;
  float extraout_s15_01;
  float extraout_s15_02;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  float fStack_50;
  float afStack_4c [2];
  
  uStack_60 = 0;
  iStack_5c = 0;
  bVar2 = *(byte *)(param_2 * 0x13c + param_1 + 0x3b0);
  FUN_0c6b0fa8(param_1,param_2,&iStack_5c,&uStack_60);
  iVar11 = param_2 * 0x28 + param_1;
  iVar3 = param_1 + 0x338;
  uVar15 = *(int *)(iVar11 + 0x33c) - *(int *)(iVar11 + 0x338);
  uVar8 = *(int *)(iVar3 + param_2 * 0x28 + 4) - *(int *)(iVar3 + param_2 * 0x28);
  iVar11 = ((param_2 + 1) % 3) * 0x28;
  iVar12 = ((param_2 + 2) % 3) * 0x28;
  iVar16 = param_2 * 0x28 + param_1 + 0x338;
  if (uVar8 < 0x15) {
    uVar19 = *(int *)(iVar3 + iVar11 + 4) - *(int *)(iVar3 + iVar11);
    uVar22 = uVar8 >> 1;
    uVar17 = *(int *)(iVar3 + iVar12 + 4) - *(int *)(iVar3 + iVar12);
    iVar3 = FUN_0c6b0f6c(uVar22,uVar19);
    fVar26 = extraout_s12;
    fVar27 = extraout_s13;
    fVar23 = extraout_s14;
    fVar24 = extraout_s15;
    if (((iVar3 != 0) &&
        (iVar11 = FUN_0c6b0f6c(uVar22,uVar17), fVar26 = extraout_s12_00, fVar27 = extraout_s13_00,
        fVar23 = extraout_s14_00, fVar24 = extraout_s15_00, iVar11 != 0)) ||
       ((((10 < uVar8 &&
          (((fVar24 = fVar24 - fVar23, 1024.0 < fVar24 &&
            (18472.617 < (float)(longlong)(int)uVar8 * fVar24)) &&
           (fVar24 = fVar24 * 0.5,
           fVar26 == fVar24 || fVar26 < fVar24 != (NAN(fVar26) || NAN(fVar24)))))) &&
         (((0.55 < fVar27 || (fVar27 < 0.45 != NAN(fVar27))) &&
          (iVar11 = FUN_0c6b0f6c(uVar8,uVar19 >> 1), iVar11 == 0)))) &&
        ((iVar11 = FUN_0c6b0f6c(uVar8,uVar17 >> 1), iVar11 == 0 &&
         ((iVar3 != 0 || (iVar3 = FUN_0c6b0f6c(uVar22,uVar17), iVar3 != 0)))))))) goto LAB_0c6b18dc;
    iVar3 = param_2 * 0x13c;
    iVar11 = param_1 + iVar3;
    if (*(char *)(iVar11 + 0x3b1) == '\0') {
      iVar12 = *(int *)(iVar11 + 1000);
      if (((*(byte *)(param_1 + 4) == param_2) && (*(char *)(iVar11 + 0x3b2) != '\0')) &&
         ((iVar4 = FUN_0c6b0f6c(iVar12 + uVar15,iStack_5c), iVar4 != 0 &&
          (iVar12 = FUN_0c6b0f6c(uVar15,iVar12), iVar12 != 0)))) {
        *(undefined1 *)(iVar11 + 0x3b2) = 0;
        FUN_0c6b101c(iVar16,iVar3 + 0x4c4 + param_1);
      }
      else {
        iVar3 = param_2 * 0x13c + param_1;
        iVar11 = param_2 * 0x28 + param_1;
        *(undefined1 *)(iVar3 + 0x3b1) = 1;
        uVar20 = *(undefined4 *)(iVar11 + 0x33c);
        uVar9 = *(undefined4 *)(iVar11 + 0x340);
        uVar13 = *(undefined4 *)(iVar11 + 0x344);
        *(undefined4 *)(iVar3 + 0x4c4) = *(undefined4 *)(iVar11 + 0x338);
        *(undefined4 *)(iVar3 + 0x4c8) = uVar20;
        *(undefined4 *)(iVar3 + 0x4cc) = uVar9;
        *(undefined4 *)(iVar3 + 0x4d0) = uVar13;
        uVar20 = *(undefined4 *)(iVar11 + 0x34c);
        uVar9 = *(undefined4 *)(iVar11 + 0x350);
        uVar13 = *(undefined4 *)(iVar11 + 0x354);
        *(undefined4 *)(iVar3 + 0x4d4) = *(undefined4 *)(iVar11 + 0x348);
        *(undefined4 *)(iVar3 + 0x4d8) = uVar20;
        *(undefined4 *)(iVar3 + 0x4dc) = uVar9;
        *(undefined4 *)(iVar3 + 0x4e0) = uVar13;
        uVar20 = *(undefined4 *)(iVar11 + 0x35c);
        *(undefined4 *)(iVar3 + 0x4e4) = *(undefined4 *)(iVar11 + 0x358);
        *(undefined4 *)(iVar3 + 0x4e8) = uVar20;
      }
      uVar10 = 1;
    }
    else {
      *(undefined1 *)(iVar11 + 0x3b1) = 0;
      FUN_0c6b101c(iVar16,iVar3 + 0x4c4 + param_1);
      uVar10 = 2;
    }
  }
  else {
LAB_0c6b18dc:
    iVar3 = param_1 + param_2 * 0x13c;
    if ((*(char *)(iVar3 + 0x3b1) == '\0') || (bVar2 == 0)) {
LAB_0c6b1a40:
      uVar10 = 1;
    }
    else {
      fVar26 = *(float *)(iVar3 + 0x4e4);
      iVar11 = *(int *)(iVar3 + 0x4c8) - *(int *)(iVar3 + 0x4c4);
      fVar23 = *(float *)(iVar3 + 0x4e0);
      fVar24 = *(float *)(iVar3 + 0x4d4) - *(float *)(iVar3 + 0x4d8);
      fVar27 = *(float *)(iVar3 + 0x4e8);
      if (((*(char *)(iVar3 + 0x3b2) != '\0') && (*(byte *)(param_1 + 4) != param_2)) && (bVar2 < 3)
         ) {
        *(undefined1 *)(iVar3 + 0x3be) = 2;
        iVar11 = iVar11 + *(int *)(iVar3 + 1000);
        *(int *)(iVar3 + 1000) = iVar11;
        fVar25 = *(float *)(iVar3 + 0x498);
        if (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) {
          fVar25 = -fVar25;
        }
        fVar28 = fVar27;
        if (fVar27 == 0.0 || fVar27 < 0.0 != NAN(fVar27)) {
          fVar28 = -fVar27;
        }
        if (fVar25 != fVar28 && fVar25 < fVar28 == (NAN(fVar25) || NAN(fVar28))) {
          *(float *)(param_2 * 0x13c + param_1 + 0x498) = fVar27;
        }
        iVar3 = param_2 * 0x13c + param_1;
        *(float *)(iVar3 + 0x440) = (fVar23 + *(float *)(iVar3 + 0x440)) * 0.5;
        *(float *)(iVar3 + 0x46c) = (fVar26 + *(float *)(iVar3 + 0x46c)) * 0.5;
        if ((int)((uint)(*(float *)(iVar3 + 0x414) < fVar24) << 0x1f) < 0) {
          *(float *)(iVar3 + 0x414) = fVar24;
        }
        iVar3 = FUN_0c6b0f6c(iStack_5c,iVar11);
        if (iVar3 != 0) {
          iVar11 = param_2 * 0x13c + param_1;
          iVar3 = FUN_0c6b0dd8(uStack_60,*(undefined4 *)(iVar11 + 0x414),bVar2);
          if (iVar3 != 0) {
            FUN_0c6b0e3c(extraout_s13_01,extraout_s14_01,param_1,param_2);
            *(undefined1 *)(iVar11 + 0x3b2) = 0;
            *(char *)(iVar11 + 0x3b0) = *(char *)(iVar11 + 0x3b0) + '\x01';
          }
        }
        goto LAB_0c6b1a40;
      }
      iVar3 = FUN_0c6b0f6c(iStack_5c,iVar11 + (uVar15 >> 1));
      if (iVar3 == 0) {
        if (bVar2 == 1) {
          iVar3 = param_2 * 0x13c + param_1;
          *(undefined1 *)(iVar3 + 0x3b4) = 2;
          if ((int)((uint)(*(float *)(iVar3 + 0x3ec) < extraout_s15_01) << 0x1f) < 0) {
            *(float *)(iVar3 + 0x3ec) = extraout_s15_01;
          }
          *(int *)(iVar3 + 0x3c0) = *(int *)(iVar3 + 0x3c0) + iVar11;
          FUN_0c6b0fa8(param_1,param_2,&iStack_5c,&uStack_60);
        }
        else if (bVar2 == 2) goto LAB_0c6b1a80;
        goto LAB_0c6b1a40;
      }
LAB_0c6b1a80:
      FUN_0c6b101c(iVar16,param_2 * 0x13c + 0x4c4 + param_1);
      iVar3 = param_2 * 0x28 + param_1;
      iVar11 = param_2 * 0x13c + param_1;
      uVar20 = *(undefined4 *)(iVar11 + 0x4c8);
      uVar9 = *(undefined4 *)(iVar11 + 0x4cc);
      uVar13 = *(undefined4 *)(iVar11 + 0x4d0);
      *(undefined4 *)(iVar3 + 0x338) = *(undefined4 *)(iVar11 + 0x4c4);
      *(undefined4 *)(iVar3 + 0x33c) = uVar20;
      *(undefined4 *)(iVar3 + 0x340) = uVar9;
      *(undefined4 *)(iVar3 + 0x344) = uVar13;
      uVar20 = *(undefined4 *)(iVar11 + 0x4d8);
      uVar9 = *(undefined4 *)(iVar11 + 0x4dc);
      uVar13 = *(undefined4 *)(iVar11 + 0x4e0);
      *(undefined4 *)(iVar3 + 0x348) = *(undefined4 *)(iVar11 + 0x4d4);
      *(undefined4 *)(iVar3 + 0x34c) = uVar20;
      *(undefined4 *)(iVar3 + 0x350) = uVar9;
      *(undefined4 *)(iVar3 + 0x354) = uVar13;
      uVar10 = 2;
      uVar20 = *(undefined4 *)(iVar11 + 0x4e8);
      *(undefined4 *)(iVar3 + 0x358) = *(undefined4 *)(iVar11 + 0x4e4);
      *(undefined4 *)(iVar3 + 0x35c) = uVar20;
    }
    iVar3 = param_2 * 0x13c + param_1;
    iVar11 = param_2 * 0x28 + param_1;
    *(undefined1 *)(iVar3 + 0x3b1) = 0;
    uVar20 = *(undefined4 *)(iVar11 + 0x33c);
    uVar9 = *(undefined4 *)(iVar11 + 0x340);
    uVar13 = *(undefined4 *)(iVar11 + 0x344);
    *(undefined4 *)(iVar3 + 0x4c4) = *(undefined4 *)(iVar11 + 0x338);
    *(undefined4 *)(iVar3 + 0x4c8) = uVar20;
    *(undefined4 *)(iVar3 + 0x4cc) = uVar9;
    *(undefined4 *)(iVar3 + 0x4d0) = uVar13;
    uVar20 = *(undefined4 *)(iVar11 + 0x34c);
    uVar9 = *(undefined4 *)(iVar11 + 0x350);
    uVar13 = *(undefined4 *)(iVar11 + 0x354);
    *(undefined4 *)(iVar3 + 0x4d4) = *(undefined4 *)(iVar11 + 0x348);
    *(undefined4 *)(iVar3 + 0x4d8) = uVar20;
    *(undefined4 *)(iVar3 + 0x4dc) = uVar9;
    *(undefined4 *)(iVar3 + 0x4e0) = uVar13;
    uVar20 = *(undefined4 *)(iVar11 + 0x35c);
    *(undefined4 *)(iVar3 + 0x4e4) = *(undefined4 *)(iVar11 + 0x358);
    *(undefined4 *)(iVar3 + 0x4e8) = uVar20;
  }
  iVar3 = iStack_5c;
  iVar11 = param_2 * 0x13c + param_1;
  if (*(char *)(iVar11 + 0x3b1) == '\0') {
    uVar20 = *(undefined4 *)(param_1 + 0x10);
    uVar8 = *(int *)(iVar11 + 0x4c8) - *(int *)(iVar11 + 0x4c4);
    fVar26 = *(float *)(iVar11 + 0x4e8);
    fVar27 = *(float *)(iVar11 + 0x4d4) - *(float *)(iVar11 + 0x4d8);
    fVar23 = (float)*(undefined8 *)(iVar11 + 0x4e0);
    fVar24 = (float)((ulonglong)*(undefined8 *)(iVar11 + 0x4e0) >> 0x20);
    if (*(byte *)(param_1 + 4) == param_2) {
      if (*(char *)(iVar11 + 0x3b2) == '\0') {
        iVar12 = FUN_0c6b0f6c(iStack_5c,uVar8);
        if (iVar12 == 0) {
          *(undefined1 *)(iVar11 + 0x3b2) = 1;
          goto LAB_0c6b1be8;
        }
LAB_0c6b1ec2:
        FUN_0c6b0e3c(fVar27,fVar23,fVar24,fVar26,param_1,param_2,uVar8,uVar10);
        uVar9 = 1;
      }
      else {
        *(undefined1 *)(iVar11 + 0x3b2) = 0;
        iVar11 = FUN_0c6b0f6c(*(undefined4 *)(iVar11 + 0x414),*(undefined4 *)(iVar11 + 0x440),
                              *(undefined4 *)(iVar11 + 0x46c),*(undefined4 *)(iVar11 + 0x498),
                              iStack_5c,*(int *)(iVar11 + 1000) + uVar8 >> 1);
        if (iVar11 == 0) {
          iVar11 = FUN_0c6b0f6c(iVar3,uVar8);
          if (iVar11 == 0) {
            FUN_0c6b1138(param_1,param_2);
            fVar25 = fVar27 * extraout_s15_02;
            if ((fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25))) &&
               (fVar26 != 200.0 && fVar26 < 200.0 == NAN(fVar26))) goto LAB_0c6b1be8;
            iVar11 = param_2 * 0x13c + param_1;
            iVar3 = FUN_0c6b0f6c(*(undefined4 *)(iVar11 + 1000),uVar8);
            if ((iVar3 == 0) ||
               (iVar3 = FUN_0c6b0dd8(*(undefined4 *)(iVar11 + 0x414),fVar27,1), iVar3 == 0)) {
              *(undefined1 *)(param_2 * 0x13c + param_1 + 0x3b0) = 1;
              goto LAB_0c6b185a;
            }
            *(undefined1 *)(iVar11 + 0x3b0) = 2;
            uVar9 = *(undefined4 *)(iVar11 + 0x440);
            uVar20 = extraout_s14_04;
FUN_0c6b1d70:
            FUN_0c6b0e3c(uVar20,uVar9,param_1,param_2);
            goto LAB_0c6b185a;
          }
          goto LAB_0c6b1ec2;
        }
        FUN_0c6b0e3c((extraout_s0 + fVar27) * 0.5,(extraout_s1 + fVar23) * 0.5,
                     (extraout_s2_00 + fVar24) * 0.5,(extraout_s3_00 + fVar26) * 0.5,param_1,param_2
                    );
        uVar9 = 2;
      }
      FUN_0c6b1150(param_1,param_2,uVar9,uVar20,iVar3);
    }
    else if (*(char *)(iVar11 + 0x3b0) == '\0') {
      fVar25 = fVar27 * 0.5;
      if (((fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) ||
          (fVar26 == 200.0 || fVar26 < 200.0 != NAN(fVar26))) && (uVar8 < 0x33)) {
        iVar3 = param_2 * 0x13c + param_1;
        *(undefined1 *)(iVar3 + 0x3b0) = 1;
        *(undefined2 *)(iVar3 + 0x3b2) = 0;
LAB_0c6b185a:
        FUN_0c6b0e3c(fVar27,fVar23,fVar24,fVar26,param_1,param_2,uVar8,uVar10);
      }
    }
    else if (*(char *)(iVar11 + 0x3b2) == '\0') {
      iVar3 = FUN_0c6b0f6c(iStack_5c,uVar8);
      if (((iVar3 == 0) || (iVar3 = FUN_0c6b0dd8(uStack_60,fVar27,bVar2), iVar3 == 0)) ||
         ((fVar25 = fVar27 * 0.5,
          fVar26 != fVar25 && fVar26 < fVar25 == (NAN(fVar26) || NAN(fVar25)) &&
          (fVar26 != 200.0 && fVar26 < 200.0 == NAN(fVar26))))) {
        uVar7 = 1;
        iVar3 = param_2 * 0x13c + param_1;
      }
      else {
        FUN_0c6b0e3c(fVar27,fVar23,fVar24,fVar26,param_1,param_2,uVar8,uVar10);
        iVar3 = param_2 * 0x13c + param_1;
        *(char *)(iVar3 + 0x3b0) = *(char *)(iVar3 + 0x3b0) + '\x01';
        uVar7 = 0;
      }
      *(undefined1 *)(iVar3 + 0x3b2) = uVar7;
    }
    else {
      iVar12 = *(int *)(iVar11 + 1000);
      *(undefined1 *)(iVar11 + 0x3b2) = 0;
      uVar15 = iVar12 + uVar8 >> 1;
      iVar11 = FUN_0c6b0f6c(iStack_5c,uVar15);
      if (iVar11 != 0) {
        fVar25 = (extraout_s11 + fVar27) * 0.5;
        iVar11 = FUN_0c6b0dd8(uStack_60,bVar2);
        if ((iVar11 != 0) &&
           ((fVar26 == extraout_s12_01 ||
             fVar26 < extraout_s12_01 != (NAN(fVar26) || NAN(extraout_s12_01)) ||
            (fVar26 == 200.0 || fVar26 < 200.0 != NAN(fVar26))))) {
          fVar28 = (extraout_s14_02 + fVar23) * 0.5;
          fVar30 = (extraout_s3 + fVar26) * 0.5;
          fVar29 = (extraout_s2 + fVar24) * 0.5;
          iVar3 = param_2 * 0x13c + param_1;
          FUN_0c6b0e3c(fVar25,fVar28,fVar29,fVar30,param_1,param_2,uVar15,
                       *(undefined1 *)(iVar3 + 0x3be));
          FUN_0c6b0e3c(fVar25,fVar28,fVar29,fVar30,param_1,param_2,uVar15,uVar10);
          *(char *)(iVar3 + 0x3b0) = *(char *)(iVar3 + 0x3b0) + '\x02';
          goto LAB_0c6b1be8;
        }
      }
      iVar11 = FUN_0c6b0f6c(iVar3,uVar8);
      if (((iVar11 == 0) || (iVar11 = FUN_0c6b0dd8(uStack_60,fVar27,bVar2), iVar11 == 0)) ||
         ((fVar26 != extraout_s12_02 &&
           fVar26 < extraout_s12_02 == (NAN(fVar26) || NAN(extraout_s12_02)) &&
          (fVar26 != 200.0 && fVar26 < 200.0 == NAN(fVar26))))) {
        iVar3 = FUN_0c6b0f6c(iVar12,uVar8);
        fVar25 = extraout_s12_03;
        if ((iVar3 == 0) ||
           (iVar3 = FUN_0c6b0dd8(extraout_s11_00,fVar27,bVar2), fVar25 = extraout_s12_04, iVar3 == 0
           )) {
          if ((fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) ||
             (fVar26 == 200.0 || fVar26 < 200.0 != NAN(fVar26))) {
            iVar3 = param_2 * 0x13c + param_1;
            *(undefined1 *)(iVar3 + 0x3b0) = 1;
            *(undefined1 *)(iVar3 + 0x3b3) = 0;
            goto LAB_0c6b185a;
          }
        }
        else if ((fVar26 == extraout_s12_04 ||
                  fVar26 < extraout_s12_04 != (NAN(fVar26) || NAN(extraout_s12_04))) ||
                (fVar26 == 200.0 || fVar26 < 200.0 != NAN(fVar26))) {
          iVar3 = param_2 * 0x13c + param_1;
          *(undefined1 *)(iVar3 + 0x3b0) = 2;
          *(undefined1 *)(iVar3 + 0x3b3) = 0;
          uVar20 = extraout_s11_01;
          uVar9 = extraout_s14_03;
          goto FUN_0c6b1d70;
        }
        iVar3 = param_2 * 0x13c + param_1;
        *(undefined1 *)(iVar3 + 0x3b0) = 0;
        *(undefined1 *)(iVar3 + 0x3b3) = 0;
      }
      else {
        FUN_0c6b0e3c(fVar27,fVar23,fVar24,fVar26,param_1,param_2,uVar8,uVar10);
        iVar11 = param_2 * 0x13c + param_1;
        if ((uint)(iVar3 * 3) >> 2 < *(uint *)(iVar11 + 1000)) {
          cVar6 = *(char *)(iVar11 + 0x3b0) + '\x02';
        }
        else {
          cVar6 = *(char *)(iVar11 + 0x3b0) + '\x01';
        }
        *(char *)(iVar11 + 0x3b0) = cVar6;
      }
    }
LAB_0c6b1be8:
    iVar3 = param_2 * 0x13c + param_1;
    *(undefined1 *)(iVar3 + 0x3be) = uVar10;
    *(uint *)(iVar3 + 1000) = uVar8;
    *(float *)(iVar3 + 0x414) = fVar27;
    *(float *)(iVar3 + 0x46c) = fVar24;
    *(float *)(iVar3 + 0x498) = fVar26;
    *(float *)(iVar3 + 0x440) = fVar23;
  }
  if (*(char *)(param_1 + 5) != '\0') {
    return;
  }
  if (*(byte *)(param_2 * 0x13c + param_1 + 0x3b0) < 3) {
    return;
  }
  fVar27 = *(float *)(param_1 + 0x28);
  fVar26 = 1e+07;
  if ((int)((uint)(*(float *)(param_1 + 0x24) < 1e+07) << 0x1f) < 0) {
    fVar26 = *(float *)(param_1 + 0x24);
  }
  fVar24 = *(float *)(param_1 + 0x2c);
  fVar23 = fVar26;
  if (fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) {
    fVar23 = fVar27;
  }
  uVar8 = (uint)(fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27)));
  if (fVar23 != fVar24 && fVar23 < fVar24 == (NAN(fVar23) || NAN(fVar24))) {
    uVar8 = 2;
    fVar23 = fVar24;
  }
  if (param_2 == uVar8) {
    uVar15 = 0;
    pfVar5 = (float *)(param_1 + 0x24);
    while (((uVar15 & 0xff) == uVar8 || (-1 < (int)((uint)(*pfVar5 * 0.7 < fVar23) << 0x1f)))) {
      uVar15 = uVar15 + 1;
      pfVar5 = pfVar5 + 1;
      if (uVar15 == 3) {
        return;
      }
    }
  }
  bVar2 = *(byte *)(param_1 + 2);
  if (bVar2 == 0) {
LAB_0c6b1fa2:
    uVar10 = 1;
    *(char *)(param_1 + 9) = (char)param_2;
    goto LAB_0c6b1fa6;
  }
  bVar1 = *(byte *)(param_1 + 9);
  uVar8 = (uint)bVar1;
  if (param_2 != uVar8) {
    if (*(byte *)(uVar8 * 0x13c + param_1 + 0x3b0) < 3) goto LAB_0c6b1fa2;
    *(char *)(param_1 + (uint)bVar2 + 9) = (char)param_2;
    *(byte *)(param_1 + 2) = bVar2 + 1;
  }
  if (*(byte *)(param_1 + 2) < 2) {
    return;
  }
  bVar2 = *(byte *)(param_1 + 10);
  uVar22 = (uint)bVar2;
  iVar3 = uVar22 * 0x13c + param_1;
  uVar10 = *(undefined1 *)(iVar3 + 0x3b0);
  uVar17 = (uint)*(byte *)(iVar3 + 0x3b3);
  iVar3 = param_1 + uVar8 * 0x13c;
  uVar18 = 0;
  uVar7 = *(undefined1 *)(iVar3 + 0x3b0);
  uVar15 = (uint)*(byte *)(iVar3 + 0x3b3);
  pbVar14 = (byte *)(uVar8 * 0x13c + 0x3b3 + param_1);
  for (uVar19 = 0; (uVar19 & 0xff) < uVar15; uVar19 = uVar19 + 1) {
    pbVar14 = pbVar14 + 1;
    uVar18 = uVar18 + *pbVar14;
  }
  uVar21 = 0;
  pbVar14 = (byte *)(uVar22 * 0x13c + param_1 + 0x3b3);
  for (uVar19 = 0; (uVar19 & 0xff) < uVar17; uVar19 = uVar19 + 1) {
    pbVar14 = pbVar14 + 1;
    uVar21 = uVar21 + *pbVar14;
  }
  FUN_0c6b0fa8(param_1,uVar8,&uStack_58,&fStack_50);
  FUN_0c6b0fa8(param_1,uVar22,&uStack_54,afStack_4c);
  iVar3 = FUN_0c6b0f6c(uStack_58,uStack_54);
  if (iVar3 == 0) {
    iVar3 = FUN_0c6b0f6c(uStack_58 >> 1,uStack_54);
    if (iVar3 == 0) {
      iVar3 = FUN_0c6b0f6c(uStack_58,uStack_54 >> 1);
      if (iVar3 == 0) goto LAB_0c6b2090;
      *(undefined1 *)(param_1 + 5) = 1;
      if (((uVar15 * 2 - 1 <= uVar18) &&
          ((0x14 < uStack_58 || (-1 < (int)((uint)(fStack_50 < 500.0) << 0x1f))))) &&
         (((-1 < (int)((uint)((float)uStack_58 * fStack_50 < 22167.14) << 0x1f) ||
           ((-1 < (int)((uint)(fStack_50 + afStack_4c[0] < 1500.0) << 0x1f) ||
            (fVar26 = (extraout_s11_03 + extraout_s9_00 + extraout_s10_00) * 0.4,
            fVar27 = *(float *)(param_1 + uVar8 * 4 + 0x24),
            fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27)))))) ||
          ((uVar8 == 2 &&
           ((fStack_50 != 500.0 && fStack_50 < 500.0 == NAN(fStack_50) &&
            ((ushort)(*(short *)(param_1 + 0x20) - 0x321U) < 499)))))))) goto LAB_0c6b2226;
    }
    else {
      *(undefined1 *)(param_1 + 5) = 1;
      if (((uVar21 < uVar17 * 2 - 1) ||
          ((uStack_54 < 0x15 && ((int)((uint)(afStack_4c[0] < 500.0) << 0x1f) < 0)))) ||
         (((int)((uint)((float)uStack_54 * afStack_4c[0] < 22167.14) << 0x1f) < 0 &&
          ((((int)((uint)(afStack_4c[0] + fStack_50 < 1500.0) << 0x1f) < 0 &&
            (fVar26 = (extraout_s11_02 + extraout_s9 + extraout_s10) * 0.4,
            fVar27 = *(float *)(param_1 + uVar22 * 4 + 0x24),
            fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27)))) &&
           ((uVar22 != 2 ||
            ((afStack_4c[0] == 500.0 || afStack_4c[0] < 500.0 != NAN(afStack_4c[0]) ||
             (0x1f2 < (ushort)(*(short *)(param_1 + 0x20) - 0x321U))))))))))) {
LAB_0c6b2226:
        *(byte *)(param_1 + 4) = bVar1;
        uVar20 = *(undefined4 *)(param_1 + 0x10);
        uStack_54 = uStack_58;
        goto LAB_0c6b208a;
      }
    }
    *(byte *)(param_1 + 4) = bVar2;
    uVar20 = *(undefined4 *)(param_1 + 0x10);
    uVar8 = uVar22;
    uVar7 = uVar10;
LAB_0c6b208a:
    FUN_0c6b1150(param_1,uVar8,uVar7,uVar20,uStack_54);
  }
  else if ((((-1 < (int)((uint)(fStack_50 < 500.0) << 0x1f)) ||
            (-1 < (int)((uint)(afStack_4c[0] < 500.0) << 0x1f))) || (0x14 < uStack_58)) ||
          (0x14 < uStack_54)) {
    uVar20 = *(undefined4 *)(param_1 + 0x10);
    *(undefined1 *)(param_1 + 5) = 1;
    if ((uVar8 == *(byte *)(param_1 + 3)) ||
       ((uVar22 != *(byte *)(param_1 + 3) &&
        (fStack_50 != afStack_4c[0] &&
         fStack_50 < afStack_4c[0] == (NAN(fStack_50) || NAN(afStack_4c[0])))))) {
      *(byte *)(param_1 + 4) = bVar1;
      uStack_54 = uStack_58;
    }
    else {
      *(byte *)(param_1 + 4) = bVar2;
      uVar8 = uVar22;
      uVar7 = uVar10;
    }
    goto LAB_0c6b208a;
  }
LAB_0c6b2090:
  uVar10 = 0;
LAB_0c6b1fa6:
  *(undefined1 *)(param_1 + 2) = uVar10;
  return;
}


