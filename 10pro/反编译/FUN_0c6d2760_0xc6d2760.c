// FUN_0c6d2760 @ 0xc6d2760  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6d3374) */

void FUN_0c6d2760(byte *param_1,uint *param_2,int param_3,uint param_4)

{
  byte *pbVar1;
  uint *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  float *pfVar11;
  float *pfVar12;
  byte *pbVar13;
  float *pfVar14;
  int iVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  uint uStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint *puStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  byte *pbStack_e8;
  uint uStack_e4;
  float *pfStack_e0;
  float *pfStack_dc;
  float *pfStack_d8;
  uint uStack_d4;
  int iStack_d0;
  uint uStack_cc;
  int iStack_c8;
  uint uStack_c4;
  float fStack_bc;
  undefined1 auStack_b8 [64];
  undefined1 auStack_78 [68];
  
  if (param_1 == (byte *)0x0) {
    return;
  }
  uStack_d4 = (uint)param_1[0xae];
  if (uStack_d4 != 0) {
    return;
  }
  bVar5 = param_1[8];
  if (param_1[0xb5] == 1) {
    if (8 < bVar5) {
      return;
    }
  }
  else if (0xb < bVar5) {
    return;
  }
  iStack_d0 = (int)cRam2cd5489a;
  iStack_c8 = param_3;
  uStack_c4 = param_4;
  if (param_3 == 2) {
    uStack_e4 = (uint)(param_4 == 0);
    uStack_cc = 0x2cc1fe14;
  }
  else {
    if (bVar5 == 3) {
      uStack_cc = 0x2cc1fe14;
      uStack_130 = 0x2cc1fe14;
      FUN_0c36f218(2,0x2cc1fe14,0x2cc1fe8c,iStack_d0);
      FUN_0c6d74d0(*(undefined4 *)(param_1 + 0x1b8));
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[0x90] = 0;
      param_1[0x91] = 0;
      param_1[0x92] = 0;
      param_1[0x93] = 0;
      param_1[0x94] = 0;
      param_1[0x95] = 0;
      param_1[0x96] = 0;
      param_1[0x97] = 0;
      param_1[0x98] = 0;
      param_1[0x99] = 0;
      param_1[0x9a] = 0;
      param_1[0x9b] = 0;
      param_1[0x9c] = 0;
      param_1[0x9d] = 0;
      param_1[0x9e] = 0;
      param_1[0x9f] = 0;
      param_1[0xa0] = 0;
      param_1[0xa1] = 0;
      param_1[0xa2] = 0;
      param_1[0xa3] = 0;
      param_1[0xa4] = 0;
      param_1[0xa5] = 0;
      param_1[0xa6] = 0;
      param_1[0xa7] = 0;
      param_1[0xa8] = 0;
      param_1[0xa9] = 0;
      param_1[0xaa] = 0;
      param_1[0xab] = 0;
      param_1[0x1c8] = 0;
      param_1[0x1c9] = 0;
      param_1[0x1ca] = 0;
      param_1[0x1cb] = 0;
      param_1[0x1cc] = 0;
      param_1[0x1cd] = 0;
      param_1[0x1ce] = 0;
      param_1[0x1cf] = 0;
      param_1[0x1d0] = 0;
      param_1[0x1d1] = 0;
      param_1[0x1d2] = 0;
      param_1[0x1d3] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0x80;
      param_1[0xf] = 0xbf;
      param_1[0xac] = 100;
      param_1[0xad] = 0;
      param_1[0xae] = 0;
      param_1[0xaf] = 0;
      param_1[0x20c] = 0;
      param_1[0x20d] = 0;
      param_1[0x20e] = 0x80;
      param_1[0x20f] = 0x3f;
      param_1[8] = 0;
      param_1[9] = 7;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = 0;
      param_1[0xb6] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0xb0] = 0;
      param_1[0xb1] = 0;
      param_1[0xb2] = 0;
      param_1[0xb3] = 0;
      param_1[0x8c] = 0;
      param_1[0x8d] = 0;
      bthci_send(param_1 + 0x14,0,0x3c);
      bthci_send(param_1 + 0x50,0,0xf);
      param_1[0xb7] = 0;
      FUN_0c6951d4(*(undefined4 *)(param_1 + 0x1c0));
      FUN_0c6951d4(*(undefined4 *)(param_1 + 0x1c4));
      FUN_0c6951d4(*(undefined4 *)(param_1 + 0x1bc));
      param_1[8] = 3;
    }
    else {
      uStack_cc = 0x2cc1fe14;
    }
    uStack_e4 = 0;
  }
  param_1[0xb5] = (byte)iStack_c8;
  uStack_130 = uStack_cc;
  uStack_12c = uStack_e4;
  FUN_0c36f218(2,0x2cc1fe14,0x2cc1fea8,iStack_d0);
  if (param_1[0xb7] == 0) {
    param_1[0xb7] = 1;
    uStack_130 = uStack_e4;
    FUN_0c6d7550(*(undefined4 *)(param_1 + 0x1b8),uStack_e4,*param_2,param_2[1]);
  }
  if (param_1[0xb6] != uStack_c4) {
    uStack_128 = uStack_c4;
    uStack_130 = uStack_cc;
    uStack_12c = (uint)param_1[0xb6];
    FUN_0c36f218(2,0x2cc1fe14,0x2cc1fec0,iStack_d0);
  }
  param_1[0xb6] = (byte)uStack_c4;
  fVar21 = 0.0;
  param_1[8] = param_1[8] + 1;
  pfStack_d8 = (float *)param_2[2];
  pbStack_e8 = param_1 + 0xb8;
  pfStack_dc = (float *)param_2[3];
  pfStack_e0 = (float *)param_2[4];
  uStack_f0 = param_2[8];
  uStack_f4 = param_2[9];
  FUN_0c6d250c(pbStack_e8,param_2[5],param_2[6],param_2[7]);
  iVar8 = *(int *)(param_1 + 0x1c0);
  uStack_ec = *(undefined4 *)(param_1 + 0x1c4);
  iVar7 = 0;
  pfVar11 = pfStack_d8;
  pfVar12 = pfStack_e0;
  pfVar14 = pfStack_dc;
  fVar19 = fVar21;
  puStack_f8 = &uStack_130;
  do {
    while( true ) {
      fVar16 = *pfVar14;
      pfVar14 = pfVar14 + 1;
      fVar18 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      fVar20 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      fVar16 = (float)FUN_0c36f0d8(fVar16 * fVar16 + fVar18 * fVar18 + fVar20 * fVar20);
      if (iVar7 != 0) break;
      iVar7 = 1;
      fVar19 = fVar16;
    }
    fVar19 = fVar16 - fVar19;
    if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
      fVar19 = -fVar19;
    }
    iVar7 = iVar7 + 1;
    fVar21 = fVar21 + fVar19;
    fVar19 = fVar16;
  } while (iVar7 != 200);
  FUN_0c6950e8(fVar21 / 199.0,iVar8);
  iVar7 = *(int *)(iVar8 + 4);
  pbVar1 = (byte *)((int)&puStack_f8 - (iVar7 * 4 + 7U & 0xfffffff8));
  pbVar10 = param_1;
  if (0 < iVar7) {
    iVar15 = 0;
    pbVar13 = pbVar1;
    do {
      uVar17 = FUN_0c6952cc(iVar8,iVar15);
      *(undefined4 *)pbVar13 = uVar17;
      pbVar13 = pbVar13 + 4;
      iVar7 = *(int *)(iVar8 + 4);
      iVar15 = iVar15 + 1;
      pbVar10 = pbVar1;
    } while (iVar15 < iVar7);
  }
  fVar19 = (float)FUN_0c6d16a8(pbVar1,iVar7);
  uVar17 = uStack_ec;
  FUN_0c6950e8(uStack_ec);
  fVar21 = (float)FUN_0c695668(uVar17);
  puVar2 = puStack_f8;
  *(float *)(param_1 + 0x1b0) = fVar21;
  *(float *)(param_1 + 0x1b4) = fVar19 - fVar21;
  if ((param_1[0xb5] == 1) && ((int)((uint)(*(float *)(param_1 + 0x20c) < 0.7) << 0x1f) < 0)) {
    uVar22 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1b4));
    *(undefined8 *)(puVar2 + 4) = uVar22;
    uVar22 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1b0));
    *(undefined8 *)(puVar2 + 2) = uVar22;
    *puVar2 = uStack_cc;
    FUN_0c36f218(2,0x2cc1fe14,0x2cc1fed4,iStack_d0);
    fVar19 = *(float *)(param_1 + 0x20c);
    if (fVar19 == 0.5 || fVar19 < 0.5 != NAN(fVar19)) {
      fVar19 = 5.0;
    }
    else {
      fVar19 = 3.0;
    }
    *(float *)(param_1 + 0x1b0) = *(float *)(param_1 + 0x1b0) / fVar19;
    *(float *)(param_1 + 0x1b4) = *(float *)(param_1 + 0x1b4) / fVar19;
  }
  puVar2[1] = (uint)pfStack_e0;
  *puVar2 = (uint)pfStack_dc;
  pfVar11 = pfStack_d8;
  uVar3 = uStack_f0;
  uVar9 = uStack_f4;
  puVar2[2] = (uint)&fStack_bc;
  FUN_0c6d1c80(param_1,uVar3,uVar9,pfVar11);
  uVar9 = (uint)param_1[8];
  if ((uVar9 == 1) && (uRam201355e0 != 0 || uRam201355e4 != 0)) {
    uVar3 = *param_2;
    if (uRam201355e4 == param_2[1] && uRam201355e0 == uVar3) goto LAB_0c6d29c0;
    fVar19 = (float)FUN_0c67e6cc(uVar3 - uRam201355e0,
                                 (param_2[1] - uRam201355e4) - (uint)(uVar3 < uRam201355e0));
    fVar19 = fVar19 * 0.001;
    if (fVar19 == 900.0 || fVar19 < 900.0 != NAN(fVar19)) goto LAB_0c6d29c0;
    FUN_0c6d7510();
    if (((int)((uint)(*(float *)(param_1 + 0x20c) < 0.4) << 0x1f) < 0) &&
       (fVar19 = *(float *)(param_1 + 0xa8), fVar19 != 4.0 && fVar19 < 4.0 == NAN(fVar19)))
    goto LAB_0c6d29ec;
    fVar19 = (float)FUN_0c6d7214(*(undefined4 *)(param_1 + 0x1b8),pbStack_e8,uStack_e4);
    fVar21 = (float)FUN_0c6d727c(*(undefined4 *)(param_1 + 0x1b8));
  }
  else {
LAB_0c6d29c0:
    if (((int)((uint)(*(float *)(param_1 + 0x20c) < 0.4) << 0x1f) < 0) &&
       (fVar19 = *(float *)(param_1 + 0xa8), fVar19 != 4.0 && fVar19 < 4.0 == NAN(fVar19))) {
      uVar9 = 0;
LAB_0c6d29ec:
      if (((int)((uint)(*(float *)(param_1 + 0xa4) < 80.0) << 0x1f) < 0) && (iStack_c8 == 1)) {
        *puVar2 = uStack_cc;
        FUN_0c36f218(2,0x2cc1fe14,0x2cc1fee8,iStack_d0);
        FUN_0c6d74d0(*(undefined4 *)(param_1 + 0x1b8));
      }
      fVar19 = (float)FUN_0c6d7214(*(undefined4 *)(param_1 + 0x1b8),pbStack_e8,uStack_e4);
      fVar21 = (float)FUN_0c6d727c(*(undefined4 *)(param_1 + 0x1b8));
      if (uVar9 != 0) goto LAB_0c6d2a22;
    }
    else {
      fVar19 = (float)FUN_0c6d7214(*(undefined4 *)(param_1 + 0x1b8),pbStack_e8,uStack_e4);
      fVar21 = (float)FUN_0c6d727c(*(undefined4 *)(param_1 + 0x1b8));
    }
    if (((param_1[8] == 1) || (param_1[8] == 4)) && (iStack_c8 != 2)) {
      func_0x0c4c8980(auStack_b8,0);
      func_0x0c4c8980(auStack_78,0,0x40);
      pbVar1 = pbStack_e8;
      uVar17 = *(undefined4 *)(param_1 + 0x1b8);
      *puVar2 = uStack_e4;
      fVar16 = (float)FUN_0c6d72fc(uVar17,pbVar1,auStack_b8,auStack_78);
      fVar18 = (float)FUN_0c6d732c(*(undefined4 *)(param_1 + 0x1b8),auStack_78);
      fVar20 = *(float *)(param_1 + 0xa4) - fVar19;
      if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
        if (fVar20 != -10.0 && fVar20 < -10.0 == NAN(fVar20)) goto LAB_0c6d2bd2;
LAB_0c6d32f8:
        uVar9 = 0;
      }
      else {
        if (-1 < (int)((uint)(fVar20 < 10.0) << 0x1f)) goto LAB_0c6d32f8;
LAB_0c6d2bd2:
        fVar20 = *(float *)(param_1 + 0xa8);
        if (fVar20 == 4.0 || fVar20 < 4.0 != NAN(fVar20)) goto LAB_0c6d32f8;
        fVar20 = fVar18 - fVar21;
        if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
          uVar9 = (uint)(fVar20 != -0.1 && fVar20 < -0.1 == NAN(fVar20));
        }
        else {
          iVar7 = (uint)(fVar20 < 0.1) << 0x1f;
          if (iVar7 < 0) {
            uVar9 = 1;
          }
          if (-1 < iVar7) {
            uVar9 = 0;
          }
        }
      }
      fVar20 = *(float *)(param_1 + 0xa4) - fVar16;
      if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
        if (fVar20 != -10.0 && fVar20 < -10.0 == NAN(fVar20)) goto LAB_0c6d2c28;
LAB_0c6d330c:
        pbVar10 = (byte *)0x0;
LAB_0c6d3310:
        uVar22 = FUN_0c67ddfc(fStack_bc);
        puVar2[10] = uVar9;
        puVar2[0xb] = (uint)pbVar10;
        *(undefined8 *)(puVar2 + 0xc) = uVar22;
        uVar22 = FUN_0c67ddfc(fVar21);
        *(undefined8 *)(puVar2 + 8) = uVar22;
        uVar22 = FUN_0c67ddfc(fVar19);
        *(undefined8 *)(puVar2 + 6) = uVar22;
        uVar22 = FUN_0c67ddfc(fVar18);
        *(undefined8 *)(puVar2 + 4) = uVar22;
        uVar22 = FUN_0c67ddfc(fVar16);
        *(undefined8 *)(puVar2 + 2) = uVar22;
        *puVar2 = uStack_cc;
        FUN_0c36f218(2,0x2cc1fe14,0x2cc1fefc,iStack_d0);
        if (!NAN(fVar18) && !NAN(fVar21)) goto LAB_0c6d32c6;
LAB_0c6d2cc4:
        if (((pbVar10 == (byte *)0x0) || (fVar19 == 100.0 || fVar19 < 100.0 != NAN(fVar19))) ||
           ((-1 < (int)((uint)(fVar16 < fVar19) << 0x1f) ||
            (-1 < (int)((uint)(fStack_bc < 3.0) << 0x1f))))) goto LAB_0c6d2a22;
      }
      else {
        if (-1 < (int)((uint)(fVar20 < 10.0) << 0x1f)) goto LAB_0c6d330c;
LAB_0c6d2c28:
        fVar20 = *(float *)(param_1 + 0xa8);
        if (fVar20 == 4.0 || fVar20 < 4.0 != NAN(fVar20)) goto LAB_0c6d330c;
        fVar20 = fVar18 - fVar21;
        if (fVar20 == 0.0 || fVar20 < 0.0 != NAN(fVar20)) {
          pbVar10 = (byte *)(uint)(fVar20 != -0.15 && fVar20 < -0.15 == NAN(fVar20));
          goto LAB_0c6d3310;
        }
        iVar7 = (uint)(fVar20 < 0.15) << 0x1f;
        if (iVar7 < 0) {
          pbVar10 = (byte *)0x1;
        }
        if (-1 < iVar7) {
          pbVar10 = (byte *)0x0;
        }
        uVar22 = FUN_0c67ddfc(fStack_bc);
        puVar2[10] = uVar9;
        puVar2[0xb] = (uint)pbVar10;
        *(undefined8 *)(puVar2 + 0xc) = uVar22;
        uVar22 = FUN_0c67ddfc(fVar21);
        *(undefined8 *)(puVar2 + 8) = uVar22;
        uVar22 = FUN_0c67ddfc(fVar19);
        *(undefined8 *)(puVar2 + 6) = uVar22;
        uVar22 = FUN_0c67ddfc(fVar18);
        *(undefined8 *)(puVar2 + 4) = uVar22;
        uVar22 = FUN_0c67ddfc(fVar16);
        *(undefined8 *)(puVar2 + 2) = uVar22;
        *puVar2 = uStack_cc;
        FUN_0c36f218(2,0x2cc1fe14,0x2cc1fefc,iStack_d0);
        if (fVar18 == fVar21 || fVar18 < fVar21 != (NAN(fVar18) || NAN(fVar21))) goto LAB_0c6d2cc4;
LAB_0c6d32c6:
        if (uVar9 != 0) goto LAB_0c6d2a22;
      }
      FUN_0c6d73d4(*(undefined4 *)(param_1 + 0x1b8),auStack_b8,auStack_78);
      fVar19 = fVar16;
      fVar21 = fVar18;
    }
  }
LAB_0c6d2a22:
  fVar16 = ABS(fVar19 - *(float *)(param_1 + 0xa4));
  if (((fVar16 == 4.0 || fVar16 < 4.0 != NAN(fVar16)) || (-1 < (int)((uint)(fVar16 < 16.0) << 0x1f))
      ) || ((fVar16 = *(float *)(param_1 + 0xa8), fVar16 == 4.5 || fVar16 < 4.5 != NAN(fVar16) ||
            (iStack_c8 != 1)))) {
    uStack_d4 = 1;
  }
  else {
    uVar22 = FUN_0c67ddfc(fVar19);
    *(undefined8 *)(puVar2 + 2) = uVar22;
    *puVar2 = uStack_cc;
    FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff28,iStack_d0);
    fVar19 = *(float *)(param_1 + 0xa4) * 0.5 + fVar19 * 0.5;
  }
  *(float *)(param_1 + 0x20c) = fVar21;
  if (param_1[8] < 0xd) {
    *(float *)(param_1 + (uint)param_1[8] * 4 + 0x1d8) = fVar19;
    fVar16 = (float)FUN_0c695cb8(param_1 + 0x1dc);
  }
  else {
    fVar16 = -1.0;
  }
  FUN_0c6950e8(fVar19,*(undefined4 *)(param_1 + 0x1bc));
  iVar7 = (uint)(*(float *)(param_1 + 0x1c8) < fVar21) << 0x1f;
  if (iVar7 < 0) {
    *(float *)(param_1 + 0x1c8) = fVar21;
  }
  if (iVar7 < 0) {
    *(float *)(param_1 + 0x1cc) = fVar19;
  }
  uVar22 = FUN_0c67ddfc(fVar21);
  *(undefined8 *)(puVar2 + 4) = uVar22;
  uVar22 = FUN_0c67ddfc(fVar19);
  *(undefined8 *)(puVar2 + 2) = uVar22;
  iVar7 = iStack_d0;
  puVar2[1] = (uint)param_1[8];
  *puVar2 = uStack_cc;
  FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff3c);
  fVar18 = *(float *)(param_1 + 0xa4) - fVar19;
  if (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18)) {
    iVar8 = (uint)(fVar18 < -10.0) << 0x1f;
    if (iVar8 < 0) {
      iVar7 = 1;
    }
    if (-1 < iVar8) {
      iVar7 = 0;
    }
  }
  else if (fVar18 == 10.0 || fVar18 < 10.0 != NAN(fVar18)) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
  }
  if ((iVar7 != 0) && (uStack_c4 == 0)) {
    fVar21 = fVar21 * 0.8;
  }
  fVar18 = (float)FUN_0c6d23b8(param_1);
  uStack_c4 = (uint)(0.0 < fVar18) * (int)fVar18;
  if (0x1d < (uStack_c4 & 0xff)) {
    *(float *)(param_1 + 0x1d0) = (float)(uStack_c4 & 0xff);
  }
  bVar4 = param_1[0xb5];
  bVar5 = param_1[8];
  if (bVar4 == 2) {
    if (bVar5 < 0xc) goto LAB_0c6d28dc;
    uStack_c4 = (uint)(0.0 < fVar19) * (int)fVar19;
    uVar9 = uStack_c4 & 0xff;
    *param_1 = (byte)uStack_c4;
    uVar17 = FUN_0c6d10f4(fVar19,param_1,param_1[0xb1]);
    if (param_1[0xb6] == 0) {
      if (fVar21 == 0.7 || fVar21 < 0.7 != NAN(fVar21)) {
        uStack_c4 = (uint)(0.0 < *(float *)(param_1 + 0x1cc)) * (int)*(float *)(param_1 + 0x1cc);
        uVar9 = uStack_c4 & 0xff;
        *param_1 = (byte)uStack_c4;
      }
    }
    else {
      fVar18 = fVar19;
      if (fVar21 < 0.7) {
        fVar18 = *(float *)(param_1 + 0x1c8);
        if (fVar18 == 0.8 || fVar18 < 0.8 != NAN(fVar18)) {
          fVar18 = 0.0;
        }
        else {
          fVar18 = *(float *)(param_1 + 0x1cc);
        }
      }
      fVar18 = (float)FUN_0c6d1a08(fVar18,uVar17,*(undefined4 *)(param_1 + 0x1d0));
      uStack_c4 = (uint)(0.0 < fVar18) * (int)fVar18;
      uVar9 = uStack_c4 & 0xff;
      *param_1 = (byte)uStack_c4;
    }
    puVar2[1] = uVar9;
    *puVar2 = uStack_cc;
    FUN_0c36f218(2,0x2cc1fe14,0x2cc1ffa8,iStack_d0);
    uVar9 = (uint)*param_1;
    if ((fVar16 == 6.0 || fVar16 < 6.0 != NAN(fVar16)) ||
       ((uVar9 < 0x56 && (fVar16 == 10.0 || fVar16 < 10.0 != NAN(fVar16))))) goto LAB_0c6d28b6;
    *param_1 = 0;
LAB_0c6d2da8:
    if ((param_1[8] < 0xc) || (param_1[0xb5] == 2)) {
      uVar9 = (uint)*param_1;
    }
    else {
      *param_1 = 0x50;
      param_1[0xae] = 1;
      uVar9 = 0x50;
    }
LAB_0c6d28ca:
    puVar2[1] = uVar9;
    *puVar2 = uStack_cc;
    FUN_0c36f218(2,0x2cc1fe14,0x2cc1ffbc,iStack_d0);
LAB_0c6d28dc:
    bVar4 = param_1[0xae];
LAB_0c6d28e0:
    iVar7 = iStack_d0;
    if (bVar4 == 0) {
      if (param_1[8] != 0xc) {
        return;
      }
      puVar2[4] = (uint)*param_1;
      uVar9 = *param_2;
      uVar3 = param_2[1];
      *puVar2 = uStack_cc;
      puVar2[2] = uVar9;
      puVar2[3] = uVar3;
      FUN_0c36f218(2,0x2cc1fe14,0x2cc1ffcc,iVar7);
      if (fVar19 != 120.0 && fVar19 < 120.0 == NAN(fVar19)) {
        FUN_0c6d7510();
        return;
      }
      goto LAB_0c6d2f7c;
    }
  }
  else {
    if (param_1[0xb6] != 0) {
      if ((bVar5 < 8) && (bVar4 == 1)) goto LAB_0c6d28dc;
LAB_0c6d2898:
      uStack_c4 = (uint)(0.0 < fVar19) * (int)fVar19;
      uVar9 = uStack_c4 & 0xff;
      *param_1 = (byte)uStack_c4;
      FUN_0c6d10f4(fVar19,param_1,param_1[0xb1]);
LAB_0c6d28b6:
      if (0xaa < (uVar9 - 0x1e & 0xff)) goto LAB_0c6d2da8;
      param_1[0xae] = 1;
      goto LAB_0c6d28ca;
    }
    if (10 < bVar5) goto LAB_0c6d2898;
    *param_1 = 0;
    if (param_1[0xb1] == 0) {
      if (bVar5 < 4) {
        fVar18 = 0.95;
      }
      else {
        fVar18 = (float)((uint)(bVar5 == 4) * 0x3f666666 + (uint)(bVar5 != 4) * 0x3f59999a);
      }
      if ((((fVar21 != fVar18 && fVar21 < fVar18 == (NAN(fVar21) || NAN(fVar18))) &&
           (uStack_d4 != 0)) && (fVar19 < 60.0 == NAN(fVar19))) &&
         ((int)((uint)(fVar19 < 100.0) << 0x1f) < 0)) {
LAB_0c6d3258:
        uStack_c4 = (uint)(0.0 < fVar19) * (int)fVar19;
        param_1[0xae] = 1;
        *param_1 = (byte)uStack_c4;
        puVar2[1] = uStack_c4 & 0xff;
        *puVar2 = uStack_cc;
        FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff54,iStack_d0);
        bVar4 = param_1[0xb5];
      }
      if (bVar4 == 1) {
        bVar5 = param_1[8];
        goto LAB_0c6d3002;
      }
      goto LAB_0c6d28dc;
    }
    if (bVar4 != 1) {
      if (bVar5 < 4) {
        if (fVar21 != 0.95 && fVar21 < 0.95 == NAN(fVar21)) goto LAB_0c6d3230;
      }
      else if (bVar5 == 4) {
        if (fVar21 != 0.9 && fVar21 < 0.9 == NAN(fVar21)) goto LAB_0c6d3230;
      }
      else if (fVar21 != 0.85 && fVar21 < 0.85 == NAN(fVar21)) {
LAB_0c6d3230:
        if (((uStack_d4 != 0) && (fVar19 < 60.0 == NAN(fVar19))) &&
           ((int)((uint)(fVar19 < 100.0) << 0x1f) < 0)) goto LAB_0c6d3258;
      }
      goto LAB_0c6d28dc;
    }
    if (bVar5 < 4) {
      if (fVar21 == 0.95 || fVar21 < 0.95 != NAN(fVar21)) goto LAB_0c6d28dc;
LAB_0c6d33b4:
      if (((uStack_d4 != 0) && (fVar19 < 52.0 == NAN(fVar19))) &&
         ((int)((uint)(fVar19 < 100.0) << 0x1f) < 0)) goto LAB_0c6d3258;
    }
    else {
      if (bVar5 == 4) {
        if (fVar21 == 0.9 || fVar21 < 0.9 != NAN(fVar21)) goto LAB_0c6d28dc;
        goto LAB_0c6d33b4;
      }
      if (fVar21 != 0.85 && fVar21 < 0.85 == NAN(fVar21)) goto LAB_0c6d33b4;
    }
LAB_0c6d3002:
    bVar4 = param_1[0xae];
    if (bVar5 < 8) goto LAB_0c6d28e0;
    fVar18 = *(float *)(param_1 + 0x1cc);
    if (bVar4 == 0) {
      uStack_c4 = (uint)(0.0 < fVar19) * (int)fVar19;
      uVar9 = uStack_c4 & 0xff;
      *param_1 = (byte)uStack_c4;
      if ((fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) &&
         (fVar19 != 80.0 && fVar19 < 80.0 == NAN(fVar19))) {
        uStack_c4 = (uint)(0.0 < fVar18) * (int)fVar18;
        uVar9 = uStack_c4 & 0xff;
        *param_1 = (byte)uStack_c4;
      }
      if ((0x8c < uVar9) && ((int)((uint)(fVar21 < 0.8) << 0x1f) < 0)) {
        fVar18 = (float)FixedToFP(uVar9,0x20,0x20,1,0,0);
        uVar3 = (uint)(0.0 < fVar18) * (int)fVar18 + 5;
        uVar9 = uVar3 & 0xff;
        *param_1 = (byte)uVar3;
      }
      param_1[0xae] = 1;
      puVar2[1] = uVar9;
      *puVar2 = uStack_cc;
      FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff98,iStack_d0);
      bVar4 = param_1[0xae];
      goto LAB_0c6d28e0;
    }
  }
  uVar22 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1c8));
  *(undefined8 *)(puVar2 + 6) = uVar22;
  uVar22 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x1cc));
  *(undefined8 *)(puVar2 + 4) = uVar22;
  uVar22 = FUN_0c67ddfc(fVar16);
  *(undefined8 *)(puVar2 + 2) = uVar22;
  iVar7 = iStack_d0;
  *puVar2 = uStack_cc;
  FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff64,iVar7);
  uVar9 = FUN_0c6d26cc(fVar21,*param_1,param_1[0xb6],param_1[0xb5]);
  *param_1 = (byte)uVar9;
  puVar2[4] = uVar9;
  uVar9 = param_2[1];
  puVar2[2] = *param_2;
  puVar2[3] = uVar9;
  *puVar2 = uStack_cc;
  FUN_0c36f218(2,0x2cc1fe14,0x2cc1ff80,iVar7);
LAB_0c6d2f7c:
  uVar9 = uStack_e4;
  uVar3 = *param_2;
  uVar6 = param_2[1];
  uVar17 = *(undefined4 *)(param_1 + 0x1b8);
  *puVar2 = uStack_e4;
  FUN_0c6d7418(uVar17,uVar9,uVar3,uVar6);
  return;
}


