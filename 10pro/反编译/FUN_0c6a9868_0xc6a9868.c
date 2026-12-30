// FUN_0c6a9868 @ 0xc6a9868  (thumb)

undefined4 FUN_0c6a9868(short *param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*param_1 != 3) {
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0xe);
  uVar4 = param_2[1];
  if (uVar4 < uVar6 || uVar6 - uVar4 < (uint)(*param_2 <= uVar3)) {
    return 2;
  }
  if (uVar6 == 0 && uVar3 == 0) {
    *(uint *)(param_1 + 0xc) = *param_2;
    *(uint *)(param_1 + 0xe) = uVar4;
    return 2;
  }
  uVar6 = *(uint *)(param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 0x16);
  uVar7 = param_2[5];
  if (uVar7 <= uVar4 && (uint)(uVar6 <= param_2[4]) <= uVar7 - uVar4) {
    bVar5 = (char)param_1[0x4a] + 1;
    *(byte *)(param_1 + 0x4a) = bVar5;
    if (10 < bVar5) {
      uVar3 = param_2[1];
      *(uint *)(param_1 + 0xc) = *param_2;
      *(uint *)(param_1 + 0xe) = uVar3;
    }
    return 3;
  }
  bVar2 = false;
  if (uVar6 == 0 && uVar4 == 0) {
    if (param_2[4] == 0 && uVar7 == 0) {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x4a) = 0;
    bVar2 = param_2[4] != 0 || param_2[5] != 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x4a) = 0;
  }
  iVar9 = param_2[4] - uVar6;
  if (iVar9 < 0) {
    return 0;
  }
  iVar8 = *param_2 - uVar3;
  if (iVar8 < 100) {
    return 0;
  }
  fVar13 = (float)(longlong)iVar9;
  fVar12 = (fVar13 * 60000.0) / (float)(longlong)iVar8;
  fVar11 = *(float *)(param_1 + 0x100) * 60.0;
  if (fVar12 != 90.0 && fVar12 < 90.0 == NAN(fVar12)) {
    fVar10 = fVar12 + 30.0;
    bVar1 = fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10));
    fVar11 = (float)((uint)(fVar11 != fVar10 && bVar1) * (int)fVar12 +
                    (uint)(fVar11 == fVar10 || !bVar1) * (int)fVar11);
  }
  if ((char)param_1[0x84] == '\0') {
    if ((uVar4 == 0 && uVar6 == 0) && (param_2[4] != 0 || param_2[5] != 0)) {
      fVar10 = *(float *)(param_1 + 8) / 100.0;
      uVar4 = 0;
      goto LAB_0c6a99a2;
    }
    fVar10 = (float)FUN_0c6ac778(*(undefined4 *)(param_1 + 0x4c),fVar11,param_1 + 2);
    uVar4 = extraout_r1_00;
    if ((fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) ||
       (-1 < (int)((uint)(fVar11 < 300.0) << 0x1f))) goto LAB_0c6a9a24;
  }
  else {
    if ((fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) ||
       (-1 < (int)((uint)(fVar11 < 300.0) << 0x1f))) {
LAB_0c6a9a24:
      fVar10 = *(float *)(param_1 + 0x48);
      goto LAB_0c6a99a2;
    }
    fVar10 = (float)FUN_0c6ac778(*(undefined4 *)(param_1 + 0x4c),fVar11,param_1 + 2);
    fVar10 = fVar10 * *(float *)(param_1 + 0x112);
    uVar4 = extraout_r1;
  }
  *(float *)(param_1 + 0x48) = fVar10;
LAB_0c6a99a2:
  if (bVar2) {
    fVar13 = fVar13 * fVar10;
  }
  else {
    fVar13 = (((fVar11 / 60.0) * (float)(longlong)iVar8) / 1000.0 + fVar13) * fVar10 * 0.5;
  }
  if (fVar11 <= 0.0) {
    fVar13 = 0.0;
  }
  if ((iVar9 == 0) && (5000 < iVar8)) {
    *(float *)(param_1 + 0x100) = fVar12;
    fVar13 = 0.0;
  }
  *(float *)(param_1 + 0x3e) = *(float *)(param_1 + 0x3e) + fVar13;
  FUN_0c6ae870(param_1 + 0x3c,uVar4,*param_2,param_2[1],param_2[4],param_2[5]);
  start_btmsg_client(param_1 + 0xc,param_2);
  return 0;
}


