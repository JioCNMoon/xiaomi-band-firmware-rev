// FUN_0c6e4c7c @ 0xc6e4c7c  (thumb)

void FUN_0c6e4c7c(void)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int in_r3;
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
  undefined4 unaff_s16;
  
  if ((in_r3 < unaff_r6 - unaff_r9) && (1 < *(int *)(unaff_r4 + 0x20))) {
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
    cVar3 = unaff_r4[0x118];
    uVar1 = *(uint *)(unaff_r4 + 0x38);
LAB_0c6e4be8:
    unaff_r4[0x119] = cVar3;
    unaff_r4[0xd9] = '\0';
    unaff_r4[0xe0] = '\0';
    unaff_r4[0xe1] = '\0';
    unaff_r4[0xe2] = '\0';
    unaff_r4[0xe3] = '\0';
    if (cVar3 != '\x01') {
      cVar3 = *unaff_r4;
      goto LAB_0c6e4660;
    }
  }
  else {
    if (in_r3 <= unaff_r6 - unaff_r10) {
LAB_0c6e4be2:
      cVar3 = unaff_r4[0x118];
      uVar1 = *(uint *)(unaff_r4 + 0x38);
      goto LAB_0c6e4be8;
    }
    *(undefined4 *)(unaff_r4 + 0x11c) = *(undefined4 *)(unaff_r4 + 0x3c);
    iVar2 = *(int *)(unaff_r4 + 0x20) + 1;
    *(int *)(unaff_r4 + 0x20) = iVar2;
    if (iVar2 < 2) {
      if (unaff_r4[0x24] == '\0') goto LAB_0c6e4f9a;
    }
    else {
      unaff_r4[0x118] = '\x01';
      if (unaff_r4[0x24] == '\0') {
        fVar8 = (float)FUN_0c67e6cc(unaff_r7 - *(uint *)(unaff_r4 + 8),
                                    (unaff_r8 - *(int *)(unaff_r4 + 0xc)) -
                                    (uint)(unaff_r7 < *(uint *)(unaff_r4 + 8)));
        FUN_0c6950e8(fVar8 / 1000.0,*(undefined4 *)(unaff_r4 + 0x114));
        iVar2 = *(int *)(unaff_r4 + 0x20);
LAB_0c6e4f9a:
        *(uint *)(unaff_r4 + 8) = unaff_r7;
        *(int *)(unaff_r4 + 0xc) = unaff_r8;
        if (1 < iVar2) {
          *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + iVar2 + 1;
          *(int *)(unaff_r4 + 0x20) = iVar2 + 1;
          uVar1 = *(uint *)(unaff_r4 + 0x38);
          cVar3 = unaff_r4[0x118];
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
      iVar2 = (int)fVar8;
    }
    else {
      iVar2 = 0x7d;
    }
    *(int *)(unaff_r4 + 0xe4) = iVar2;
    iVar2 = *(int *)(unaff_r4 + 0x28);
    if (*(int *)(unaff_r4 + 0x28) < *(int *)(unaff_r4 + 0x20)) {
      iVar2 = *(int *)(unaff_r4 + 0x20);
    }
    uVar1 = *(uint *)(unaff_r4 + 0x38);
    unaff_r4[0x118] = '\x01';
    unaff_r4[0x119] = '\x01';
    *(int *)(unaff_r4 + 0x28) = iVar2;
    unaff_r4[0xd9] = '\0';
    unaff_r4[0xe0] = '\0';
    unaff_r4[0xe1] = '\0';
    unaff_r4[0xe2] = '\0';
    unaff_r4[0xe3] = '\0';
  }
  cVar3 = *unaff_r4;
  unaff_r4[0xdc] = '\0';
  unaff_r4[0xdd] = '\0';
  unaff_r4[0xde] = '\0';
  unaff_r4[0xdf] = '\0';
LAB_0c6e4660:
  uVar6 = *(uint *)(unaff_r4 + 0x34);
  if (uVar6 < uVar1) {
    uVar9 = *(undefined4 *)(unaff_r4 + 0xf4);
    uVar10 = *(undefined4 *)(unaff_r4 + 0xec);
    *(uint *)(unaff_r4 + 0x34) = uVar1;
    uVar6 = uVar1;
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r4 + 0xf4);
    uVar10 = *(undefined4 *)(unaff_r4 + 0xec);
  }
  *(undefined4 *)(unaff_r4 + 0xf8) = uVar9;
  *(undefined4 *)(unaff_r4 + 0xf4) = unaff_s16;
  *(undefined4 *)(unaff_r4 + 0xf0) = uVar10;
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


