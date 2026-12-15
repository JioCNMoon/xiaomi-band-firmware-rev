// FUN_0cadfccc @ 0xcadfccc  (thumb)

int FUN_0cadfccc(float param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  bool bVar6;
  float extraout_s0;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (param_2 == (float *)0x0) {
    FUN_0caed17c(3,0xffffffff,0x1fd);
    return -1;
  }
  fVar2 = (float)FUN_0cadfc68(param_2[9],param_2[0x2b]);
  if (*(short *)(param_2 + 0xe) == 0) {
    iVar3 = FUN_0cadfca0(0x2013e950,0xc);
    if (iVar3 != 0) {
      FUN_0caed17c(3,iVar3,0x204);
      return iVar3;
    }
    if (param_3 != 0) {
      fRam2013e980 = param_1;
    }
    *param_2 = extraout_s0;
    fRam2013e944 = extraout_s0;
    fRam2013e948 = extraout_s0;
    fRam2013e94c = extraout_s0;
  }
  else {
    pfVar5 = (float *)0x2013e944;
    iVar3 = 0;
    fVar9 = 100000.0;
    fVar7 = -100000.0;
    do {
      bVar6 = iVar3 != 2;
      fVar8 = extraout_s0;
      if (bVar6) {
        fVar2 = pfVar5[1];
        fVar8 = fRam2013e94c;
      }
      fRam2013e94c = fVar8;
      iVar3 = iVar3 + 1;
      if (bVar6) {
        *pfVar5 = fVar2;
      }
      fVar8 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      bVar6 = fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7));
      fVar7 = (float)((uint)(fVar8 != fVar7 && bVar6) * (int)fVar8 +
                     (uint)(fVar8 == fVar7 || !bVar6) * (int)fVar7);
      if ((int)((uint)(fVar8 < fVar9) << 0x1f) < 0) {
        fVar9 = fVar8;
      }
    } while (iVar3 != 3);
    fVar7 = fVar7 - fVar9;
    if (fVar7 != 50.0 && fVar7 < 50.0 == NAN(fVar7)) {
      return 0;
    }
  }
  uVar4 = 0;
  fVar2 = 100000.0;
  fVar9 = -100000.0;
  pfVar5 = (float *)0x2013e950;
  do {
    fVar7 = extraout_s0;
    if ((uVar4 == 0xb) || (*pfVar5 = pfVar5[1], fVar7 = fRam2013e97c, 7 < uVar4)) {
      fRam2013e97c = fVar7;
      fVar7 = *pfVar5;
      bVar6 = fVar7 < fVar9 == (NAN(fVar7) || NAN(fVar9));
      fVar9 = (float)((uint)(fVar7 != fVar9 && bVar6) * (int)fVar7 +
                     (uint)(fVar7 == fVar9 || !bVar6) * (int)fVar9);
      bVar6 = fVar2 < fVar7 == (NAN(fVar2) || NAN(fVar7));
      fVar2 = (float)((uint)(fVar2 != fVar7 && bVar6) * (int)fVar7 +
                     (uint)(fVar2 == fVar7 || !bVar6) * (int)fVar2);
    }
    fVar1 = fRam2013e97c;
    fVar8 = fRam2013e978;
    fVar7 = fRam2013e950;
    uVar4 = uVar4 + 1;
    pfVar5 = pfVar5 + 1;
  } while (uVar4 != 0xc);
  if (param_3 == 0) {
    fVar10 = 0.0;
  }
  else {
    fVar10 = param_1 - fRam2013e980;
    fRam2013e980 = param_1;
  }
  fVar9 = fVar9 - fVar2;
  fVar2 = (float)FUN_0c56156c(fVar9);
  if (fVar2 == 25.0 || fVar2 < 25.0 != NAN(fVar2)) {
    fVar2 = (float)FUN_0c56156c(fVar9);
    if (fVar2 != 6.0 && fVar2 < 6.0 == NAN(fVar2)) {
      fVar2 = (float)((int)param_2[0x2d] + 1);
      goto LAB_0cadfdc8;
    }
  }
  else {
    fVar2 = (float)((int)param_2[0x2d] + 3);
LAB_0cadfdc8:
    param_2[0x2d] = fVar2;
  }
  fVar2 = (float)FUN_0c56156c(fVar9);
  if ((int)((uint)(fVar2 < 2.0) << 0x1f) < 0) {
    fVar2 = param_2[0x2e];
    param_2[0x2e] = (float)((int)fVar2 + 1);
    if (0x1d < (uint)((int)fVar2 + 1)) {
      fVar2 = param_2[0x5b];
      bVar6 = fVar2 < 100.0 == NAN(fVar2);
      param_2[0x60] =
           (float)((uint)(fVar2 != 100.0 && bVar6) * 0x40866666 +
                  (uint)(fVar2 == 100.0 || !bVar6) * 0x40400000);
      param_2[0x2d] = 0.0;
      uRam2013e984 = 0;
      goto LAB_0cadff32;
    }
  }
  else {
    param_2[0x2e] = 0.0;
  }
  if (param_2[0x2d] == 0.0) {
LAB_0cadff32:
    *param_2 = *param_2 + (fVar1 - fVar8);
    return 0;
  }
  param_2[0x60] = 12.0;
  fVar9 = (float)FUN_0c56156c(fVar10);
  fVar2 = (fVar1 - fVar7) / 11.0;
  fVar10 = (float)((uint)(fVar9 == 12.0 || fVar9 < 12.0 != NAN(fVar9)) * (int)fVar10);
  fVar9 = (float)FUN_0c56156c(fVar2);
  fVar2 = (float)((uint)(fVar9 == 25.0 || fVar9 < 25.0 != NAN(fVar9)) * (int)fVar2);
  if (param_3 != 0) {
    fVar9 = (float)FUN_0c56156c(fVar10);
    fVar7 = (float)FUN_0c56156c(fVar2);
    if ((int)((uint)(fVar9 < fVar7 + fVar7) << 0x1f) < 0) {
      fVar10 = fVar10 + *param_2;
      goto LAB_0cadfe64;
    }
  }
  fVar10 = fVar2 + *param_2;
LAB_0cadfe64:
  *param_2 = fVar10;
  uRam2013e984 = 2;
  return 0;
}


