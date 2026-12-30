// FUN_0c6e4db4 @ 0xc6e4db4  (thumb)

void FUN_0c6e4db4(float param_1)

{
  undefined4 unaff_100000bf;
  uint uVar1;
  char cVar2;
  char *unaff_r4;
  char *unaff_r5;
  int iVar3;
  uint uVar4;
  uint unaff_r7;
  int unaff_r8;
  int iVar5;
  int iVar6;
  bool bVar7;
  int in_s11;
  float in_s13;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float in_s15;
  undefined4 unaff_s16;
  
  if ((int)((uint)(in_s13 < param_1) << 0x1f) < 0) {
    in_s13 = (float)(longlong)(in_s11 + 1);
  }
  fVar9 = (float)(longlong)*(int *)(unaff_r4 + 0x48);
  iVar3 = *(int *)(unaff_r4 + 0x3c);
  iVar6 = *(int *)(unaff_r4 + 0x88);
  iVar5 = *(int *)(unaff_r4 + 0x84);
  unaff_r4[0x80] = '\0';
  *(int *)(unaff_r4 + 0x88) = iVar3;
  if ((fVar9 < in_s15 == (NAN(fVar9) || NAN(in_s15))) &&
     (in_s13 < fVar9 == (NAN(in_s13) || NAN(fVar9)))) {
    FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0x70));
    fVar9 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x70));
    if ((int)((uint)(fVar9 * 0.25 < 1.0) << 0x1f) < 0) {
LAB_0c6e4b62:
      fVar9 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x70));
      fVar11 = 1.0;
      if (-1 < (int)((uint)(fVar9 * 0.25 < 1.0) << 0x1f)) {
        fVar11 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x70));
        fVar11 = fVar11 * 0.25;
      }
    }
    else {
      fVar9 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x70));
      fVar11 = 1.3;
      fVar9 = fVar9 * 0.25;
      if (fVar9 == 1.3 || fVar9 < 1.3 != NAN(fVar9)) goto LAB_0c6e4b62;
    }
    *(float *)(unaff_r4 + 100) = fVar11;
    unaff_s16 = unaff_100000bf;
    if ((*(int *)(unaff_r4 + 0x48) < 0x47) &&
       ((iVar3 - iVar5 <= *(int *)(unaff_r4 + 0x4c) || (*(int *)(unaff_r4 + 0x20) < 2)))) {
      if (*(int *)(unaff_r4 + 0x4c) <= iVar3 - iVar6) goto LAB_0c6e4af8;
      *(undefined4 *)(unaff_r4 + 0x84) = *(undefined4 *)(unaff_r4 + 0x3c);
      iVar3 = *(int *)(unaff_r4 + 0x20) + 1;
      *(int *)(unaff_r4 + 0x20) = iVar3;
      if (iVar3 < 2) {
        if (unaff_r4[0x24] == '\0') goto LAB_0c6e4f50;
      }
      else {
        unaff_r4[0x80] = '\x01';
        if (unaff_r4[0x24] == '\0') {
          fVar9 = (float)FUN_0c67e6cc(unaff_r7 - *(uint *)(unaff_r4 + 8),
                                      (unaff_r8 - *(int *)(unaff_r4 + 0xc)) -
                                      (uint)(unaff_r7 < *(uint *)(unaff_r4 + 8)));
          FUN_0c6950e8(fVar9 / 1000.0,*(undefined4 *)(unaff_r4 + 0x7c));
          iVar3 = *(int *)(unaff_r4 + 0x20);
LAB_0c6e4f50:
          *(uint *)(unaff_r4 + 8) = unaff_r7;
          *(int *)(unaff_r4 + 0xc) = unaff_r8;
          if (iVar3 < 2) goto LAB_0c6e4af8;
          *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + iVar3 + 1;
          *(int *)(unaff_r4 + 0x20) = iVar3 + 1;
          uVar1 = *(uint *)(unaff_r4 + 0x38);
          cVar2 = unaff_r4[0x80];
          unaff_r4[0x24] = '\x01';
          goto LAB_0c6e4afe;
        }
      }
      *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + 1;
      FUN_0c6e3cf0();
      fVar9 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x74));
      fVar9 = fVar9 * 2.7 + 30.0;
      if (fVar9 == 110.0 || fVar9 < 110.0 != NAN(fVar9)) {
        iVar3 = (int)fVar9;
      }
      else {
        iVar3 = 0x6e;
      }
      *(int *)(unaff_r4 + 0x4c) = iVar3;
      iVar3 = *(int *)(unaff_r4 + 0x28);
      if (*(int *)(unaff_r4 + 0x28) < *(int *)(unaff_r4 + 0x20)) {
        iVar3 = *(int *)(unaff_r4 + 0x20);
      }
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      unaff_r4[0x80] = '\x01';
      unaff_r4[0x81] = '\x01';
      *(int *)(unaff_r4 + 0x28) = iVar3;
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
      cVar2 = unaff_r4[0x80];
      uVar1 = *(uint *)(unaff_r4 + 0x38);
LAB_0c6e4afe:
      unaff_r4[0x81] = cVar2;
      unaff_r4[0x41] = '\0';
      unaff_r4[0x48] = '\0';
      unaff_r4[0x49] = '\0';
      unaff_r4[0x4a] = '\0';
      unaff_r4[0x4b] = '\0';
      if (cVar2 != '\x01') {
        cVar2 = *unaff_r4;
        goto LAB_0c6e4466;
      }
    }
    cVar2 = *unaff_r4;
    unaff_r4[0x44] = '\0';
    unaff_r4[0x45] = '\0';
    unaff_r4[0x46] = '\0';
    unaff_r4[0x47] = '\0';
LAB_0c6e4466:
    uVar4 = *(uint *)(unaff_r4 + 0x34);
    if (uVar4 < uVar1) {
      uVar8 = *(undefined4 *)(unaff_r4 + 0x5c);
      uVar10 = *(undefined4 *)(unaff_r4 + 0x54);
      *(uint *)(unaff_r4 + 0x34) = uVar1;
      uVar4 = uVar1;
      goto LAB_0c6e4168;
    }
  }
  else {
    if (fVar9 == in_s13 || fVar9 < in_s13 != (NAN(fVar9) || NAN(in_s13))) {
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      cVar2 = *unaff_r4;
      unaff_r4[0x41] = '\0';
      unaff_r4[0x48] = '\0';
      unaff_r4[0x49] = '\0';
      unaff_r4[0x4a] = '\0';
      unaff_r4[0x4b] = '\0';
      unaff_r4[0x81] = '\0';
      goto LAB_0c6e4466;
    }
    uVar1 = 0;
    unaff_r4[0x20] = '\0';
    unaff_r4[0x21] = '\0';
    unaff_r4[0x22] = '\0';
    unaff_r4[0x23] = '\0';
    FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 0x7c));
    unaff_100000bf = unaff_s16;
    if (unaff_r4[0x24] == '\0') {
LAB_0c6e4af8:
      cVar2 = unaff_r4[0x80];
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      unaff_s16 = unaff_100000bf;
      goto LAB_0c6e4afe;
    }
    *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
    uVar4 = *(uint *)(unaff_r4 + 0x34);
    cVar2 = *unaff_r4;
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
    unaff_r4[0x41] = '\0';
    unaff_r4[0x48] = '\0';
    unaff_r4[0x49] = '\0';
    unaff_r4[0x4a] = '\0';
    unaff_r4[0x4b] = '\0';
    unaff_r4[0x4c] = 'F';
    unaff_r4[0x4d] = '\0';
    unaff_r4[0x4e] = '\0';
    unaff_r4[0x4f] = '\0';
    unaff_r4[0x80] = '\x02';
    unaff_r4[0x81] = '\x02';
  }
  uVar8 = *(undefined4 *)(unaff_r4 + 0x5c);
  uVar10 = *(undefined4 *)(unaff_r4 + 0x54);
LAB_0c6e4168:
  *(undefined4 *)(unaff_r4 + 0x60) = uVar8;
  *(undefined4 *)(unaff_r4 + 0x5c) = unaff_s16;
  *(undefined4 *)(unaff_r4 + 0x58) = uVar10;
  iVar5 = *(int *)(unaff_r4 + 0x1c);
  iVar3 = *(int *)(unaff_r4 + 0x28);
  bVar7 = iVar5 < 0;
  if (bVar7) {
    iVar5 = 0;
  }
  if (bVar7) {
    *(int *)(unaff_r4 + 0x1c) = iVar5;
  }
  iVar6 = iVar5;
  if (iVar5 < iVar3) {
    iVar6 = iVar3;
  }
  if (iVar5 < iVar3) {
    *(int *)(unaff_r4 + 0x1c) = iVar3;
  }
  uVar8 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (cVar2 == '\x02') {
    iVar6 = iVar6 << 1;
    iVar3 = iVar3 << 1;
    uVar1 = uVar1 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar6;
  *(int *)(unaff_r5 + 8) = iVar3;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar8;
  *(uint *)(unaff_r5 + 0x10) = uVar1;
  if (uVar4 < uVar1) {
    *(uint *)(unaff_r4 + 0x34) = uVar1;
  }
  *unaff_r5 = cVar2;
  return;
}


