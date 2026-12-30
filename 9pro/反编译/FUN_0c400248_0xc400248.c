// FUN_0c400248 @ 0xc400248  (thumb)

void FUN_0c400248(int param_1)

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
    fRam200a1afc = fRam200a1afc + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam200d73a8 = *(undefined4 *)(param_1 + 8);
      uRam200d73ac = *(undefined4 *)(param_1 + 0xc);
      fRam200a1b10 = fVar8;
    }
LAB_0c400296:
    if (uVar4 - 0x83 < 0x14) {
      fVar8 = fVar10 - 155.0;
      fVar9 = fVar10 - 120.0;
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
    if (9 < uVar4 - 0x97) goto LAB_0c400576;
    fRam200a1b04 = fRam200a1b04 + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam200d73b8 = *(undefined4 *)(param_1 + 8);
      uRam200d73bc = *(undefined4 *)(param_1 + 0xc);
      fRam200a1b18 = fVar8;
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
    if (0x13 < uVar4 - 0x6f) goto LAB_0c400296;
    fRam200a1b00 = fRam200a1b00 + *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x24);
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      uRam200d73b0 = *(undefined4 *)(param_1 + 8);
      uRam200d73b4 = *(undefined4 *)(param_1 + 0xc);
      fRam200a1b14 = fVar8;
    }
LAB_0c400576:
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
      fRam200a1b04 = fRam200a1b04 + *(float *)(param_1 + 0x14) * fVar8;
      fVar10 = *(float *)(param_1 + 0x24);
      fRam200a1b08 = fRam200a1b08 + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
      if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
        uRam200d73b8 = *(undefined4 *)(param_1 + 8);
        uRam200d73bc = *(undefined4 *)(param_1 + 0xc);
        fVar10 = fVar10 / ((1.0 - fVar8) * fRam200a1b1c + fRam200a1b18 * fVar8);
        fRam200a1b18 = fRam200a1b18 * fVar10;
        fRam200a1b1c = fRam200a1b1c * fVar10;
        uRam200d73c0 = uRam200d73b8;
        uRam200d73c4 = uRam200d73bc;
      }
      goto LAB_0c400618;
    }
LAB_0c400338:
    if (uVar4 - 0xb5 < 10) {
      fRam200a1b08 = fRam200a1b08 + *(float *)(param_1 + 0x14);
      fVar10 = *(float *)(param_1 + 0x24);
      if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
        uRam200d73c0 = *(undefined4 *)(param_1 + 8);
        uRam200d73c4 = *(undefined4 *)(param_1 + 0xc);
        fRam200a1b1c = fVar10;
      }
      goto LAB_0c400618;
    }
  }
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
    fRam200a1b08 = fRam200a1b08 + *(float *)(param_1 + 0x14) * fVar8;
    fVar10 = *(float *)(param_1 + 0x24);
    fRam200a1b0c = fRam200a1b0c + *(float *)(param_1 + 0x14) * (1.0 - fVar8);
    if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
      uRam200d73c0 = *(undefined4 *)(param_1 + 8);
      uRam200d73c4 = *(undefined4 *)(param_1 + 0xc);
      fVar10 = fVar10 / ((1.0 - fVar8) * fRam200a1b20 + fRam200a1b1c * fVar8);
      fRam200a1b1c = fRam200a1b1c * fVar10;
      fRam200a1b20 = fRam200a1b20 * fVar10;
      uRam200d73c8 = uRam200d73c0;
      uRam200d73cc = uRam200d73c4;
    }
  }
  else if (0xd2 < uVar4) {
    fRam200a1b0c = fRam200a1b0c + *(float *)(param_1 + 0x14);
    fVar10 = *(float *)(param_1 + 0x24);
    if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
      uRam200d73c8 = *(undefined4 *)(param_1 + 8);
      uRam200d73cc = *(undefined4 *)(param_1 + 0xc);
      fRam200a1b20 = fVar10;
    }
  }
LAB_0c400618:
  cVar7 = '\x05';
  puVar5 = (uint *)0x200d73a8;
  pfVar6 = (float *)0x200a1b10;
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


