// FUN_0c6a7a74 @ 0xc6a7a74  (thumb)

void FUN_0c6a7a74(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  float *pfVar6;
  char cVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar10 = *(float *)(param_1 + 0x2c) * 60.0;
  uVar4 = (uint)(0.0 < fVar10) * (int)fVar10 & 0xffff;
  if (uVar4 < 0x5b) {
    fRam200e0d8c = fRam200e0d8c + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam2012a8d0 = *(undefined4 *)(param_1 + 8);
      uRam2012a8d4 = *(undefined4 *)(param_1 + 0xc);
      fRam200e0d78 = fVar8;
    }
LAB_0c6a7ac0:
    if (uVar4 - 0xa1 < 0x14) {
      fVar8 = fVar10 - 185.0;
      fVar10 = fVar10 - 155.0;
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        fVar8 = -fVar8;
      }
      if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
        fVar10 = -fVar10;
      }
      fVar8 = fVar8 / (fVar8 + fVar10);
      fRam200e0d94 = fRam200e0d94 + *(float *)(param_1 + 0x14) * fVar8;
      fVar10 = *(float *)(param_1 + 0x24);
      fRam200e0d98 = fRam200e0d98 + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
      if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
        fVar10 = fVar10 / ((1.0 - fVar8) * fRam200e0d84 + fRam200e0d80 * fVar8);
        fRam200e0d80 = fRam200e0d80 * fVar10;
        uRam2012a8e0 = *(undefined4 *)(param_1 + 8);
        uRam2012a8e4 = *(undefined4 *)(param_1 + 0xc);
        fRam200e0d84 = fRam200e0d84 * fVar10;
        uRam2012a8e8 = uRam2012a8e0;
        uRam2012a8ec = uRam2012a8e4;
      }
      goto LAB_0c6a7e3e;
    }
LAB_0c6a7c06:
    if (uVar4 - 0xb5 < 10) {
      fRam200e0d98 = fRam200e0d98 + *(float *)(param_1 + 0x14);
      fVar10 = *(float *)(param_1 + 0x24);
      if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
        uRam2012a8e8 = *(undefined4 *)(param_1 + 8);
        uRam2012a8ec = *(undefined4 *)(param_1 + 0xc);
        fRam200e0d84 = fVar10;
      }
      goto LAB_0c6a7e3e;
    }
LAB_0c6a7c70:
    if (uVar4 - 0xbf < 0x14) {
      fVar8 = fVar10 - 210.0;
      fVar10 = fVar10 - 185.0;
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        fVar8 = -fVar8;
      }
      if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
        fVar10 = -fVar10;
      }
      fVar8 = fVar8 / (fVar8 + fVar10);
      fRam200e0d98 = fRam200e0d98 + *(float *)(param_1 + 0x14) * fVar8;
      fVar10 = *(float *)(param_1 + 0x24);
      fRam200e0d9c = fRam200e0d9c + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
      if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
        fVar10 = fVar10 / ((1.0 - fVar8) * fRam200e0d88 + fRam200e0d84 * fVar8);
        uRam2012a8e8 = *(undefined4 *)(param_1 + 8);
        uRam2012a8ec = *(undefined4 *)(param_1 + 0xc);
        fRam200e0d84 = fRam200e0d84 * fVar10;
        fRam200e0d88 = fRam200e0d88 * fVar10;
        uRam2012a8f0 = uRam2012a8e8;
        uRam2012a8f4 = uRam2012a8ec;
      }
      goto LAB_0c6a7e3e;
    }
  }
  else {
    if (uVar4 - 0x5b < 0x14) {
      fVar8 = fVar10 - 120.0;
      fVar9 = fVar10 - 95.0;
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
    if (uVar4 - 0x6f < 0x14) {
      fRam200e0d90 = fRam200e0d90 + *(float *)(param_1 + 0x14);
      fVar8 = *(float *)(param_1 + 0x24);
      if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
        uRam2012a8d8 = *(undefined4 *)(param_1 + 8);
        uRam2012a8dc = *(undefined4 *)(param_1 + 0xc);
        fRam200e0d7c = fVar8;
      }
      goto LAB_0c6a7c70;
    }
    if (0x13 < uVar4 - 0x83) {
      if (uVar4 - 0x97 < 10) {
        fRam200e0d94 = fRam200e0d94 + *(float *)(param_1 + 0x14);
        fVar10 = *(float *)(param_1 + 0x24);
        if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
          uRam2012a8e0 = *(undefined4 *)(param_1 + 8);
          uRam2012a8e4 = *(undefined4 *)(param_1 + 0xc);
          fRam200e0d80 = fVar10;
        }
        goto LAB_0c6a7e3e;
      }
      goto LAB_0c6a7ac0;
    }
    fVar8 = fVar10 - 155.0;
    fVar10 = fVar10 - 120.0;
    if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
      fVar8 = -fVar8;
    }
    if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
      fVar10 = -fVar10;
    }
    fVar8 = fVar8 / (fVar8 + fVar10);
    fRam200e0d90 = fRam200e0d90 + *(float *)(param_1 + 0x14) * fVar8;
    fVar10 = *(float *)(param_1 + 0x24);
    fRam200e0d94 = fRam200e0d94 + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
    if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
      uRam2012a8d8 = *(undefined4 *)(param_1 + 8);
      uRam2012a8dc = *(undefined4 *)(param_1 + 0xc);
      fVar10 = fVar10 / ((1.0 - fVar8) * fRam200e0d80 + fRam200e0d7c * fVar8);
      fRam200e0d7c = fRam200e0d7c * fVar10;
      fRam200e0d80 = fRam200e0d80 * fVar10;
      uRam2012a8e0 = uRam2012a8d8;
      uRam2012a8e4 = uRam2012a8dc;
    }
  }
  if (0xd2 < uVar4) {
    fRam200e0d9c = fRam200e0d9c + *(float *)(param_1 + 0x14);
    fVar10 = *(float *)(param_1 + 0x24);
    if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
      uRam2012a8f0 = *(undefined4 *)(param_1 + 8);
      uRam2012a8f4 = *(undefined4 *)(param_1 + 0xc);
      fRam200e0d88 = fVar10;
    }
  }
LAB_0c6a7e3e:
  cVar7 = '\x05';
  puVar5 = (uint *)0x2012a8d0;
  pfVar6 = (float *)0x200e0d78;
  do {
    uVar4 = *puVar5;
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    if (((uVar4 != 0 || *puVar1 != 0) && ((int)((uint)(*pfVar6 < 0.35) << 0x1f) < 0)) &&
       (uVar2 = *(int *)(param_1 + 0xc) - *puVar1, uVar3 = (uint)(*(uint *)(param_1 + 8) < uVar4),
       uVar2 != uVar3 || uVar2 - uVar3 < (uint)(14999 < *(uint *)(param_1 + 8) - uVar4))) {
      *pfVar6 = *pfVar6 + 0.02;
    }
    cVar7 = cVar7 + -1;
    pfVar6 = pfVar6 + 1;
  } while (cVar7 != '\0');
  return;
}


