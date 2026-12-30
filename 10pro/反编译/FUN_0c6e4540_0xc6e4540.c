// FUN_0c6e4540 @ 0xc6e4540  (thumb)

void FUN_0c6e4540(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  byte *unaff_r4;
  undefined1 *unaff_r5;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r7;
  uint uVar5;
  int unaff_r8;
  int iVar6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  undefined4 in_s14;
  float in_s15;
  float fVar12;
  float unaff_s16;
  
  *(int *)(unaff_r4 + 0xe0) = param_1 + 1;
  if (in_ZR || in_NG != in_OV) {
LAB_0c6e461a:
    if (((param_3 < 0x7e) || (unaff_r4[0x119] != 1)) || (*(int *)(unaff_r4 + 0x20) < 2)) {
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      param_2 = param_4;
    }
    else {
      *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
      unaff_r4[0xdc] = 0;
      unaff_r4[0xdd] = 0;
      unaff_r4[0xde] = 0;
      unaff_r4[0xdf] = 0;
      unaff_r4[0x118] = 2;
      unaff_r4[0x119] = 2;
      unaff_r4[0xe4] = 0x7d;
      unaff_r4[0xe5] = 0;
      unaff_r4[0xe6] = 0;
      unaff_r4[0xe7] = 0;
      unaff_r4[0x20] = 0;
      unaff_r4[0x21] = 0;
      unaff_r4[0x22] = 0;
      unaff_r4[0x23] = 0;
      unaff_r4[0x24] = 0;
      unaff_r4[0x30] = 0;
      unaff_r4[0x31] = 0;
      unaff_r4[0x32] = 0;
      unaff_r4[0x33] = 0;
      unaff_r4[0x38] = 0;
      unaff_r4[0x39] = 0;
      unaff_r4[0x3a] = 0;
      unaff_r4[0x3b] = 0;
      FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 0x114));
      uVar1 = *(uint *)(unaff_r4 + 0x38);
LAB_0c6e465a:
      param_2 = (uint)*unaff_r4;
    }
LAB_0c6e4660:
    uVar5 = *(uint *)(unaff_r4 + 0x34);
    if (uVar5 < uVar1) {
      in_s14 = *(undefined4 *)(unaff_r4 + 0xf4);
      in_s15 = *(float *)(unaff_r4 + 0xec);
      *(uint *)(unaff_r4 + 0x34) = uVar1;
      uVar5 = uVar1;
      goto LAB_0c6e4676;
    }
  }
  else {
    fVar10 = in_s15 - unaff_s16;
    fVar8 = *(float *)(unaff_r4 + 0xe8);
    if (fVar10 == fVar8 || fVar10 < fVar8 != (NAN(fVar10) || NAN(fVar8))) goto LAB_0c6e461a;
    *(float *)(unaff_r4 + 0x104) = fVar10;
    if ((int)((uint)(*(float *)(unaff_r4 + 0x100) - in_s15 < *(float *)(unaff_r4 + 0xfc)) << 0x1f) <
        0) {
      uVar5 = *(uint *)(unaff_r4 + 0x34);
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      unaff_r4[0xd9] = 0;
      goto LAB_0c6e4676;
    }
    if (param_1 - 0xbU < 0x3b) {
      FUN_0c6950e8((float)(longlong)(param_1 + 1),*(undefined4 *)(unaff_r4 + 0x10c));
    }
    fVar8 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x10c));
    fVar12 = 20.0;
    fVar10 = fVar8 * 0.7;
    if (fVar10 == 20.0 || fVar10 < 20.0 != NAN(fVar10)) {
      fVar11 = 40.0;
      iVar4 = (int)fVar10;
      fVar12 = (float)(longlong)iVar4;
      if (-1 < (int)((uint)(fVar8 * 2.2 < 40.0) << 0x1f)) {
        iVar9 = (int)(fVar8 * 2.2);
        fVar11 = (float)(longlong)iVar9;
        if ((int)((uint)(fVar10 < fVar12) << 0x1f) < 0) {
          fVar12 = (float)(longlong)(iVar4 + -1);
        }
        goto LAB_0c6e45b0;
      }
      if ((int)((uint)(fVar10 < fVar12) << 0x1f) < 0) {
        fVar12 = (float)(longlong)(iVar4 + -1);
      }
    }
    else {
      iVar9 = (int)(fVar8 * 2.2);
      fVar11 = (float)(longlong)iVar9;
LAB_0c6e45b0:
      fVar8 = fVar8 * 2.2;
      if (fVar8 != fVar11 && fVar8 < fVar11 == (NAN(fVar8) || NAN(fVar11))) {
        fVar11 = (float)(longlong)(iVar9 + 1);
      }
    }
    fVar8 = (float)(longlong)*(int *)(unaff_r4 + 0xe0);
    iVar4 = *(int *)(unaff_r4 + 0x3c);
    iVar6 = *(int *)(unaff_r4 + 0x120);
    iVar9 = *(int *)(unaff_r4 + 0x11c);
    unaff_r4[0x118] = 0;
    *(int *)(unaff_r4 + 0x120) = iVar4;
    if ((fVar8 < fVar12 == (NAN(fVar8) || NAN(fVar12))) && (fVar8 <= fVar11)) {
      FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0x108));
      fVar8 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x108));
      fVar10 = 0.8;
      if (-1 < (int)((uint)(fVar8 * 0.3 < 0.8) << 0x1f)) {
        fVar10 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x108));
        fVar10 = fVar10 * 0.3;
      }
      *(float *)(unaff_r4 + 0xfc) = fVar10;
      if ((*(int *)(unaff_r4 + 0xe0) < 0x56) &&
         ((iVar4 - iVar9 <= *(int *)(unaff_r4 + 0xe4) || (*(int *)(unaff_r4 + 0x20) < 2)))) {
        if (*(int *)(unaff_r4 + 0xe4) <= iVar4 - iVar6) goto LAB_0c6e4be2;
        *(undefined4 *)(unaff_r4 + 0x11c) = *(undefined4 *)(unaff_r4 + 0x3c);
        iVar4 = *(int *)(unaff_r4 + 0x20) + 1;
        *(int *)(unaff_r4 + 0x20) = iVar4;
        if (iVar4 < 2) {
          if (unaff_r4[0x24] == 0) goto LAB_0c6e4f9a;
        }
        else {
          unaff_r4[0x118] = 1;
          if (unaff_r4[0x24] == 0) {
            fVar8 = (float)FUN_0c67e6cc(unaff_r7 - *(uint *)(unaff_r4 + 8),
                                        (unaff_r8 - *(int *)(unaff_r4 + 0xc)) -
                                        (uint)(unaff_r7 < *(uint *)(unaff_r4 + 8)));
            FUN_0c6950e8(fVar8 / 1000.0,*(undefined4 *)(unaff_r4 + 0x114));
            iVar4 = *(int *)(unaff_r4 + 0x20);
LAB_0c6e4f9a:
            *(uint *)(unaff_r4 + 8) = unaff_r7;
            *(int *)(unaff_r4 + 0xc) = unaff_r8;
            if (iVar4 < 2) goto LAB_0c6e4be2;
            *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + iVar4 + 1;
            *(int *)(unaff_r4 + 0x20) = iVar4 + 1;
            uVar1 = *(uint *)(unaff_r4 + 0x38);
            bVar2 = unaff_r4[0x118];
            unaff_r4[0x24] = 1;
            goto LAB_0c6e4be8;
          }
        }
        *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + 1;
        FUN_0c6e3cf0();
        fVar8 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x10c));
        fVar8 = fVar8 * 2.5 + 40.0;
        if (fVar8 == 125.0 || fVar8 < 125.0 != NAN(fVar8)) {
          iVar4 = (int)fVar8;
        }
        else {
          iVar4 = 0x7d;
        }
        *(int *)(unaff_r4 + 0xe4) = iVar4;
        iVar4 = *(int *)(unaff_r4 + 0x28);
        if (*(int *)(unaff_r4 + 0x28) < *(int *)(unaff_r4 + 0x20)) {
          iVar4 = *(int *)(unaff_r4 + 0x20);
        }
        uVar1 = *(uint *)(unaff_r4 + 0x38);
        unaff_r4[0x118] = 1;
        unaff_r4[0x119] = 1;
        *(int *)(unaff_r4 + 0x28) = iVar4;
        unaff_r4[0xd9] = 0;
        unaff_r4[0xe0] = 0;
        unaff_r4[0xe1] = 0;
        unaff_r4[0xe2] = 0;
        unaff_r4[0xe3] = 0;
LAB_0c6e4bfc:
        unaff_r4[0xdc] = 0;
        unaff_r4[0xdd] = 0;
        unaff_r4[0xde] = 0;
        unaff_r4[0xdf] = 0;
        param_2 = (uint)*unaff_r4;
        goto LAB_0c6e4660;
      }
      if (unaff_r4[0x24] != 0) {
        unaff_r4[0x118] = 2;
        *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
      }
      unaff_r4[0x20] = 0;
      unaff_r4[0x21] = 0;
      unaff_r4[0x22] = 0;
      unaff_r4[0x23] = 0;
      unaff_r4[0x24] = 0;
      unaff_r4[0x30] = 0;
      unaff_r4[0x31] = 0;
      unaff_r4[0x32] = 0;
      unaff_r4[0x33] = 0;
      unaff_r4[0x38] = 0;
      unaff_r4[0x39] = 0;
      unaff_r4[0x3a] = 0;
      unaff_r4[0x3b] = 0;
      unaff_r4[0xe4] = 0x7d;
      unaff_r4[0xe5] = 0;
      unaff_r4[0xe6] = 0;
      unaff_r4[0xe7] = 0;
      FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 0x114));
      bVar2 = unaff_r4[0x118];
      uVar1 = *(uint *)(unaff_r4 + 0x38);
LAB_0c6e4be8:
      unaff_r4[0x119] = bVar2;
      unaff_r4[0xd9] = 0;
      unaff_r4[0xe0] = 0;
      unaff_r4[0xe1] = 0;
      unaff_r4[0xe2] = 0;
      unaff_r4[0xe3] = 0;
      if (bVar2 == 1) goto LAB_0c6e4bfc;
      goto LAB_0c6e465a;
    }
    if (fVar8 == fVar11 || fVar8 < fVar11 != (NAN(fVar8) || NAN(fVar11))) {
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      unaff_r4[0xd9] = 0;
      unaff_r4[0xe0] = 0;
      unaff_r4[0xe1] = 0;
      unaff_r4[0xe2] = 0;
      unaff_r4[0xe3] = 0;
      unaff_r4[0x119] = 0;
      param_2 = (uint)*unaff_r4;
      goto LAB_0c6e4660;
    }
    unaff_r4[0x20] = 0;
    unaff_r4[0x21] = 0;
    unaff_r4[0x22] = 0;
    unaff_r4[0x23] = 0;
    FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 0x114));
    if (unaff_r4[0x24] == 0) {
LAB_0c6e4be2:
      bVar2 = unaff_r4[0x118];
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      goto LAB_0c6e4be8;
    }
    uVar1 = 0;
    uVar5 = *(uint *)(unaff_r4 + 0x34);
    *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
    param_2 = (uint)*unaff_r4;
    unaff_r4[0x20] = 0;
    unaff_r4[0x21] = 0;
    unaff_r4[0x22] = 0;
    unaff_r4[0x23] = 0;
    unaff_r4[0x24] = 0;
    unaff_r4[0x30] = 0;
    unaff_r4[0x31] = 0;
    unaff_r4[0x32] = 0;
    unaff_r4[0x33] = 0;
    unaff_r4[0x38] = 0;
    unaff_r4[0x39] = 0;
    unaff_r4[0x3a] = 0;
    unaff_r4[0x3b] = 0;
    unaff_r4[0xd9] = 0;
    unaff_r4[0xe0] = 0;
    unaff_r4[0xe1] = 0;
    unaff_r4[0xe2] = 0;
    unaff_r4[0xe3] = 0;
    unaff_r4[0xe4] = 0x7d;
    unaff_r4[0xe5] = 0;
    unaff_r4[0xe6] = 0;
    unaff_r4[0xe7] = 0;
    unaff_r4[0x118] = 2;
    unaff_r4[0x119] = 2;
  }
  in_s14 = *(undefined4 *)(unaff_r4 + 0xf4);
  in_s15 = *(float *)(unaff_r4 + 0xec);
LAB_0c6e4676:
  *(undefined4 *)(unaff_r4 + 0xf8) = in_s14;
  *(float *)(unaff_r4 + 0xf4) = unaff_s16;
  *(float *)(unaff_r4 + 0xf0) = in_s15;
  iVar9 = *(int *)(unaff_r4 + 0x1c);
  iVar4 = *(int *)(unaff_r4 + 0x28);
  bVar7 = iVar9 < 0;
  if (bVar7) {
    iVar9 = 0;
  }
  if (bVar7) {
    *(int *)(unaff_r4 + 0x1c) = iVar9;
  }
  iVar6 = iVar9;
  if (iVar9 < iVar4) {
    iVar6 = iVar4;
  }
  if (iVar9 < iVar4) {
    *(int *)(unaff_r4 + 0x1c) = iVar4;
  }
  uVar3 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (param_2 == 2) {
    iVar6 = iVar6 << 1;
    iVar4 = iVar4 << 1;
    uVar1 = uVar1 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar6;
  *(int *)(unaff_r5 + 8) = iVar4;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar3;
  *(uint *)(unaff_r5 + 0x10) = uVar1;
  if (uVar5 < uVar1) {
    *(uint *)(unaff_r4 + 0x34) = uVar1;
  }
  *unaff_r5 = (char)param_2;
  return;
}


