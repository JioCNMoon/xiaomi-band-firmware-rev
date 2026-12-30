// FUN_0c400540 @ 0xc400540  (thumb)

void FUN_0c400540(int param_1,uint param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  float *pfVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  float fVar10;
  float in_s15;
  float fVar11;
  
  if (param_2 - 0x6f < 0x14) {
    fRam200a1b00 = fRam200a1b00 + *(float *)(param_1 + 0x14);
    fVar10 = *(float *)(param_1 + 0x24);
    if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
      uVar7 = *(undefined4 *)(param_1 + 8);
      uVar8 = *(undefined4 *)(param_1 + 0xc);
      *(float *)(param_4 + 4) = fVar10;
      *(undefined4 *)(param_3 + 8) = uVar7;
      *(undefined4 *)(param_3 + 0xc) = uVar8;
    }
LAB_0c400576:
    if (param_2 - 0xa1 < 0x14) {
      fVar10 = in_s15 - 185.0;
      fVar11 = in_s15 - 155.0;
      if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
        fVar10 = -fVar10;
      }
      if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
        fVar11 = -fVar11;
      }
      fVar10 = fVar10 / (fVar10 + fVar11);
      fRam200a1b04 = fRam200a1b04 + *(float *)(param_1 + 0x14) * fVar10;
      fVar11 = *(float *)(param_1 + 0x24);
      fRam200a1b08 = fRam200a1b08 + *(float *)(param_1 + 0x14) * (1.0 - fVar10);
      if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) goto LAB_0c400618;
      uVar7 = *(undefined4 *)(param_1 + 8);
      uVar8 = *(undefined4 *)(param_1 + 0xc);
      fVar11 = fVar11 / ((1.0 - fVar10) * *(float *)(param_4 + 0xc) +
                        *(float *)(param_4 + 8) * fVar10);
      *(float *)(param_4 + 8) = *(float *)(param_4 + 8) * fVar11;
      *(float *)(param_4 + 0xc) = *(float *)(param_4 + 0xc) * fVar11;
      *(undefined4 *)(param_3 + 0x10) = uVar7;
      *(undefined4 *)(param_3 + 0x14) = uVar8;
    }
    else {
LAB_0c400338:
      if (9 < param_2 - 0xb5) goto LAB_0c400446;
      fRam200a1b08 = fRam200a1b08 + *(float *)(param_1 + 0x14);
      fVar10 = *(float *)(param_1 + 0x24);
      if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) goto LAB_0c400618;
      uVar7 = *(undefined4 *)(param_1 + 8);
      uVar8 = *(undefined4 *)(param_1 + 0xc);
      *(float *)(param_4 + 0xc) = fVar10;
    }
    *(undefined4 *)(param_3 + 0x18) = uVar7;
    *(undefined4 *)(param_3 + 0x1c) = uVar8;
    goto LAB_0c400618;
  }
  if (param_2 - 0x83 < 0x14) {
    fVar10 = in_s15 - 155.0;
    fVar11 = in_s15 - 120.0;
    if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
      fVar10 = -fVar10;
    }
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      fVar11 = -fVar11;
    }
    fVar10 = fVar10 / (fVar10 + fVar11);
    fRam200a1b00 = fRam200a1b00 + *(float *)(param_1 + 0x14) * fVar10;
    fVar11 = *(float *)(param_1 + 0x24);
    fRam200a1b04 = fRam200a1b04 + *(float *)(param_1 + 0x14) * (1.0 - fVar10);
    if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
      uVar7 = *(undefined4 *)(param_1 + 8);
      uVar8 = *(undefined4 *)(param_1 + 0xc);
      fVar11 = fVar11 / ((1.0 - fVar10) * *(float *)(param_4 + 8) + *(float *)(param_4 + 4) * fVar10
                        );
      *(float *)(param_4 + 4) = *(float *)(param_4 + 4) * fVar11;
      *(float *)(param_4 + 8) = *(float *)(param_4 + 8) * fVar11;
      *(undefined4 *)(param_3 + 8) = uVar7;
      *(undefined4 *)(param_3 + 0xc) = uVar8;
      *(undefined4 *)(param_3 + 0x10) = uVar7;
      *(undefined4 *)(param_3 + 0x14) = uVar8;
    }
    goto LAB_0c400338;
  }
  if (9 < param_2 - 0x97) goto LAB_0c400576;
  fRam200a1b04 = fRam200a1b04 + *(float *)(param_1 + 0x14);
  fVar10 = *(float *)(param_1 + 0x24);
  if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
    uVar7 = *(undefined4 *)(param_1 + 8);
    uVar8 = *(undefined4 *)(param_1 + 0xc);
    *(float *)(param_4 + 8) = fVar10;
    *(undefined4 *)(param_3 + 0x10) = uVar7;
    *(undefined4 *)(param_3 + 0x14) = uVar8;
  }
LAB_0c400446:
  if (param_2 - 0xbf < 0x14) {
    fVar10 = in_s15 - 210.0;
    fVar11 = in_s15 - 185.0;
    if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
      fVar10 = -fVar10;
    }
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      fVar11 = -fVar11;
    }
    fVar10 = fVar10 / (fVar10 + fVar11);
    fRam200a1b08 = fRam200a1b08 + *(float *)(param_1 + 0x14) * fVar10;
    fVar11 = *(float *)(param_1 + 0x24);
    fRam200a1b0c = fRam200a1b0c + *(float *)(param_1 + 0x14) * (1.0 - fVar10);
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) goto LAB_0c400618;
    uVar7 = *(undefined4 *)(param_1 + 8);
    uVar8 = *(undefined4 *)(param_1 + 0xc);
    fVar11 = fVar11 / ((1.0 - fVar10) * *(float *)(param_4 + 0x10) +
                      *(float *)(param_4 + 0xc) * fVar10);
    *(float *)(param_4 + 0xc) = *(float *)(param_4 + 0xc) * fVar11;
    *(float *)(param_4 + 0x10) = *(float *)(param_4 + 0x10) * fVar11;
    *(undefined4 *)(param_3 + 0x18) = uVar7;
    *(undefined4 *)(param_3 + 0x1c) = uVar8;
  }
  else {
    if (param_2 < 0xd3) goto LAB_0c400618;
    fRam200a1b0c = fRam200a1b0c + *(float *)(param_1 + 0x14);
    fVar10 = *(float *)(param_1 + 0x24);
    if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) goto LAB_0c400618;
    uVar7 = *(undefined4 *)(param_1 + 8);
    uVar8 = *(undefined4 *)(param_1 + 0xc);
    *(float *)(param_4 + 0x10) = fVar10;
  }
  *(undefined4 *)(param_3 + 0x20) = uVar7;
  *(undefined4 *)(param_3 + 0x24) = uVar8;
LAB_0c400618:
  cVar6 = '\x05';
  puVar4 = (uint *)0x200d73a8;
  pfVar5 = (float *)0x200a1b10;
  do {
    uVar9 = *puVar4;
    puVar1 = puVar4 + 1;
    puVar4 = puVar4 + 2;
    if (((uVar9 != 0 || *puVar1 != 0) && ((int)((uint)(*pfVar5 < 0.35) << 0x1f) < 0)) &&
       (uVar2 = *(int *)(param_1 + 0xc) - *puVar1, uVar3 = (uint)(*(uint *)(param_1 + 8) < uVar9),
       uVar2 != uVar3 || uVar2 - uVar3 < (uint)(14999 < *(uint *)(param_1 + 8) - uVar9))) {
      *pfVar5 = *pfVar5 + 0.02;
    }
    cVar6 = cVar6 + -1;
    pfVar5 = pfVar5 + 1;
  } while (cVar6 != '\0');
  return;
}


