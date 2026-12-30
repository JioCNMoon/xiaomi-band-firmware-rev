// FUN_0c400260 @ 0xc400260  (thumb)

void FUN_0c400260(int param_1,uint param_2)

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
  float fVar9;
  float in_s15;
  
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
      fRam200a1afc = fRam200a1afc + *(float *)(param_1 + 0x14) * fVar8;
      fVar9 = *(float *)(param_1 + 0x24);
      fRam200a1b00 = fRam200a1b00 + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
      if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
        uRam200d73a8 = *(undefined4 *)(param_1 + 8);
        uRam200d73ac = *(undefined4 *)(param_1 + 0xc);
        fVar9 = fVar9 / ((1.0 - fVar8) * fRam200a1b14 + fRam200a1b10 * fVar8);
        fRam200a1b10 = fRam200a1b10 * fVar9;
        fRam200a1b14 = fRam200a1b14 * fVar9;
        uRam200d73b0 = uRam200d73a8;
        uRam200d73b4 = uRam200d73ac;
      }
      goto LAB_0c400410;
    }
    if (0x13 < param_2 - 0x6f) goto LAB_0c400296;
    fRam200a1b00 = fRam200a1b00 + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam200d73b0 = *(undefined4 *)(param_1 + 8);
      uRam200d73b4 = *(undefined4 *)(param_1 + 0xc);
      fRam200a1b14 = fVar8;
    }
LAB_0c400576:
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
      fRam200a1b04 = fRam200a1b04 + *(float *)(param_1 + 0x14) * fVar8;
      fVar9 = *(float *)(param_1 + 0x24);
      fRam200a1b08 = fRam200a1b08 + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
      if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
        uRam200d73b8 = *(undefined4 *)(param_1 + 8);
        uRam200d73bc = *(undefined4 *)(param_1 + 0xc);
        fVar9 = fVar9 / ((1.0 - fVar8) * fRam200a1b1c + fRam200a1b18 * fVar8);
        fRam200a1b18 = fRam200a1b18 * fVar9;
        fRam200a1b1c = fRam200a1b1c * fVar9;
        uRam200d73c0 = uRam200d73b8;
        uRam200d73c4 = uRam200d73bc;
      }
      goto LAB_0c400618;
    }
LAB_0c400338:
    if (param_2 - 0xb5 < 10) {
      fRam200a1b08 = fRam200a1b08 + *(float *)(param_1 + 0x14);
      fVar8 = *(float *)(param_1 + 0x24);
      if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
        uRam200d73c0 = *(undefined4 *)(param_1 + 8);
        uRam200d73c4 = *(undefined4 *)(param_1 + 0xc);
        fRam200a1b1c = fVar8;
      }
      goto LAB_0c400618;
    }
  }
  else {
    fRam200a1afc = fRam200a1afc + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam200d73a8 = *(undefined4 *)(param_1 + 8);
      uRam200d73ac = *(undefined4 *)(param_1 + 0xc);
      fRam200a1b10 = fVar8;
    }
LAB_0c400296:
    if (param_2 - 0x83 < 0x14) {
      fVar8 = in_s15 - 155.0;
      fVar9 = in_s15 - 120.0;
      if (fVar8 == 0.0 || fVar8 < 0.0 != NAN(fVar8)) {
        fVar8 = -fVar8;
      }
      if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
        fVar9 = -fVar9;
      }
      fVar8 = fVar8 / (fVar8 + fVar9);
      fRam200a1b00 = fRam200a1b00 + *(float *)(param_1 + 0x14) * fVar8;
      fVar9 = *(float *)(param_1 + 0x24);
      fRam200a1b04 = fRam200a1b04 + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
      if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
        uRam200d73b0 = *(undefined4 *)(param_1 + 8);
        uRam200d73b4 = *(undefined4 *)(param_1 + 0xc);
        fVar9 = fVar9 / ((1.0 - fVar8) * fRam200a1b18 + fRam200a1b14 * fVar8);
        fRam200a1b14 = fRam200a1b14 * fVar9;
        fRam200a1b18 = fRam200a1b18 * fVar9;
        uRam200d73b8 = uRam200d73b0;
        uRam200d73bc = uRam200d73b4;
      }
      goto LAB_0c400338;
    }
LAB_0c400410:
    if (9 < param_2 - 0x97) goto LAB_0c400576;
    fRam200a1b04 = fRam200a1b04 + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam200d73b8 = *(undefined4 *)(param_1 + 8);
      uRam200d73bc = *(undefined4 *)(param_1 + 0xc);
      fRam200a1b18 = fVar8;
    }
  }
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
    fRam200a1b08 = fRam200a1b08 + *(float *)(param_1 + 0x14) * fVar8;
    fVar9 = *(float *)(param_1 + 0x24);
    fRam200a1b0c = fRam200a1b0c + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
    if (fVar9 != 0.0 && fVar9 < 0.0 == NAN(fVar9)) {
      uRam200d73c0 = *(undefined4 *)(param_1 + 8);
      uRam200d73c4 = *(undefined4 *)(param_1 + 0xc);
      fVar9 = fVar9 / ((1.0 - fVar8) * fRam200a1b20 + fRam200a1b1c * fVar8);
      fRam200a1b1c = fRam200a1b1c * fVar9;
      fRam200a1b20 = fRam200a1b20 * fVar9;
      uRam200d73c8 = uRam200d73c0;
      uRam200d73cc = uRam200d73c4;
    }
  }
  else if (0xd2 < param_2) {
    fRam200a1b0c = fRam200a1b0c + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam200d73c8 = *(undefined4 *)(param_1 + 8);
      uRam200d73cc = *(undefined4 *)(param_1 + 0xc);
      fRam200a1b20 = fVar8;
    }
  }
LAB_0c400618:
  cVar6 = '\x05';
  puVar4 = (uint *)0x200d73a8;
  pfVar5 = (float *)0x200a1b10;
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


