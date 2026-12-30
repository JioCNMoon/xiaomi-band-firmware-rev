// FUN_0c6a7d78 @ 0xc6a7d78  (thumb)

void FUN_0c6a7d78(int param_1,uint param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  float *pfVar5;
  char cVar6;
  int unaff_r4;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  char in_NG;
  bool in_ZR;
  char in_OV;
  float in_s11;
  float in_s12;
  float fVar10;
  undefined4 in_s14;
  float in_s15;
  
  *(undefined4 *)(unaff_r4 + 8) = in_s14;
  if (!in_ZR && in_NG == in_OV) {
    uVar7 = *(undefined4 *)(param_1 + 8);
    uVar8 = *(undefined4 *)(param_1 + 0xc);
    fVar10 = in_s11 / (in_s15 * *(float *)(param_4 + 8) + *(float *)(param_4 + 4) * in_s12);
    *(float *)(param_4 + 4) = *(float *)(param_4 + 4) * fVar10;
    *(float *)(param_4 + 8) = *(float *)(param_4 + 8) * fVar10;
    *(undefined4 *)(param_3 + 8) = uVar7;
    *(undefined4 *)(param_3 + 0xc) = uVar8;
    *(undefined4 *)(param_3 + 0x10) = uVar7;
    *(undefined4 *)(param_3 + 0x14) = uVar8;
  }
  if (0xd2 < param_2) {
    fRam200e0d9c = fRam200e0d9c + *(float *)(param_1 + 0x14);
    fVar10 = *(float *)(param_1 + 0x24);
    if (fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) {
      *(float *)(param_4 + 0x10) = fVar10;
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0x24) = uVar7;
    }
  }
  cVar6 = '\x05';
  puVar4 = (uint *)0x2012a8d0;
  pfVar5 = (float *)0x200e0d78;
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


