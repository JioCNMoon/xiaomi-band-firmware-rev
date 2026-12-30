// FUN_0c6e4b50 @ 0xc6e4b50  (thumb)

void FUN_0c6e4b50(float param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  uint uVar6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  bool bVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  undefined8 unaff_d8;
  
  fVar11 = 1.3;
  param_1 = param_1 * (float)((ulonglong)unaff_d8 >> 0x20);
  if (param_1 == 1.3 || param_1 < 1.3 != NAN(param_1)) {
    fVar8 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x70));
    unaff_d8 = CONCAT44(0x3e800000,(int)unaff_d8);
    fVar11 = 1.0;
    if (-1 < (int)((uint)(fVar8 * 0.25 < 1.0) << 0x1f)) {
      fVar11 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x70));
      fVar11 = fVar11 * 0.25;
    }
  }
  *(float *)(unaff_r4 + 100) = fVar11;
  if ((*(int *)(unaff_r4 + 0x48) < 0x47) &&
     ((unaff_r6 - unaff_r9 <= *(int *)(unaff_r4 + 0x4c) || (*(int *)(unaff_r4 + 0x20) < 2)))) {
    if (*(int *)(unaff_r4 + 0x4c) <= unaff_r6 - unaff_r10) {
LAB_0c6e4af8:
      cVar3 = unaff_r4[0x80];
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      goto LAB_0c6e4afe;
    }
    *(undefined4 *)(unaff_r4 + 0x84) = *(undefined4 *)(unaff_r4 + 0x3c);
    iVar2 = *(int *)(unaff_r4 + 0x20) + 1;
    *(int *)(unaff_r4 + 0x20) = iVar2;
    if (iVar2 < 2) {
      if (unaff_r4[0x24] == '\0') goto LAB_0c6e4f50;
    }
    else {
      unaff_r4[0x80] = '\x01';
      if (unaff_r4[0x24] == '\0') {
        fVar11 = (float)FUN_0c67e6cc(unaff_r7 - *(uint *)(unaff_r4 + 8),
                                     (unaff_r8 - *(int *)(unaff_r4 + 0xc)) -
                                     (uint)(unaff_r7 < *(uint *)(unaff_r4 + 8)));
        FUN_0c6950e8(fVar11 / 1000.0,*(undefined4 *)(unaff_r4 + 0x7c));
        iVar2 = *(int *)(unaff_r4 + 0x20);
LAB_0c6e4f50:
        *(uint *)(unaff_r4 + 8) = unaff_r7;
        *(int *)(unaff_r4 + 0xc) = unaff_r8;
        if (1 < iVar2) {
          *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + iVar2 + 1;
          *(int *)(unaff_r4 + 0x20) = iVar2 + 1;
          uVar1 = *(uint *)(unaff_r4 + 0x38);
          cVar3 = unaff_r4[0x80];
          unaff_r4[0x24] = '\x01';
          goto LAB_0c6e4afe;
        }
        goto LAB_0c6e4af8;
      }
    }
    *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + 1;
    FUN_0c6e3cf0();
    fVar11 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x74));
    fVar11 = fVar11 * 2.7 + 30.0;
    if (fVar11 == 110.0 || fVar11 < 110.0 != NAN(fVar11)) {
      iVar2 = (int)fVar11;
    }
    else {
      iVar2 = 0x6e;
    }
    *(int *)(unaff_r4 + 0x4c) = iVar2;
    iVar2 = *(int *)(unaff_r4 + 0x28);
    if (*(int *)(unaff_r4 + 0x28) < *(int *)(unaff_r4 + 0x20)) {
      iVar2 = *(int *)(unaff_r4 + 0x20);
    }
    uVar1 = *(uint *)(unaff_r4 + 0x38);
    unaff_r4[0x80] = '\x01';
    unaff_r4[0x81] = '\x01';
    *(int *)(unaff_r4 + 0x28) = iVar2;
    unaff_r4[0x41] = '\0';
    unaff_r4[0x48] = '\0';
    unaff_r4[0x49] = '\0';
    unaff_r4[0x4a] = '\0';
    unaff_r4[0x4b] = '\0';
  }
  else {
    if (unaff_r4[0x24] != '\0') {
      FUN_0c36f218(2,0x2cc63dbc,0x2cc20578,(int)cRam2cd5489a);
      unaff_r4[0x80] = '\x02';
      *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
    }
    unaff_r4[0x20] = '\0';
    unaff_r4[0x21] = '\0';
    unaff_r4[0x22] = '\0';
    unaff_r4[0x23] = '\0';
    unaff_r4[0x24] = '\0';
    unaff_r4[0x30] = '\0';
    unaff_r4[0x31] = '\0';
    unaff_r4[0x32] = '\0';
    unaff_r4[0x33] = '\0';
    unaff_r4[0x38] = '\0';
    unaff_r4[0x39] = '\0';
    unaff_r4[0x3a] = '\0';
    unaff_r4[0x3b] = '\0';
    unaff_r4[0x4c] = 'F';
    unaff_r4[0x4d] = '\0';
    unaff_r4[0x4e] = '\0';
    unaff_r4[0x4f] = '\0';
    FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 0x7c));
    cVar3 = unaff_r4[0x80];
    uVar1 = *(uint *)(unaff_r4 + 0x38);
LAB_0c6e4afe:
    unaff_r4[0x81] = cVar3;
    unaff_r4[0x41] = '\0';
    unaff_r4[0x48] = '\0';
    unaff_r4[0x49] = '\0';
    unaff_r4[0x4a] = '\0';
    unaff_r4[0x4b] = '\0';
    if (cVar3 != '\x01') {
      cVar3 = *unaff_r4;
      goto LAB_0c6e4466;
    }
  }
  cVar3 = *unaff_r4;
  unaff_r4[0x44] = '\0';
  unaff_r4[0x45] = '\0';
  unaff_r4[0x46] = '\0';
  unaff_r4[0x47] = '\0';
LAB_0c6e4466:
  if (*(uint *)(unaff_r4 + 0x34) < uVar1) {
    uVar9 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar10 = *(undefined4 *)(unaff_r4 + 0x54);
    *(uint *)(unaff_r4 + 0x34) = uVar1;
    uVar6 = uVar1;
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r4 + 0x5c);
    uVar10 = *(undefined4 *)(unaff_r4 + 0x54);
    uVar6 = *(uint *)(unaff_r4 + 0x34);
  }
  *(undefined4 *)(unaff_r4 + 0x60) = uVar9;
  *(int *)(unaff_r4 + 0x5c) = (int)unaff_d8;
  *(undefined4 *)(unaff_r4 + 0x58) = uVar10;
  iVar4 = *(int *)(unaff_r4 + 0x1c);
  iVar2 = *(int *)(unaff_r4 + 0x28);
  bVar7 = iVar4 < 0;
  if (bVar7) {
    iVar4 = 0;
  }
  if (bVar7) {
    *(int *)(unaff_r4 + 0x1c) = iVar4;
  }
  iVar5 = iVar4;
  if (iVar4 < iVar2) {
    iVar5 = iVar2;
  }
  if (iVar4 < iVar2) {
    *(int *)(unaff_r4 + 0x1c) = iVar2;
  }
  uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (cVar3 == '\x02') {
    iVar5 = iVar5 << 1;
    iVar2 = iVar2 << 1;
    uVar1 = uVar1 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar5;
  *(int *)(unaff_r5 + 8) = iVar2;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar9;
  *(uint *)(unaff_r5 + 0x10) = uVar1;
  if (uVar6 < uVar1) {
    *(uint *)(unaff_r4 + 0x34) = uVar1;
  }
  *unaff_r5 = cVar3;
  return;
}


