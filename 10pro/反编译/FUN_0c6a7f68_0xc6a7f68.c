// FUN_0c6a7f68 @ 0xc6a7f68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6a7f68(short *param_1,uint *param_2)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if ((param_2 == (uint *)0x0) || (param_1 == (short *)0x0)) {
    return 1;
  }
  uVar3 = param_2[1];
  uVar4 = *(uint *)(param_1 + 6);
  iVar5 = (uVar4 - uVar3) - (uint)(*param_2 > *(uint *)(param_1 + 4));
  if (uVar3 < uVar4 || uVar4 - uVar3 < (uint)(*param_2 <= *(uint *)(param_1 + 4))) {
    return 6;
  }
  fVar12 = (float)param_2[3] / 60.0 - *(float *)(param_1 + 0x16);
  if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
    fVar12 = -fVar12;
  }
  uVar1 = FUN_0c67ddfc((fVar12 - 0.583) * 10.0);
  uVar7 = bes_nand_isbad(uVar1);
  uVar8 = bes_nand_isbad(uVar1);
  if (fVar12 < 0.583 == NAN(fVar12)) {
    iVar5 = 0x3c23d70a;
  }
  if (fVar12 < 0.583 == NAN(fVar12)) {
    *(int *)(param_1 + 0x14) = iVar5;
  }
  fVar12 = (float)param_2[3] / 60.0;
  *(float *)(param_1 + 0x16) = fVar12;
  *(char *)(param_1 + 0x1c) = (char)param_2[5];
  uVar3 = param_2[1];
  *(uint *)(param_1 + 4) = *param_2;
  *(uint *)(param_1 + 6) = uVar3;
  if (fVar12 == 0.0) {
    param_1[8] = 0;
    param_1[9] = 0;
    FUN_0c6950e8(*(undefined4 *)(param_1 + 0x74));
    return 0;
  }
  uVar3 = (uint)(0.0 < fVar12 * 60.0) * (int)(fVar12 * 60.0) & 0xffff;
  uVar14 = FUN_0c67ddfc(*(float *)(param_1 + 0x88) / 100.0);
  if (fVar12 == 3.0 || fVar12 < 3.0 != NAN(fVar12)) {
    uVar1 = FUN_0c67ddfc(fVar12);
  }
  else {
    uVar1 = 0;
  }
  uVar9 = Started(uVar1);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar9,
                            (int)((ulonglong)uVar9 >> 0x20));
  if ((char)param_1[0x8e] == '\0') {
    uVar1 = 0;
    uVar6 = 0x3fd416f0;
  }
  else {
    uVar1 = 0x80000000;
    uVar6 = 0x3fd30a3d;
  }
  _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar1,uVar6);
  fVar2 = (float)FUN_0c67e49c();
  fVar13 = *(float *)(param_1 + 0x16);
  fVar12 = fRam200e0d8c;
  fVar10 = fRam200e0d78;
  if (0x5a < uVar3) {
    if (uVar3 - 0x5b < 0x14) {
      fVar12 = fVar13 * 60.0 - _FUN_0c6a8318;
      fVar10 = fVar13 * 60.0 - 95.0;
      if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
        fVar12 = -fVar12;
      }
      if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
        fVar10 = -fVar10;
      }
      fVar12 = fVar12 / (fVar12 + fVar10);
      fVar11 = 1.0 - fVar12;
      fVar10 = fVar11 * fRam200e0d7c + fVar12 * fRam200e0d78;
      fVar2 = fVar2 + fVar12 * fRam200e0d8c;
      fVar12 = fRam200e0d90;
LAB_0c6a81cc:
      fVar2 = fVar2 + fVar11 * fVar12;
      goto LAB_0c6a80c8;
    }
    fVar12 = fRam200e0d90;
    fVar10 = fRam200e0d7c;
    if (0x13 < uVar3 - 0x6f) {
      if (uVar3 - 0x83 < 0x14) {
        fVar12 = fVar13 * 60.0 - 155.0;
        fVar10 = fVar13 * 60.0 - _FUN_0c6a8318;
        if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
          fVar12 = -fVar12;
        }
        if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
          fVar10 = -fVar10;
        }
        fVar12 = fVar12 / (fVar12 + fVar10);
        fVar11 = 1.0 - fVar12;
        fVar10 = fVar11 * fRam200e0d80 + fVar12 * fRam200e0d7c;
        fVar2 = fVar2 + fVar12 * fRam200e0d90;
        fVar12 = fRam200e0d94;
        goto LAB_0c6a81cc;
      }
      fVar12 = fRam200e0d94;
      fVar10 = fRam200e0d80;
      if (9 < uVar3 - 0x97) {
        if (uVar3 - 0xa1 < 0x14) {
          fVar12 = fVar13 * 60.0 - 185.0;
          fVar10 = fVar13 * 60.0 - 155.0;
          if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
            fVar12 = -fVar12;
          }
          if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
            fVar10 = -fVar10;
          }
          fVar12 = fVar12 / (fVar12 + fVar10);
          fVar11 = 1.0 - fVar12;
          fVar10 = fVar11 * fRam200e0d84 + fVar12 * fRam200e0d80;
          fVar2 = fVar2 + fVar12 * fRam200e0d94;
          fVar12 = fRam200e0d98;
          goto LAB_0c6a81cc;
        }
        fVar12 = fRam200e0d98;
        fVar10 = fRam200e0d84;
        if (9 < uVar3 - 0xb5) {
          if (uVar3 - 0xbf < 0x14) {
            fVar12 = fVar13 * 60.0 - 210.0;
            fVar10 = fVar13 * 60.0 - 185.0;
            if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
              fVar12 = -fVar12;
            }
            if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
              fVar10 = -fVar10;
            }
            fVar12 = fVar12 / (fVar12 + fVar10);
            fVar2 = fVar2 + fVar12 * fRam200e0d98 + (1.0 - fVar12) * fRam200e0d9c;
            fVar10 = (1.0 - fVar12) * fRam200e0d88 + fVar12 * fRam200e0d84;
          }
          else {
            fVar2 = fVar2 + fRam200e0d9c;
            fVar10 = fRam200e0d88;
          }
          goto LAB_0c6a80c8;
        }
      }
    }
  }
  fVar2 = fVar2 + fVar12;
LAB_0c6a80c8:
  uVar8 = fusion_center_subscribe_all((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,_FUN_0c6a830c);
  uStack_40 = (undefined4)uVar7;
  uStack_3c = (undefined4)((ulonglong)uVar7 >> 0x20);
  _fusion_center_update_image(uStack_40,uStack_3c,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  fVar12 = (float)FUN_0c67e49c();
  fVar12 = (1.0 - fVar12) * *(float *)(param_1 + 0x18) + fVar12 * fVar2;
  *(float *)(param_1 + 0x18) = fVar12;
  if ((*param_1 == 3) && (fVar2 = (float)param_2[4], fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2))) {
    *(float *)(param_1 + 0x18) = fVar12 * 0.8 + fVar2 * 0.2;
  }
  fVar12 = *(float *)(param_1 + 0x18);
  FUN_0c6950e8(fVar13 * fVar12,*(undefined4 *)(param_1 + 0x74));
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0x16) * fVar10 * *(float *)(param_1 + 0x16);
  *(float *)(param_1 + 8) = fVar13 * fVar12;
  *(float *)(param_1 + 0x12) = *(float *)(param_1 + 0x14) + fVar10;
  return 0;
}


