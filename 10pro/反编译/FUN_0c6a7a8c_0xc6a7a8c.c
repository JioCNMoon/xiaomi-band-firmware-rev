// FUN_0c6a7a8c @ 0xc6a7a8c  (thumb)

void FUN_0c6a7a8c(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  float *pfVar5;
  char cVar6;
  uint uVar7;
  bool in_ZR;
  bool in_CY;
  float fVar8;
  float in_s15;
  float fVar9;
  
  if (in_CY && !in_ZR) {
    if (param_2 - 0x5b < 0x14) {
      fVar8 = in_s15 - 120.0;
      fVar9 = in_s15 - 95.0;
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        fVar8 = -fVar8;
      }
      if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
        fVar9 = -fVar9;
      }
      fVar8 = fVar8 / (fVar8 + fVar9);
      fRam200e0d8c = fRam200e0d8c + *(float *)(param_1 + 0x14) * fVar8;
      fVar9 = *(float *)(param_1 + 0x24);
      fRam200e0d90 = fRam200e0d90 + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
      if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
        uRam2012a8d0 = *(undefined4 *)(param_1 + 8);
        uRam2012a8d4 = *(undefined4 *)(param_1 + 0xc);
        fVar9 = fVar9 / ((1.0 - fVar8) * fRam200e0d7c + fRam200e0d78 * fVar8);
        fRam200e0d78 = fRam200e0d78 * fVar9;
        fRam200e0d7c = fRam200e0d7c * fVar9;
        uRam2012a8d8 = uRam2012a8d0;
        uRam2012a8dc = uRam2012a8d4;
      }
      goto LAB_0c6a7c06;
    }
    if (param_2 - 0x6f < 0x14) {
      fRam200e0d90 = fRam200e0d90 + *(float *)(param_1 + 0x14);
      fVar8 = *(float *)(param_1 + 0x24);
      if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
        uRam2012a8d8 = *(undefined4 *)(param_1 + 8);
        uRam2012a8dc = *(undefined4 *)(param_1 + 0xc);
        fRam200e0d7c = fVar8;
      }
      goto LAB_0c6a7c70;
    }
    if (0x13 < param_2 - 0x83) {
      if (param_2 - 0x97 < 10) {
        fRam200e0d94 = fRam200e0d94 + *(float *)(param_1 + 0x14);
        fVar8 = *(float *)(param_1 + 0x24);
        if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
          uRam2012a8e0 = *(undefined4 *)(param_1 + 8);
          uRam2012a8e4 = *(undefined4 *)(param_1 + 0xc);
          fRam200e0d80 = fVar8;
        }
        goto LAB_0c6a7e3e;
      }
      goto LAB_0c6a7ac0;
    }
    fVar8 = in_s15 - 155.0;
    fVar9 = in_s15 - 120.0;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
      fVar8 = -fVar8;
    }
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      fVar9 = -fVar9;
    }
    fVar8 = fVar8 / (fVar8 + fVar9);
    fRam200e0d90 = fRam200e0d90 + *(float *)(param_1 + 0x14) * fVar8;
    fVar9 = *(float *)(param_1 + 0x24);
    fRam200e0d94 = fRam200e0d94 + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
    if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
      uRam2012a8d8 = *(undefined4 *)(param_1 + 8);
      uRam2012a8dc = *(undefined4 *)(param_1 + 0xc);
      fVar9 = fVar9 / ((1.0 - fVar8) * fRam200e0d80 + fRam200e0d7c * fVar8);
      fRam200e0d7c = fRam200e0d7c * fVar9;
      fRam200e0d80 = fRam200e0d80 * fVar9;
      uRam2012a8e0 = uRam2012a8d8;
      uRam2012a8e4 = uRam2012a8dc;
    }
  }
  else {
    fRam200e0d8c = fRam200e0d8c + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam2012a8d0 = *(undefined4 *)(param_1 + 8);
      uRam2012a8d4 = *(undefined4 *)(param_1 + 0xc);
      fRam200e0d78 = fVar8;
    }
LAB_0c6a7ac0:
    if (param_2 - 0xa1 < 0x14) {
      fVar8 = in_s15 - 185.0;
      fVar9 = in_s15 - 155.0;
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        fVar8 = -fVar8;
      }
      if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
        fVar9 = -fVar9;
      }
      fVar8 = fVar8 / (fVar8 + fVar9);
      fRam200e0d94 = fRam200e0d94 + *(float *)(param_1 + 0x14) * fVar8;
      fVar9 = *(float *)(param_1 + 0x24);
      fRam200e0d98 = fRam200e0d98 + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
      if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
        fVar9 = fVar9 / ((1.0 - fVar8) * fRam200e0d84 + fRam200e0d80 * fVar8);
        fRam200e0d80 = fRam200e0d80 * fVar9;
        uRam2012a8e0 = *(undefined4 *)(param_1 + 8);
        uRam2012a8e4 = *(undefined4 *)(param_1 + 0xc);
        fRam200e0d84 = fRam200e0d84 * fVar9;
        uRam2012a8e8 = uRam2012a8e0;
        uRam2012a8ec = uRam2012a8e4;
      }
      goto LAB_0c6a7e3e;
    }
LAB_0c6a7c06:
    if (param_2 - 0xb5 < 10) {
      fRam200e0d98 = fRam200e0d98 + *(float *)(param_1 + 0x14);
      fVar8 = *(float *)(param_1 + 0x24);
      if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
        uRam2012a8e8 = *(undefined4 *)(param_1 + 8);
        uRam2012a8ec = *(undefined4 *)(param_1 + 0xc);
        fRam200e0d84 = fVar8;
      }
      goto LAB_0c6a7e3e;
    }
LAB_0c6a7c70:
    if (param_2 - 0xbf < 0x14) {
      fVar8 = in_s15 - 210.0;
      fVar9 = in_s15 - 185.0;
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        fVar8 = -fVar8;
      }
      if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
        fVar9 = -fVar9;
      }
      fVar8 = fVar8 / (fVar8 + fVar9);
      fRam200e0d98 = fRam200e0d98 + *(float *)(param_1 + 0x14) * fVar8;
      fVar9 = *(float *)(param_1 + 0x24);
      fRam200e0d9c = fRam200e0d9c + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
      if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
        fVar9 = fVar9 / ((1.0 - fVar8) * fRam200e0d88 + fRam200e0d84 * fVar8);
        uRam2012a8e8 = *(undefined4 *)(param_1 + 8);
        uRam2012a8ec = *(undefined4 *)(param_1 + 0xc);
        fRam200e0d84 = fRam200e0d84 * fVar9;
        fRam200e0d88 = fRam200e0d88 * fVar9;
        uRam2012a8f0 = uRam2012a8e8;
        uRam2012a8f4 = uRam2012a8ec;
      }
      goto LAB_0c6a7e3e;
    }
  }
  if (0xd2 < param_2) {
    fRam200e0d9c = fRam200e0d9c + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam2012a8f0 = *(undefined4 *)(param_1 + 8);
      uRam2012a8f4 = *(undefined4 *)(param_1 + 0xc);
      fRam200e0d88 = fVar8;
    }
  }
LAB_0c6a7e3e:
  cVar6 = '\x05';
  puVar4 = (uint *)0x2012a8d0;
  pfVar5 = (float *)0x200e0d78;
  do {
    uVar7 = *puVar4;
    puVar1 = puVar4 + 1;
    puVar4 = puVar4 + 2;
    if (((uVar7 != 0 || *puVar1 != 0) && ((int)((uint)(*pfVar5 < 0.35) << 0x1f) < 0)) &&
       (uVar2 = *(int *)(param_1 + 0xc) - *puVar1, uVar3 = (uint)(*(uint *)(param_1 + 8) < uVar7),
       uVar2 != uVar3 || uVar2 - uVar3 < (uint)(14999 < *(uint *)(param_1 + 8) - uVar7))) {
      *pfVar5 = *pfVar5 + 0.02;
    }
    cVar6 = cVar6 + -1;
    pfVar5 = pfVar5 + 1;
  } while (cVar6 != '\0');
  return;
}


