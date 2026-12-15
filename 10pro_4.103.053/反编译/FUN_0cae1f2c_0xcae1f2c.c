// FUN_0cae1f2c @ 0xcae1f2c  (thumb)

undefined4 FUN_0cae1f2c(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  char cVar10;
  bool bVar11;
  float fVar12;
  float extraout_s0;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  
  if (iRam2013ea58 == 0) {
    FUN_0caed17c(2,0xffffffff,0x805);
    return 0xffffffff;
  }
  fVar14 = 20.0;
  pbVar8 = *(byte **)(iRam2013ea58 + 0x468);
  if (-1 < (int)((uint)(param_4 < 0.8) << 0x1f)) {
    fVar14 = 30.0;
  }
  if ((*(int *)(pbVar8 + 0x1c) == 0) && (param_2 != 1.5 && param_2 < 1.5 == NAN(param_2))) {
    if (param_3 != 0.0001 && param_3 < 0.0001 == NAN(param_3)) {
      fVar15 = -100000.0;
      fVar13 = 0.0;
      if (*pbVar8 < 0x19) {
        *pbVar8 = *pbVar8 + 1;
      }
      iVar4 = iRam2013ea58;
      uVar9 = (uint)**(byte **)(iRam2013ea58 + 0x468);
      fVar16 = 100000.0;
      while( true ) {
        uVar9 = uVar9 - 1;
        if (uVar9 == 0) break;
        iVar5 = *(int *)(iVar4 + 0x468) + uVar9 * 4;
        *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(iVar5 + 0x58);
        iVar5 = *(int *)(iVar4 + 0x468) + uVar9 * 4;
        *(undefined4 *)(iVar5 + 0xc0) = *(undefined4 *)(iVar5 + 0xbc);
        iVar5 = *(int *)(iVar4 + 0x468) + uVar9 * 4;
        fVar13 = fVar13 + *(float *)(iVar5 + 0x5c);
        fVar12 = *(float *)(iVar5 + 0xc0);
        bVar11 = fVar12 < fVar15 == (NAN(fVar12) || NAN(fVar15));
        fVar15 = (float)((uint)(fVar12 != fVar15 && bVar11) * (int)fVar12 +
                        (uint)(fVar12 == fVar15 || !bVar11) * (int)fVar15);
        if ((int)((uint)(fVar12 < fVar16) << 0x1f) < 0) {
          fVar16 = fVar12;
        }
      }
      *(float *)(*(int *)(iVar4 + 0x468) + 0x5c) = param_3 - param_1;
      bVar2 = (byte)(((uint)(param_3 == param_1) << 0x1e) >> 0x18);
      cVar10 = -((char)((byte)(((uint)(param_3 < param_1) << 0x1f) >> 0x18) | bVar2) >> 7);
      *(float *)(*(int *)(iVar4 + 0x468) + 0xc0) = param_3;
      iVar5 = *(int *)(iVar4 + 0x468);
      fVar12 = *(float *)(iVar5 + 0x5c);
      if ((bool)(bVar2 >> 6) || (bool)cVar10 != (NAN(param_3) || NAN(param_1))) {
        if (cVar10 != '\0') {
          if (0 < *(int *)(iVar5 + 0x14)) {
            *(undefined4 *)(iVar5 + 0x14) = 0;
          }
          iVar4 = *(int *)(iVar4 + 0x468);
          iVar5 = *(int *)(iVar4 + 0x14) + -1;
          goto LAB_0cae2220;
        }
        *(undefined4 *)(iVar5 + 0x14) = 0;
      }
      else {
        if (*(int *)(iVar5 + 0x14) < 0) {
          *(undefined4 *)(iVar5 + 0x14) = 0;
        }
        iVar4 = *(int *)(iVar4 + 0x468);
        iVar5 = *(int *)(iVar4 + 0x14) + 1;
LAB_0cae2220:
        *(int *)(iVar4 + 0x14) = iVar5;
      }
      fVar12 = fVar12 + fVar13;
      goto LAB_0cae1fb0;
    }
  }
  else {
    pbVar8[0x14] = 0;
    pbVar8[0x15] = 0;
    pbVar8[0x16] = 0;
    pbVar8[0x17] = 0;
  }
  fVar16 = 100000.0;
  fVar15 = -100000.0;
  fVar12 = 0.0;
LAB_0cae1fb0:
  uVar17 = FUN_0c56156c(fVar12);
  iVar5 = iRam2013ea58;
  iVar4 = (int)((ulonglong)uVar17 >> 0x20);
  iVar3 = (int)uVar17;
  iVar7 = *(int *)(*(int *)(iRam2013ea58 + 0x468) + 0x14);
  if (iVar7 < 0xb) {
    if (iVar7 + 10 < 0 == SCARRY4(iVar7,10)) {
      iVar3 = 0;
      iVar4 = iVar3;
    }
    else {
      iVar1 = (uint)(fVar15 - fVar16 < 0.5) << 0x1f;
      iVar4 = 0;
      if (iVar1 < 0) {
        iVar3 = 1;
      }
      if (-1 < iVar1) {
        iVar3 = 0;
      }
    }
  }
  else {
    iVar1 = (uint)(fVar15 - fVar16 < 0.5) << 0x1f;
    iVar3 = 0;
    if (iVar1 < 0) {
      iVar4 = 1;
    }
    if (-1 < iVar1) {
      iVar4 = 0;
    }
  }
  if (((int)((uint)(param_4 < 1.5) << 0x1f) < 0) &&
     (((extraout_s0 != fVar14 && extraout_s0 < fVar14 == (NAN(extraout_s0) || NAN(fVar14)) ||
       (0x32 < iVar7 + 0x19U)) || (iVar3 != 0 || iVar4 != 0)))) {
    *(undefined4 *)(*(int *)(iRam2013ea58 + 0x468) + 8) = 0x14;
    *(int *)(*(int *)(iVar5 + 0x468) + 0x14) = *(int *)(*(int *)(iVar5 + 0x468) + 0x14) >> 1;
  }
  iVar4 = *(int *)(iVar5 + 0x468);
  if ((*(int *)(iVar4 + 0x1c) == 0) && (param_2 != 1.5 && param_2 < 1.5 == NAN(param_2))) {
    fVar14 = *(float *)(iVar4 + 0x15c);
    if (param_2 != fVar14 && param_2 < fVar14 == (NAN(param_2) || NAN(fVar14))) {
      if (*(int *)(iVar4 + 0x14c) < 0) {
        *(undefined4 *)(iVar4 + 0x14c) = 0;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar5 + 0x468) + 0x150) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x468) + 0x150) = 0;
      }
      *(int *)(*(int *)(iVar5 + 0x468) + 0x14c) = *(int *)(*(int *)(iVar5 + 0x468) + 0x14c) + 1;
      iVar4 = *(int *)(iVar5 + 0x468);
      *(float *)(iVar4 + 0x150) = *(float *)(iVar4 + 0x150) + (param_2 - *(float *)(iVar4 + 0x15c));
    }
    iVar4 = *(int *)(iVar5 + 0x468);
    if ((int)((uint)(param_2 < *(float *)(iVar4 + 0x15c)) << 0x1f) < 0) {
      iVar7 = *(int *)(iVar4 + 0x14c);
      iVar3 = iVar7;
      if (0 < iVar7) {
        iVar3 = 0;
      }
      if (0 < iVar7) {
        *(int *)(iVar4 + 0x14c) = iVar3;
      }
      fVar14 = *(float *)(*(int *)(iVar5 + 0x468) + 0x150);
      if (fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) {
        *(undefined4 *)(*(int *)(iVar5 + 0x468) + 0x150) = 0;
      }
      *(int *)(*(int *)(iVar5 + 0x468) + 0x14c) = *(int *)(*(int *)(iVar5 + 0x468) + 0x14c) + -1;
      iVar4 = *(int *)(iVar5 + 0x468);
      *(float *)(iVar4 + 0x150) = *(float *)(iVar4 + 0x150) + (param_2 - *(float *)(iVar4 + 0x15c));
    }
    iVar4 = *(int *)(iVar5 + 0x468);
    fVar14 = *(float *)(iVar4 + 0x160);
    if (param_3 != fVar14 && param_3 < fVar14 == (NAN(param_3) || NAN(fVar14))) {
      iVar3 = *(int *)(iVar4 + 0x158);
      bVar11 = iVar3 < 0;
      if (bVar11) {
        iVar3 = 0;
      }
      if (bVar11) {
        *(int *)(iVar4 + 0x158) = iVar3;
      }
      if ((int)((uint)(*(float *)(*(int *)(iVar5 + 0x468) + 0x154) < 0.0) << 0x1f) < 0) {
        *(undefined4 *)(*(int *)(iVar5 + 0x468) + 0x154) = 0;
      }
      *(int *)(*(int *)(iVar5 + 0x468) + 0x158) = *(int *)(*(int *)(iVar5 + 0x468) + 0x158) + 1;
      iVar4 = *(int *)(iVar5 + 0x468);
      *(float *)(iVar4 + 0x154) = *(float *)(iVar4 + 0x154) + (param_3 - *(float *)(iVar4 + 0x160));
    }
    iVar4 = *(int *)(iVar5 + 0x468);
    if ((int)((uint)(param_3 < *(float *)(iVar4 + 0x160)) << 0x1f) < 0) {
      iVar7 = *(int *)(iVar4 + 0x158);
      iVar3 = iVar7;
      if (0 < iVar7) {
        iVar3 = 0;
      }
      if (0 < iVar7) {
        *(int *)(iVar4 + 0x158) = iVar3;
      }
      fVar14 = *(float *)(*(int *)(iVar5 + 0x468) + 0x154);
      if (fVar14 != 0.0 && fVar14 < 0.0 == NAN(fVar14)) {
        *(undefined4 *)(*(int *)(iVar5 + 0x468) + 0x154) = 0;
      }
      *(int *)(*(int *)(iVar5 + 0x468) + 0x158) = *(int *)(*(int *)(iVar5 + 0x468) + 0x158) + -1;
      iVar4 = *(int *)(iVar5 + 0x468);
      *(float *)(iVar4 + 0x154) = *(float *)(iVar4 + 0x154) + (param_3 - *(float *)(iVar4 + 0x160));
    }
    *(float *)(*(int *)(iVar5 + 0x468) + 0x15c) = param_2;
    *(float *)(*(int *)(iVar5 + 0x468) + 0x160) = param_3;
  }
  iVar3 = *(int *)(iVar5 + 0x468);
  iVar4 = *(int *)(iVar3 + 0x14c);
  if (iVar4 < 5) {
    if (iVar4 + 4 < 0 == SCARRY4(iVar4,4)) {
      return 0;
    }
    if (-0.15 < *(float *)(iVar3 + 0x150)) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x158) + 4 < 0 == SCARRY4(*(int *)(iVar3 + 0x158),4)) {
      return 0;
    }
    if (-1 < (int)((uint)(*(float *)(iVar3 + 0x154) < -0.2) << 0x1f)) {
      return 0;
    }
  }
  else {
    if (*(float *)(iVar3 + 0x150) < 0.15 != NAN(*(float *)(iVar3 + 0x150))) {
      return 0;
    }
    if (*(int *)(iVar3 + 0x158) < 5) {
      return 0;
    }
    fVar14 = *(float *)(iVar3 + 0x154);
    if (fVar14 == 0.2 || fVar14 < 0.2 != NAN(fVar14)) {
      return 0;
    }
  }
  if ((int)((uint)(param_4 < 1.5) << 0x1f) < 0) {
    *(undefined4 *)(iVar3 + 8) = 0x13;
    if (*(int *)(*(int *)(iVar5 + 0x468) + 0x14c) < 1) {
      uVar6 = 0xfffffffd;
    }
    else {
      uVar6 = 3;
    }
    *(undefined4 *)(*(int *)(iVar5 + 0x468) + 0x14c) = uVar6;
    *(undefined4 *)(*(int *)(iVar5 + 0x468) + 0x158) = 0;
  }
  return 0;
}


