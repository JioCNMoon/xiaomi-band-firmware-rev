// FUN_0c6af634 @ 0xc6af634  (thumb)

undefined4 FUN_0c6af634(float param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_2 == 0) {
    return 1;
  }
  uVar6 = *(uint *)(param_2 + 0x1d8);
  uVar7 = *(uint *)(param_2 + 0x1dc);
  fVar11 = *(float *)(param_2 + 0x1b0);
  cVar3 = *(char *)(param_2 + 0x1c3);
  if (uVar6 == 0 && uVar7 == 0) {
    if (cVar3 == '\x01') {
      *(undefined4 *)(param_2 + 0x1b4) = *(undefined4 *)(param_2 + 0x1a0);
    }
    goto LAB_0c6af662;
  }
  if ((uVar7 == 0 && (0x3b < uVar6) <= uVar7) &&
     (fVar10 = *(float *)(param_2 + 0x230), fVar10 != 0.0)) {
LAB_0c6af7b4:
    *(float *)(param_2 + 0x1b4) = fVar10;
  }
  else {
    fVar10 = *(float *)(param_2 + 0x1a8);
    fVar8 = fVar10;
    if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
      fVar8 = -fVar10;
    }
    fVar9 = (float)(longlong)(int)((uint)*(byte *)(param_2 + 0x1ac) * 5);
    if ((fVar9 == fVar8 || fVar9 < fVar8 != (NAN(fVar9) || NAN(fVar8))) ||
       (*(char *)(param_2 + 0x1c0) != '\0')) {
      if (*(char *)(param_2 + 0x1c1) == '\0') {
        fVar10 = param_1 + fVar11;
        goto LAB_0c6af7b4;
      }
      *(float *)(param_2 + 0x1b4) = fVar11;
    }
    else {
      if (*(char *)(param_2 + 0x1c1) != '\0') {
        fVar10 = fVar10 + fVar11;
        goto LAB_0c6af7b4;
      }
      *(float *)(param_2 + 0x1b4) = fVar11 + (fVar10 + param_1) * 0.5;
    }
  }
LAB_0c6af662:
  iVar5 = 0x101;
  if (*(short *)(param_2 + 0x1c0) == 0x101) {
    *(float *)(param_2 + 0x1b4) = fVar11;
  }
  fVar10 = *(float *)(param_2 + 0x1b4) - fVar11;
  if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
    iVar1 = (uint)(fVar10 < -5.0) << 0x1f;
    if (iVar1 < 0) {
      iVar5 = 1;
    }
    if (-1 < iVar1) {
      iVar5 = 0;
    }
  }
  else if (fVar10 == 5.0 || fVar10 < 5.0 != NAN(fVar10)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  if (iVar5 != 0) {
    iVar5 = (uint)*(byte *)(param_2 + 0x1ac) * 5;
    if (param_1 == 0.0 || param_1 < 0.0 != NAN(param_1)) {
      param_1 = -param_1;
    }
    if (((int)((uint)((float)(longlong)iVar5 < param_1) << 0x1f) < 0) && (fVar11 != 65535.0)) {
      fVar8 = fVar10 * 5.0;
      if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
        fVar10 = -fVar10;
      }
      *(float *)(param_2 + 0x1b4) = fVar8 / fVar10 + fVar11;
    }
  }
  uVar4 = *(uint *)(param_2 + 0x40);
  if (cVar3 == '\x01') {
    iVar5 = *(int *)(param_2 + 0x1c4);
  }
  if (cVar3 == '\x01') {
    *(int *)(param_2 + 0x1b4) = iVar5;
  }
  fVar10 = *(float *)(param_2 + 0x1b4);
  if (*(int *)(param_2 + 0x50) == 2) {
    if (fVar11 == 65535.0) goto LAB_0c6af8c0;
    fVar8 = (float)FUN_0c67e6cc(uVar4 - *(uint *)(param_2 + 0x38),
                                (*(int *)(param_2 + 0x44) - *(int *)(param_2 + 0x3c)) -
                                (uint)(uVar4 < *(uint *)(param_2 + 0x38)));
    fVar8 = fVar8 / 1000.0;
    if ((int)((uint)(fVar8 < 1.0) << 0x1f) < 0) {
      fVar8 = 1.0;
    }
    fVar9 = fVar10 - fVar11;
    fVar8 = fVar8 * 20.0;
    if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
      fVar9 = -fVar9;
    }
    if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) {
      iVar5 = (uint)(fVar10 < fVar11) << 0x1f;
      if (-1 < iVar5) {
        fVar8 = fVar10;
      }
      if (iVar5 < 0) {
        fVar8 = fVar11;
      }
      *(float *)(param_2 + 0x1b8) = fVar8;
      bVar2 = fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11));
      fVar10 = (float)((uint)(fVar10 != fVar11 && bVar2) * (int)fVar11 +
                      (uint)(fVar10 == fVar11 || !bVar2) * (int)fVar10);
LAB_0c6af792:
      *(float *)(param_2 + 0x1bc) = fVar10;
    }
LAB_0c6af796:
    if (uVar7 == 0 && uVar6 == 1) goto LAB_0c6af8cc;
LAB_0c6af8de:
    fVar10 = *(float *)(param_2 + 0x1b4);
    fVar11 = *(float *)(param_2 + 0x1c8);
    if (-1 < (int)((uint)(fVar10 < *(float *)(param_2 + 0x1c8)) << 0x1f)) {
      fVar11 = fVar10;
    }
    *(float *)(param_2 + 0x1c8) = fVar11;
    fVar11 = *(float *)(param_2 + 0x1cc);
    bVar2 = fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11));
    iVar5 = (uint)(fVar10 != fVar11 && bVar2) * (int)fVar11 +
            (uint)(fVar10 == fVar11 || !bVar2) * (int)fVar10;
  }
  else {
    if (fVar11 != 65535.0) {
      fVar8 = (float)FUN_0c67e6cc(uVar4 - *(uint *)(param_2 + 0x38),
                                  (*(int *)(param_2 + 0x44) - *(int *)(param_2 + 0x3c)) -
                                  (uint)(uVar4 < *(uint *)(param_2 + 0x38)));
      fVar8 = fVar8 / 1000.0;
      if ((int)((uint)(fVar8 < 1.0) << 0x1f) < 0) {
        fVar8 = 1.0;
      }
      fVar9 = fVar10 - fVar11;
      fVar8 = fVar8 * 20.0;
      if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
        fVar9 = -fVar9;
      }
      if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) {
        fVar8 = *(float *)(param_2 + 0x1b8);
        bVar2 = fVar8 < fVar10 == (NAN(fVar8) || NAN(fVar10));
        *(uint *)(param_2 + 0x1b8) =
             (uint)(fVar8 != fVar10 && bVar2) * (int)fVar8 +
             (uint)(fVar8 == fVar10 || !bVar2) * (int)fVar10;
        if ((int)((uint)(*(float *)(param_2 + 0x1bc) < fVar10) << 0x1f) < 0) {
          fVar10 = *(float *)(param_2 + 0x1bc);
        }
        goto LAB_0c6af792;
      }
      goto LAB_0c6af796;
    }
LAB_0c6af8c0:
    *(float *)(param_2 + 0x1b8) = fVar10;
    *(float *)(param_2 + 0x1bc) = fVar10;
    if (uVar7 == 0 && uVar6 == 1) {
LAB_0c6af8cc:
      *(undefined4 *)(param_2 + 0x1b4) = *(undefined4 *)(param_2 + 0x230);
      if (fVar11 != 65535.0) goto LAB_0c6af8de;
    }
    iVar5 = *(int *)(param_2 + 0x1b4);
    *(int *)(param_2 + 0x1c8) = iVar5;
  }
  *(int *)(param_2 + 0x1cc) = iVar5;
  *(undefined4 *)(param_2 + 0x1b0) = *(undefined4 *)(param_2 + 0x1b4);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 0x44);
  return 0;
}


