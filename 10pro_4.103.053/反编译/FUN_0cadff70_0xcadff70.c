// FUN_0cadff70 @ 0xcadff70  (thumb)

int FUN_0cadff70(float param_1,float param_2,undefined4 param_3,float *param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  float fVar3;
  short sVar4;
  float *pfVar5;
  undefined4 uVar6;
  float *pfVar7;
  uint uVar8;
  char cVar9;
  bool bVar10;
  short sVar11;
  short sVar12;
  undefined1 uVar13;
  float *pfVar14;
  short sVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  
  if (param_4 == (float *)0x0) {
    FUN_0caed17c(3,0xffffffff,0x25f);
    return -1;
  }
  iVar2 = FUN_0cadfccc(param_3);
  if (iVar2 != 0) {
    FUN_0caed17c(3,iVar2,0x263);
    return iVar2;
  }
  fVar17 = *param_4;
  *param_4 = fVar17 + param_4[0x10];
  pfVar7 = param_4 + 2;
  if (*(short *)(param_4 + 0xe) == 0) {
    fVar18 = param_4[10];
    if (fVar18 == -10000.0 || fVar18 < -10000.0 != NAN(fVar18)) {
      fVar18 = 0.0;
    }
    else {
      fVar18 = fVar18 - (fVar17 + param_4[0x10]);
    }
    param_4[0x10] = fVar18;
    iVar2 = FUN_0cadfca0(pfVar7,4);
    if (iVar2 != 0) {
      uVar6 = 0x272;
      goto LAB_0cae01e2;
    }
  }
  fVar23 = 0.0;
  iVar2 = 0;
  fVar17 = 10000.0;
  fVar18 = -10000.0;
  pfVar5 = pfVar7;
  do {
    if (iVar2 != 3) {
      fVar3 = pfVar5[1];
      *pfVar5 = fVar3;
    }
    else {
      fVar3 = *param_4;
    }
    if (iVar2 == 3) {
      param_4[5] = fVar3;
    }
    fVar3 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    bVar16 = fVar3 < fVar18 == (NAN(fVar3) || NAN(fVar18));
    fVar18 = (float)((uint)(fVar3 != fVar18 && bVar16) * (int)fVar3 +
                    (uint)(fVar3 == fVar18 || !bVar16) * (int)fVar18);
    iVar2 = iVar2 + 1;
    if ((int)((uint)(fVar3 < fVar17) << 0x1f) < 0) {
      fVar17 = fVar3;
    }
    fVar23 = fVar23 + fVar3;
  } while (iVar2 != 4);
  fVar3 = ((fVar23 - fVar18) - fVar17) * 0.5;
  fVar18 = (float)FUN_0c56156c(fVar18 - fVar3);
  if (((int)((uint)(fVar18 < 4.0) << 0x1f) < 0) &&
     (fVar17 = (float)FUN_0c56156c(fVar17 - fVar3), (int)((uint)(fVar17 < 4.0) << 0x1f) < 0)) {
    fVar3 = fVar23 * 0.25;
  }
  fVar17 = param_4[0x24];
  param_4[1] = fVar3;
  sVar11 = *(short *)(param_4 + 0x25) + 1;
  param_4[0x24] = fVar17 + *param_4;
  *(short *)(param_4 + 0x25) = sVar11;
  if (5 < sVar11) {
    fVar23 = param_4[0x28];
    fVar18 = param_4[0x27];
    param_4[0x27] = fVar23;
    param_4[0x28] = (fVar17 + *param_4) / (float)(longlong)(int)sVar11;
    *(undefined2 *)(param_4 + 0x25) = 0;
    param_4[0x26] = fVar18;
    param_4[0x24] = 0.0;
    fVar17 = (float)FUN_0c56156c(fVar18 - fVar23);
    fVar18 = (float)FUN_0c56156c(param_4[0x27] - param_4[0x28]);
    fVar23 = (float)FUN_0c56156c(param_4[0x26] - param_4[0x28]);
    *(char *)(param_4 + 0x29) = *(char *)((int)param_4 + 0xa5);
    if ((((int)((uint)(fVar17 < 0.4) << 0x1f) < 0) && ((int)((uint)(fVar18 < 0.4) << 0x1f) < 0)) &&
       ((int)((uint)(fVar23 < 0.4) << 0x1f) < 0)) {
      iVar2 = 3;
    }
    else {
      fVar18 = param_4[0x27];
      fVar23 = param_4[0x28];
      fVar17 = fVar18 + 0.05;
      if ((fVar23 == fVar17 || fVar23 < fVar17 != (NAN(fVar23) || NAN(fVar17))) ||
         (fVar3 = param_4[0x26] + 0.05,
         fVar18 == fVar3 || fVar18 < fVar3 != (NAN(fVar18) || NAN(fVar3)))) {
        if ((int)((uint)(fVar17 < param_4[0x26]) << 0x1f) < 0) {
          fVar23 = fVar23 + 0.05;
          if (fVar18 == fVar23 || fVar18 < fVar23 != (NAN(fVar18) || NAN(fVar23))) {
            iVar2 = -1;
          }
          else {
            iVar2 = 2;
          }
        }
        else {
          iVar2 = -1;
        }
      }
      else {
        iVar2 = 1;
      }
    }
    bVar16 = *(char *)((int)param_4 + 0xa5) != iVar2;
    *(char *)((int)param_4 + 0xa5) = (char)iVar2;
    if (bVar16) {
      iVar2 = 0x14;
    }
    if (bVar16) {
      *(short *)((int)param_4 + 0xa6) = (short)iVar2;
    }
  }
  uVar1 = *(short *)((int)param_4 + 0xa6) - 1;
  param_4[0x1b] =
       (float)((uint)(0 < (short)uVar1) * 0x3c75c28f + (uint)((short)uVar1 < 1) * 0x3951b717);
  *(ushort *)((int)param_4 + 0xa6) = uVar1 | (short)uVar1 >> 0xf;
  if (*(short *)(param_4 + 0xe) < 4) {
    *(short *)(param_4 + 0xe) = *(short *)(param_4 + 0xe) + 1;
    fVar17 = param_4[1];
    param_4[0x15] = 0.0;
    param_4[0xf] = 0.0;
    param_4[6] = 0.0;
    param_4[0x12] = param_1;
    param_4[0x13] = param_2;
    param_4[0x14] = fVar17;
    param_4[8] = fVar17;
    param_4[7] = fVar17;
    param_4[0x2f] = fVar17;
    return 0;
  }
  uVar24 = FUN_0ca9d09c(param_1,param_2,param_4[0x12],param_4[0x13]);
  norflash_calib_magic_word_valid_4((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x408f4000);
  fVar17 = (float)FUN_0ca9d9fc();
  param_4[0xf] = param_4[0xf] + fVar17;
  *(short *)(param_4 + 0x2a) = *(short *)(param_4 + 0x2a) + 1;
  if (fVar17 != 15.0 && fVar17 < 15.0 == NAN(fVar17)) {
    fVar18 = (float)FUN_0cadfc68(param_4[9],param_4[0x2b]);
    iVar2 = FUN_0cadfca0(0x2013e950,0xc);
    if (iVar2 != 0) {
      uVar6 = 0x2a3;
LAB_0cae01e2:
      FUN_0caed17c(3,iVar2,uVar6);
      return iVar2;
    }
    iVar2 = FUN_0cadfca0(fVar18,pfVar7,4);
    if (iVar2 != 0) {
      uVar6 = 0x2a5;
LAB_0cae0274:
      FUN_0caed17c(3,iVar2,uVar6);
      return iVar2;
    }
    iVar2 = FUN_0cadfca0(0,param_4 + 0x20,4);
    if (iVar2 != 0) {
      uVar6 = 0x2a7;
      goto LAB_0cae0274;
    }
    iVar2 = FUN_0cadfca0(0,param_4 + 0x20,4);
    if (iVar2 != 0) {
      uVar6 = 0x2a9;
      goto LAB_0cae0274;
    }
    *param_4 = fVar18;
    param_4[1] = fVar18;
    param_4[0x14] = fVar18;
    param_4[0x15] = 0.0;
    param_4[0xf] = 0.0;
    *(undefined1 *)((int)param_4 + 0x185) = 0;
    *(undefined2 *)(param_4 + 0x2a) = 0xffff;
    if (param_5 != 0) {
      uRam2013e980 = param_3;
    }
    iVar2 = FUN_0cadfca0(0,param_4 + 0x31,0x1e);
    if (iVar2 != 0) {
      FUN_0caed17c(3,iVar2,0x2b6);
      return iVar2;
    }
    param_4[0x2f] = fVar18;
    *(undefined1 *)(param_4 + 0x61) = 0;
    param_4[0x59] = -100000.0;
    param_4[0x5a] = 100000.0;
  }
  if (0 < *(short *)(param_4 + 0x2a)) {
    fVar23 = param_4[0xf];
    fVar3 = fVar23 * param_4[0x19];
    fVar20 = param_4[0x18] + fVar3;
    fVar22 = param_4[0x16] + (param_4[0x17] + param_4[0x18]) * fVar23 + fVar23 * fVar3 +
             param_4[0x1a];
    fVar18 = fVar22 / (fVar22 + param_4[0x1c]);
    fVar21 = param_4[0x14] + fVar23 * param_4[0x15];
    fVar23 = fVar20 / (fVar22 + param_4[0x1c]);
    fVar19 = param_4[1];
    fVar22 = fVar22 * (1.0 - fVar18);
    fVar3 = (param_4[0x17] + fVar3) * (1.0 - fVar18);
    param_4[0x16] = fVar22;
    param_4[0x17] = fVar3;
    fVar21 = fVar21 + fVar18 * (fVar19 - fVar21);
    param_4[0x1d] = fVar19;
    param_4[0x1e] = fVar18;
    param_4[0x1f] = fVar23;
    param_4[0x18] = fVar20 + -fVar23 * fVar22;
    param_4[0x19] = param_4[0x19] + param_4[0x1b] * 4.0 + -fVar23 * fVar3;
    param_4[0x14] = fVar21;
    param_4[0x15] = param_4[0x15] + fVar23 * (fVar19 - fVar21);
    param_4[0xf] = 0.0;
    *(undefined2 *)(param_4 + 0x2a) = 0;
  }
  fVar3 = 0.0;
  *(undefined2 *)(param_4 + 0xe) = 4;
  fVar18 = 10000.0;
  iVar2 = 0;
  fVar23 = -10000.0;
  param_4[0x12] = param_1;
  param_4[0x13] = param_2;
  pfVar7 = param_4 + 0x20;
  do {
    if (iVar2 != 3) {
      fVar19 = pfVar7[1];
      *pfVar7 = fVar19;
    }
    else {
      fVar19 = param_4[0x15];
    }
    if (iVar2 == 3) {
      param_4[0x23] = fVar19;
    }
    fVar19 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    bVar16 = fVar19 < fVar23 == (NAN(fVar19) || NAN(fVar23));
    fVar23 = (float)((uint)(fVar19 != fVar23 && bVar16) * (int)fVar19 +
                    (uint)(fVar19 == fVar23 || !bVar16) * (int)fVar23);
    iVar2 = iVar2 + 1;
    if ((int)((uint)(fVar19 < fVar18) << 0x1f) < 0) {
      fVar18 = fVar19;
    }
    fVar3 = fVar3 + fVar19;
  } while (iVar2 != 4);
  fVar19 = param_4[0x14];
  pfVar7 = param_4 + 0x4f;
  param_4[6] = ((fVar3 - fVar23) - fVar18) * 0.5;
  param_4[7] = fVar19;
  fVar18 = param_4[0x2d];
  func_0x0cbbb490(pfVar7,param_4 + 0x50,0x24);
  cVar9 = *(char *)((int)param_4 + 0x185);
  param_4[0x58] = fVar19;
  if (cVar9 == '\0') {
    param_4[0x2f] = fVar19;
    param_4[0x59] = fVar19;
    *(undefined1 *)((int)param_4 + 0x185) = 1;
LAB_0cae0490:
    param_4[0x5a] = fVar19;
  }
  else {
    fVar23 = param_4[0x59];
    iVar2 = (uint)(fVar19 < param_4[0x5a]) << 0x1f;
    if (fVar19 != fVar23 && fVar19 < fVar23 == (NAN(fVar19) || NAN(fVar23))) {
      cVar9 = '\x01';
    }
    if (fVar19 != fVar23 && fVar19 < fVar23 == (NAN(fVar19) || NAN(fVar23))) {
      param_4[0x59] = fVar19;
      *(char *)((int)param_4 + 0x186) = cVar9;
    }
    if (iVar2 < 0) {
      cVar9 = '\x02';
    }
    if (iVar2 < 0) {
      param_4[0x5a] = fVar19;
      *(char *)((int)param_4 + 0x186) = cVar9;
    }
    fVar23 = (float)FUN_0c56156c(param_4[0x5b]);
    pfVar5 = param_4 + 0x31;
    if (((int)((uint)(fVar23 < 1e-05) << 0x1f) < 0) &&
       (fVar23 = (float)FUN_0c56156c(param_4[0x5d]), (int)((uint)(fVar23 < 1e-05) << 0x1f) < 0)) {
      fVar23 = param_4[0x59] - param_4[0x5a];
      if (((fVar23 != 2.0 && fVar23 < 2.0 == NAN(fVar23)) &&
          (*(char *)((int)param_4 + 0x186) != '\0')) &&
         ((*(short *)(iRam2013e940 + 0x208) != 0xd0 ||
          (fVar23 != 5.0 && fVar23 < 5.0 == NAN(fVar23))))) {
        if (*(char *)((int)param_4 + 0x186) == '\x01') {
          fVar3 = (float)FUN_0c56156c(fVar23);
          fVar20 = param_4[0x5a];
          param_4[0x5b] =
               param_4[0x5b] +
               (float)((uint)(fVar3 == 40.0 || fVar3 < 40.0 != NAN(fVar3)) * (int)fVar23);
          fVar3 = param_4[0x2f];
          fVar23 = (float)FUN_0c56156c(fVar20 - fVar3);
          param_4[0x5d] =
               param_4[0x5d] +
               (float)((uint)(fVar23 == 40.0 || fVar23 < 40.0 != NAN(fVar23)) *
                      (int)(fVar20 - fVar3));
          param_4[0x2f] = param_4[0x5a];
          param_4[0x5c] = param_4[0x59] - param_4[0x5a];
          uVar13 = 1;
        }
        else {
          fVar3 = param_4[0x59] - param_4[0x2f];
          fVar23 = (float)FUN_0c56156c(fVar3);
          fVar20 = param_4[0x5a];
          param_4[0x5b] =
               param_4[0x5b] +
               (float)((uint)(fVar23 == 40.0 || fVar23 < 40.0 != NAN(fVar23)) * (int)fVar3);
          fVar3 = param_4[0x59];
          fVar23 = (float)FUN_0c56156c(fVar20 - fVar3);
          param_4[0x5d] =
               param_4[0x5d] +
               (float)((uint)(fVar23 == 40.0 || fVar23 < 40.0 != NAN(fVar23)) *
                      (int)(fVar20 - fVar3));
          param_4[0x2f] = param_4[0x59];
          param_4[0x5e] = param_4[0x5a] - param_4[0x59];
          uVar13 = 2;
        }
        param_4[0x5f] = 0.0;
        *(undefined1 *)(param_4 + 0x61) = uVar13;
        func_0x0cbbb510(pfVar5,0,0x78);
      }
    }
    fVar23 = param_4[0x2f];
    fVar3 = fVar19 - fVar23;
    func_0x0cbbb490(pfVar5,param_4 + 0x32,0x74);
    param_4[0x4e] = fVar3;
    if (*(char *)(param_4 + 0x61) == '\0') {
      sVar11 = 0;
      sVar4 = 0;
      sVar12 = 0;
      sVar15 = 0;
      pfVar14 = pfVar5;
      do {
        if (fVar18 == 0.0) {
          if (sVar11 < 0x16) {
            if (sVar11 < 5) goto LAB_0cae08b4;
          }
          else {
            fVar20 = *pfVar14;
            fVar21 = param_4[0x60];
            if (fVar20 == fVar21 || fVar20 < fVar21 != (NAN(fVar20) || NAN(fVar21))) {
              if ((int)((uint)(fVar20 < -fVar21) << 0x1f) < 0) {
                sVar15 = sVar15 + -1;
              }
            }
            else {
              sVar15 = sVar15 + 1;
            }
          }
          fVar20 = *pfVar14;
          fVar21 = param_4[0x60] - 1.0;
          if (fVar20 == fVar21 || fVar20 < fVar21 != (NAN(fVar20) || NAN(fVar21))) {
            if ((int)((uint)(fVar20 < -fVar21) << 0x1f) < 0) {
              sVar4 = sVar4 + -1;
            }
          }
          else {
            sVar4 = sVar4 + 1;
          }
        }
        else if (0xe < sVar11) {
          fVar20 = *pfVar14;
          fVar21 = param_4[0x60];
          if (fVar20 == fVar21 || fVar20 < fVar21 != (NAN(fVar20) || NAN(fVar21))) {
            if ((int)((uint)(fVar20 < -fVar21) << 0x1f) < 0) {
              sVar12 = sVar12 + -1;
            }
          }
          else {
            sVar12 = sVar12 + 1;
          }
        }
LAB_0cae08b4:
        sVar11 = sVar11 + 1;
        pfVar14 = pfVar14 + 1;
      } while (sVar11 != 0x1e);
      if (((((sVar15 == 8) || (sVar15 == -8)) || (sVar12 == 0xf)) ||
          ((sVar12 == -0xf || (sVar4 == 0x19)))) || (sVar4 == -0x19)) {
        if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
          *(undefined1 *)(param_4 + 0x61) = 2;
          param_4[0x5e] = param_4[0x5a] - fVar23;
          fVar18 = (float)FUN_0c56156c();
          if (fVar18 == 40.0 || fVar18 < 40.0 != NAN(fVar18)) {
            fVar18 = param_4[0x5e];
          }
          else {
            fVar18 = 0.0;
          }
          param_4[0x5d] = param_4[0x5d] + fVar18;
        }
        else {
          *(undefined1 *)(param_4 + 0x61) = 1;
          param_4[0x5c] = param_4[0x59] - fVar23;
          fVar18 = (float)FUN_0c56156c();
          if (fVar18 == 40.0 || fVar18 < 40.0 != NAN(fVar18)) {
            fVar18 = param_4[0x5c];
          }
          else {
            fVar18 = 0.0;
          }
          param_4[0x5b] = param_4[0x5b] + fVar18;
        }
        param_4[0x5f] = 0.0;
      }
    }
    fVar18 = (float)FUN_0c56156c((param_4[0x59] - param_4[0x2f]) - param_4[0x5c]);
    if ((fVar18 != 0.1 && fVar18 < 0.1 == NAN(fVar18)) && (*(char *)(param_4 + 0x61) == '\x01')) {
      fVar23 = (param_4[0x59] - param_4[0x2f]) - param_4[0x5c];
      fVar18 = (float)FUN_0c56156c(fVar23);
      param_4[0x5b] =
           param_4[0x5b] +
           (float)((uint)(fVar18 == 40.0 || fVar18 < 40.0 != NAN(fVar18)) * (int)fVar23);
      param_4[0x5f] = 0.0;
      param_4[0x5c] = param_4[0x59] - param_4[0x2f];
    }
    fVar18 = (float)FUN_0c56156c((param_4[0x5a] - param_4[0x2f]) - param_4[0x5e]);
    if ((fVar18 != 0.1 && fVar18 < 0.1 == NAN(fVar18)) && (*(char *)(param_4 + 0x61) == '\x02')) {
      fVar23 = (param_4[0x5a] - param_4[0x2f]) - param_4[0x5e];
      fVar18 = (float)FUN_0c56156c(fVar23);
      param_4[0x5d] =
           param_4[0x5d] +
           (float)((uint)(fVar18 == 40.0 || fVar18 < 40.0 != NAN(fVar18)) * (int)fVar23);
      param_4[0x5f] = 0.0;
      param_4[0x5e] = param_4[0x5a] - param_4[0x2f];
    }
    fVar17 = fVar17 + param_4[0x5f];
    param_4[0x5f] = fVar17;
    if (*(char *)(param_4 + 0x61) == '\x01') {
      fVar18 = param_4[0x60];
      fVar23 = param_4[0x59];
      fVar3 = fVar18 - 0.5;
      uVar8 = 0;
      bVar16 = true;
      bVar10 = true;
      do {
        if ((6 < uVar8) &&
           (fVar20 = fVar23 - *pfVar7,
           fVar20 == fVar18 || fVar20 < fVar18 != (NAN(fVar20) || NAN(fVar18)))) {
          bVar10 = false;
        }
        fVar20 = fVar23 - *pfVar7;
        uVar8 = uVar8 + 1;
        if (fVar20 == fVar3 || fVar20 < fVar3 != (NAN(fVar20) || NAN(fVar3))) {
          bVar16 = false;
        }
        pfVar7 = pfVar7 + 1;
      } while (uVar8 != 10);
      if (bVar16 || bVar10) {
        fVar18 = (fVar23 - param_4[0x2f]) - param_4[0x5c];
        fVar17 = (float)FUN_0c56156c(fVar18);
        param_4[0x2f] = param_4[0x59];
        fVar23 = fVar19 - param_4[0x59];
        param_4[0x5b] =
             param_4[0x5b] +
             (float)((uint)(fVar17 == 40.0 || fVar17 < 40.0 != NAN(fVar17)) * (int)fVar18);
        fVar17 = (float)FUN_0c56156c(fVar23);
        param_4[0x5d] =
             param_4[0x5d] +
             (float)((uint)(fVar17 == 40.0 || fVar17 < 40.0 != NAN(fVar17)) * (int)fVar23);
        *(undefined1 *)(param_4 + 0x61) = 2;
        param_4[0x5e] = fVar19 - param_4[0x2f];
        goto LAB_0cae0490;
      }
      if (fVar17 == 120.0 || fVar17 < 120.0 != NAN(fVar17)) goto LAB_0cae0494;
      fVar18 = (fVar23 - param_4[0x2f]) - param_4[0x5c];
      fVar17 = (float)FUN_0c56156c(fVar18);
      param_4[0x5b] =
           param_4[0x5b] +
           (float)((uint)(fVar17 == 40.0 || fVar17 < 40.0 != NAN(fVar17)) * (int)fVar18);
      fVar17 = param_4[0x59];
    }
    else {
      if (*(char *)(param_4 + 0x61) != '\x02') goto LAB_0cae0494;
      fVar18 = param_4[0x60];
      bVar16 = true;
      fVar23 = param_4[0x5a];
      fVar3 = fVar18 - 0.5;
      uVar8 = 0;
      bVar10 = true;
      do {
        if ((6 < uVar8) &&
           (fVar20 = *pfVar7 - fVar23,
           fVar20 == fVar18 || fVar20 < fVar18 != (NAN(fVar20) || NAN(fVar18)))) {
          bVar10 = false;
        }
        fVar20 = *pfVar7 - fVar23;
        uVar8 = uVar8 + 1;
        if (fVar20 == fVar3 || fVar20 < fVar3 != (NAN(fVar20) || NAN(fVar3))) {
          bVar16 = false;
        }
        pfVar7 = pfVar7 + 1;
      } while (uVar8 != 10);
      if (bVar16 || bVar10) {
        fVar18 = (fVar23 - param_4[0x2f]) - param_4[0x5e];
        fVar17 = (float)FUN_0c56156c(fVar18);
        param_4[0x2f] = param_4[0x5a];
        fVar23 = fVar19 - param_4[0x5a];
        param_4[0x5d] =
             param_4[0x5d] +
             (float)((uint)(fVar17 == 40.0 || fVar17 < 40.0 != NAN(fVar17)) * (int)fVar18);
        fVar17 = (float)FUN_0c56156c(fVar23);
        param_4[0x5b] =
             param_4[0x5b] +
             (float)((uint)(fVar17 == 40.0 || fVar17 < 40.0 != NAN(fVar17)) * (int)fVar23);
        param_4[0x59] = fVar19;
        param_4[0x5c] = fVar19 - param_4[0x2f];
        *(undefined1 *)(param_4 + 0x61) = 1;
        goto LAB_0cae0494;
      }
      if (fVar17 == 120.0 || fVar17 < 120.0 != NAN(fVar17)) goto LAB_0cae0494;
      fVar23 = (fVar23 - param_4[0x2f]) - param_4[0x5e];
      fVar18 = (float)FUN_0c56156c(fVar23);
      fVar17 = param_4[0x5a];
      param_4[0x5d] =
           param_4[0x5d] +
           (float)((uint)(fVar18 == 40.0 || fVar18 < 40.0 != NAN(fVar18)) * (int)fVar23);
    }
    param_4[0x59] = fVar19;
    param_4[0x5a] = fVar19;
    param_4[0x2f] = fVar17;
    *(undefined1 *)(param_4 + 0x61) = 0;
    func_0x0cbbb510(pfVar5,0,0x78);
  }
LAB_0cae0494:
  param_4[0x30] = fVar19;
  return 0;
}


