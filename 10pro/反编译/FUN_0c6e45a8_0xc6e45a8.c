// FUN_0c6e45a8 @ 0xc6e45a8  (thumb)

void FUN_0c6e45a8(float param_1)

{
  uint uVar1;
  char cVar2;
  char *unaff_r4;
  char *unaff_r5;
  int iVar3;
  uint unaff_r7;
  uint uVar4;
  int unaff_r8;
  int iVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float in_s15;
  undefined4 uVar11;
  undefined4 unaff_s16;
  
  fVar8 = (float)(longlong)(int)param_1;
  if (param_1 != fVar8 && param_1 < fVar8 == (NAN(param_1) || NAN(fVar8))) {
    fVar8 = (float)(longlong)((int)param_1 + 1);
  }
  fVar9 = (float)(longlong)*(int *)(unaff_r4 + 0xe0);
  iVar3 = *(int *)(unaff_r4 + 0x3c);
  iVar6 = *(int *)(unaff_r4 + 0x120);
  iVar5 = *(int *)(unaff_r4 + 0x11c);
  unaff_r4[0x118] = '\0';
  *(int *)(unaff_r4 + 0x120) = iVar3;
  if ((fVar9 < in_s15 != (NAN(fVar9) || NAN(in_s15))) || (fVar8 < fVar9)) {
    if (fVar9 == fVar8 || fVar9 < fVar8 != (NAN(fVar9) || NAN(fVar8))) {
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      cVar2 = *unaff_r4;
      unaff_r4[0xd9] = '\0';
      unaff_r4[0xe0] = '\0';
      unaff_r4[0xe1] = '\0';
      unaff_r4[0xe2] = '\0';
      unaff_r4[0xe3] = '\0';
      unaff_r4[0x119] = '\0';
      goto LAB_0c6e4660;
    }
    unaff_r4[0x20] = '\0';
    unaff_r4[0x21] = '\0';
    unaff_r4[0x22] = '\0';
    unaff_r4[0x23] = '\0';
    FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 0x114));
    if (unaff_r4[0x24] == '\0') goto LAB_0c6e4be2;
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
    unaff_r4[0xd9] = '\0';
    unaff_r4[0xe0] = '\0';
    unaff_r4[0xe1] = '\0';
    unaff_r4[0xe2] = '\0';
    unaff_r4[0xe3] = '\0';
    unaff_r4[0xe4] = '}';
    unaff_r4[0xe5] = '\0';
    unaff_r4[0xe6] = '\0';
    unaff_r4[0xe7] = '\0';
    unaff_r4[0x118] = '\x02';
    unaff_r4[0x119] = '\x02';
  }
  else {
    FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0x108));
    fVar8 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x108));
    fVar9 = 0.8;
    if (-1 < (int)((uint)(fVar8 * 0.3 < 0.8) << 0x1f)) {
      fVar9 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x108));
      fVar9 = fVar9 * 0.3;
    }
    *(float *)(unaff_r4 + 0xfc) = fVar9;
    if ((*(int *)(unaff_r4 + 0xe0) < 0x56) &&
       ((iVar3 - iVar5 <= *(int *)(unaff_r4 + 0xe4) || (*(int *)(unaff_r4 + 0x20) < 2)))) {
      if (*(int *)(unaff_r4 + 0xe4) <= iVar3 - iVar6) {
LAB_0c6e4be2:
        cVar2 = unaff_r4[0x118];
        uVar1 = *(uint *)(unaff_r4 + 0x38);
        goto LAB_0c6e4be8;
      }
      *(undefined4 *)(unaff_r4 + 0x11c) = *(undefined4 *)(unaff_r4 + 0x3c);
      iVar3 = *(int *)(unaff_r4 + 0x20) + 1;
      *(int *)(unaff_r4 + 0x20) = iVar3;
      if (iVar3 < 2) {
        if (unaff_r4[0x24] == '\0') goto LAB_0c6e4f9a;
      }
      else {
        unaff_r4[0x118] = '\x01';
        if (unaff_r4[0x24] == '\0') {
          fVar8 = (float)FUN_0c67e6cc(unaff_r7 - *(uint *)(unaff_r4 + 8),
                                      (unaff_r8 - *(int *)(unaff_r4 + 0xc)) -
                                      (uint)(unaff_r7 < *(uint *)(unaff_r4 + 8)));
          FUN_0c6950e8(fVar8 / 1000.0,*(undefined4 *)(unaff_r4 + 0x114));
          iVar3 = *(int *)(unaff_r4 + 0x20);
LAB_0c6e4f9a:
          *(uint *)(unaff_r4 + 8) = unaff_r7;
          *(int *)(unaff_r4 + 0xc) = unaff_r8;
          if (1 < iVar3) {
            *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + iVar3 + 1;
            *(int *)(unaff_r4 + 0x20) = iVar3 + 1;
            uVar1 = *(uint *)(unaff_r4 + 0x38);
            cVar2 = unaff_r4[0x118];
            unaff_r4[0x24] = '\x01';
            goto LAB_0c6e4be8;
          }
          goto LAB_0c6e4be2;
        }
      }
      *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + 1;
      FUN_0c6e3cf0();
      fVar8 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0x10c));
      fVar8 = fVar8 * 2.5 + 40.0;
      if (fVar8 == 125.0 || fVar8 < 125.0 != NAN(fVar8)) {
        iVar3 = (int)fVar8;
      }
      else {
        iVar3 = 0x7d;
      }
      *(int *)(unaff_r4 + 0xe4) = iVar3;
      iVar3 = *(int *)(unaff_r4 + 0x28);
      if (*(int *)(unaff_r4 + 0x28) < *(int *)(unaff_r4 + 0x20)) {
        iVar3 = *(int *)(unaff_r4 + 0x20);
      }
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      unaff_r4[0x118] = '\x01';
      unaff_r4[0x119] = '\x01';
      *(int *)(unaff_r4 + 0x28) = iVar3;
      unaff_r4[0xd9] = '\0';
      unaff_r4[0xe0] = '\0';
      unaff_r4[0xe1] = '\0';
      unaff_r4[0xe2] = '\0';
      unaff_r4[0xe3] = '\0';
    }
    else {
      if (unaff_r4[0x24] != '\0') {
        unaff_r4[0x118] = '\x02';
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
      unaff_r4[0xe4] = '}';
      unaff_r4[0xe5] = '\0';
      unaff_r4[0xe6] = '\0';
      unaff_r4[0xe7] = '\0';
      FUN_0c6951d4(*(undefined4 *)(unaff_r4 + 0x114));
      cVar2 = unaff_r4[0x118];
      uVar1 = *(uint *)(unaff_r4 + 0x38);
LAB_0c6e4be8:
      unaff_r4[0x119] = cVar2;
      unaff_r4[0xd9] = '\0';
      unaff_r4[0xe0] = '\0';
      unaff_r4[0xe1] = '\0';
      unaff_r4[0xe2] = '\0';
      unaff_r4[0xe3] = '\0';
      if (cVar2 != '\x01') {
        cVar2 = *unaff_r4;
        goto LAB_0c6e4660;
      }
    }
    cVar2 = *unaff_r4;
    unaff_r4[0xdc] = '\0';
    unaff_r4[0xdd] = '\0';
    unaff_r4[0xde] = '\0';
    unaff_r4[0xdf] = '\0';
LAB_0c6e4660:
    uVar4 = *(uint *)(unaff_r4 + 0x34);
    if (uVar4 < uVar1) {
      uVar10 = *(undefined4 *)(unaff_r4 + 0xf4);
      uVar11 = *(undefined4 *)(unaff_r4 + 0xec);
      *(uint *)(unaff_r4 + 0x34) = uVar1;
      uVar4 = uVar1;
      goto LAB_0c6e4676;
    }
  }
  uVar10 = *(undefined4 *)(unaff_r4 + 0xf4);
  uVar11 = *(undefined4 *)(unaff_r4 + 0xec);
LAB_0c6e4676:
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar10;
  *(undefined4 *)(unaff_r4 + 0xf4) = unaff_s16;
  *(undefined4 *)(unaff_r4 + 0xf0) = uVar11;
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


