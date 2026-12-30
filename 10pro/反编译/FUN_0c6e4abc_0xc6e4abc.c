// FUN_0c6e4abc @ 0xc6e4abc  (thumb)

void FUN_0c6e4abc(float param_1)

{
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
  float fVar8;
  float fVar9;
  float in_s13;
  undefined4 uVar10;
  float in_s14;
  undefined4 uVar11;
  float in_s15;
  undefined8 unaff_d8;
  
  fVar8 = param_1 * in_s15;
  if ((int)((uint)(param_1 * in_s15 < in_s13) << 0x1f) < 0) {
    fVar8 = in_s13;
  }
  fVar9 = (float)(longlong)*(int *)(unaff_r4 + 0x94);
  iVar3 = *(int *)(unaff_r4 + 0x3c);
  iVar6 = *(int *)(unaff_r4 + 0xd4);
  iVar5 = *(int *)(unaff_r4 + 0xd0);
  unaff_r4[0xcc] = '\0';
  *(int *)(unaff_r4 + 0xd4) = iVar3;
  if ((fVar9 < in_s14 != (NAN(fVar9) || NAN(in_s14))) || (fVar8 < fVar9)) {
    unaff_r4[0x20] = '\0';
    unaff_r4[0x21] = '\0';
    unaff_r4[0x22] = '\0';
    unaff_r4[0x23] = '\0';
    FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 200));
    if (unaff_r4[0x24] == '\0') {
FUN_0c6e4ad0:
      cVar2 = unaff_r4[0xcc];
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      goto LAB_0c6e4ad6;
    }
    uVar1 = 0;
    uVar4 = *(uint *)(unaff_r4 + 0x34);
    *(int *)(unaff_r4 + 0x2c) = *(int *)(unaff_r4 + 0x2c) + 1;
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
    unaff_r4[0x8d] = '\0';
    unaff_r4[0x94] = '\0';
    unaff_r4[0x95] = '\0';
    unaff_r4[0x96] = '\0';
    unaff_r4[0x97] = '\0';
    unaff_r4[0x98] = '<';
    unaff_r4[0x99] = '\0';
    unaff_r4[0x9a] = '\0';
    unaff_r4[0x9b] = '\0';
    unaff_r4[0xcc] = '\x02';
    unaff_r4[0xcd] = '\x02';
  }
  else {
    FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0xbc));
    fVar8 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0xbc));
    fVar9 = 0.4;
    if (-1 < (int)((uint)(fVar8 * 0.5 < 0.4) << 0x1f)) {
      fVar9 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0xbc));
      fVar9 = fVar9 * 0.5;
    }
    *(float *)(unaff_r4 + 0xb0) = fVar9;
    if ((*(int *)(unaff_r4 + 0x94) < 0x1a) &&
       ((iVar3 - iVar5 <= *(int *)(unaff_r4 + 0x98) || (*(int *)(unaff_r4 + 0x20) < 5)))) {
      if (*(int *)(unaff_r4 + 0x98) <= iVar3 - iVar6) goto FUN_0c6e4ad0;
      *(undefined4 *)(unaff_r4 + 0xd0) = *(undefined4 *)(unaff_r4 + 0x3c);
      iVar3 = *(int *)(unaff_r4 + 0x20) + 1;
      *(int *)(unaff_r4 + 0x20) = iVar3;
      if (iVar3 < 5) {
        if (unaff_r4[0x24] == '\0') {
          if (1 < iVar3) goto LAB_0c6e4d38;
          goto LAB_0c6e4d5c;
        }
      }
      else {
        unaff_r4[0xcc] = '\x01';
        if (unaff_r4[0x24] == '\0') {
LAB_0c6e4d38:
          fVar8 = (float)FUN_0c67e6cc(unaff_r7 - *(uint *)(unaff_r4 + 8),
                                      (unaff_r8 - *(int *)(unaff_r4 + 0xc)) -
                                      (uint)(unaff_r7 < *(uint *)(unaff_r4 + 8)));
          FUN_0c6950e8(fVar8 / 1000.0,*(undefined4 *)(unaff_r4 + 200));
          iVar3 = *(int *)(unaff_r4 + 0x20);
LAB_0c6e4d5c:
          *(uint *)(unaff_r4 + 8) = unaff_r7;
          *(int *)(unaff_r4 + 0xc) = unaff_r8;
          if (iVar3 < 5) goto FUN_0c6e4ad0;
          uVar1 = *(uint *)(unaff_r4 + 0x38);
          *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + iVar3;
          cVar2 = unaff_r4[0xcc];
          unaff_r4[0x24] = '\x01';
          goto LAB_0c6e4ad6;
        }
      }
      *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + 1;
      FUN_0c6e3cf0();
      fVar8 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0xc0));
      fVar8 = fVar8 * 2.0 + 25.0;
      if (fVar8 == 150.0 || fVar8 < 150.0 != NAN(fVar8)) {
        iVar3 = (int)fVar8;
      }
      else {
        iVar3 = 0x96;
      }
      *(int *)(unaff_r4 + 0x98) = iVar3;
      iVar3 = *(int *)(unaff_r4 + 0x28);
      if (*(int *)(unaff_r4 + 0x28) < *(int *)(unaff_r4 + 0x20)) {
        iVar3 = *(int *)(unaff_r4 + 0x20);
      }
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      unaff_r4[0xcc] = '\x01';
      unaff_r4[0xcd] = '\x01';
      *(int *)(unaff_r4 + 0x28) = iVar3;
      unaff_r4[0x8d] = '\0';
      unaff_r4[0x94] = '\0';
      unaff_r4[0x95] = '\0';
      unaff_r4[0x96] = '\0';
      unaff_r4[0x97] = '\0';
LAB_0c6e4aee:
      cVar2 = *unaff_r4;
      unaff_r4[0x90] = '\0';
      unaff_r4[0x91] = '\0';
      unaff_r4[0x92] = '\0';
      unaff_r4[0x93] = '\0';
    }
    else {
      if (unaff_r4[0x24] != '\0') {
        unaff_r4[0xcc] = '\x02';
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
      unaff_r4[0x98] = '<';
      unaff_r4[0x99] = '\0';
      unaff_r4[0x9a] = '\0';
      unaff_r4[0x9b] = '\0';
      FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 200));
      cVar2 = unaff_r4[0xcc];
      uVar1 = *(uint *)(unaff_r4 + 0x38);
LAB_0c6e4ad6:
      bVar7 = cVar2 != '\x01';
      unaff_r4[0xcd] = cVar2;
      unaff_r4[0x8d] = '\0';
      if (bVar7) {
        cVar2 = *unaff_r4;
      }
      unaff_r4[0x94] = '\0';
      unaff_r4[0x95] = '\0';
      unaff_r4[0x96] = '\0';
      unaff_r4[0x97] = '\0';
      if (!bVar7) goto LAB_0c6e4aee;
    }
    uVar4 = *(uint *)(unaff_r4 + 0x34);
    if (uVar4 < uVar1) {
      uVar10 = *(undefined4 *)(unaff_r4 + 0xa8);
      uVar11 = *(undefined4 *)(unaff_r4 + 0xa0);
      *(uint *)(unaff_r4 + 0x34) = uVar1;
      uVar4 = uVar1;
      goto LAB_0c6e4448;
    }
  }
  uVar10 = *(undefined4 *)(unaff_r4 + 0xa8);
  uVar11 = *(undefined4 *)(unaff_r4 + 0xa0);
LAB_0c6e4448:
  *(undefined4 *)(unaff_r4 + 0xac) = uVar10;
  *(int *)(unaff_r4 + 0xa8) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar11;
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
  uVar10 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (cVar2 == '\x02') {
    iVar6 = iVar6 << 1;
    iVar3 = iVar3 << 1;
    uVar1 = uVar1 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar6;
  *(int *)(unaff_r5 + 8) = iVar3;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar10;
  *(uint *)(unaff_r5 + 0x10) = uVar1;
  if (uVar4 < uVar1) {
    *(uint *)(unaff_r4 + 0x34) = uVar1;
  }
  *unaff_r5 = cVar2;
  return;
}


