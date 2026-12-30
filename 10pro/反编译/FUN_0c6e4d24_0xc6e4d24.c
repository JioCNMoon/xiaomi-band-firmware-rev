// FUN_0c6e4d24 @ 0xc6e4d24  (thumb)

void FUN_0c6e4d24(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *unaff_r4;
  char *unaff_r5;
  uint uVar7;
  uint unaff_r7;
  int unaff_r8;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 unaff_d8;
  
  *(int *)(unaff_r4 + 0x20) = param_4;
  if (param_4 < 5) {
    if (param_3 != 0) goto LAB_0c6e4fbc;
    if (1 < param_4) goto LAB_0c6e4d38;
LAB_0c6e4d5c:
    *(uint *)(unaff_r4 + 8) = unaff_r7;
    *(int *)(unaff_r4 + 0xc) = unaff_r8;
    if (param_4 < 5) {
      cVar4 = unaff_r4[0xcc];
      uVar2 = *(uint *)(unaff_r4 + 0x38);
    }
    else {
      uVar2 = *(uint *)(unaff_r4 + 0x38);
      *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + param_4;
      cVar4 = unaff_r4[0xcc];
      unaff_r4[0x24] = '\x01';
    }
    bVar8 = cVar4 != '\x01';
    unaff_r4[0xcd] = cVar4;
    unaff_r4[0x8d] = '\0';
    if (bVar8) {
      cVar4 = *unaff_r4;
    }
    unaff_r4[0x94] = '\0';
    unaff_r4[0x95] = '\0';
    unaff_r4[0x96] = '\0';
    unaff_r4[0x97] = '\0';
    if (bVar8) goto LAB_0c6e4496;
  }
  else {
    unaff_r4[0xcc] = '\x01';
    if (param_3 == 0) {
LAB_0c6e4d38:
      fVar1 = (float)FUN_0c67e6cc(unaff_r7 - *(uint *)(unaff_r4 + 8),
                                  (unaff_r8 - *(int *)(unaff_r4 + 0xc)) -
                                  (uint)(unaff_r7 < *(uint *)(unaff_r4 + 8)));
      FUN_0c6950e8(fVar1 / 1000.0,*(undefined4 *)(unaff_r4 + 200));
      param_4 = *(int *)(unaff_r4 + 0x20);
      goto LAB_0c6e4d5c;
    }
LAB_0c6e4fbc:
    *(int *)(unaff_r4 + 0x1c) = *(int *)(unaff_r4 + 0x1c) + 1;
    FUN_0c6e3cf0();
    fVar1 = (float)FUN_0c695668(*(undefined4 *)(unaff_r4 + 0xc0));
    fVar1 = fVar1 * 2.0 + 25.0;
    if (fVar1 == 150.0 || fVar1 < 150.0 != NAN(fVar1)) {
      iVar3 = (int)fVar1;
    }
    else {
      iVar3 = 0x96;
    }
    *(int *)(unaff_r4 + 0x98) = iVar3;
    iVar3 = *(int *)(unaff_r4 + 0x28);
    if (*(int *)(unaff_r4 + 0x28) < *(int *)(unaff_r4 + 0x20)) {
      iVar3 = *(int *)(unaff_r4 + 0x20);
    }
    uVar2 = *(uint *)(unaff_r4 + 0x38);
    unaff_r4[0xcc] = '\x01';
    unaff_r4[0xcd] = '\x01';
    *(int *)(unaff_r4 + 0x28) = iVar3;
    unaff_r4[0x8d] = '\0';
    unaff_r4[0x94] = '\0';
    unaff_r4[0x95] = '\0';
    unaff_r4[0x96] = '\0';
    unaff_r4[0x97] = '\0';
  }
  cVar4 = *unaff_r4;
  unaff_r4[0x90] = '\0';
  unaff_r4[0x91] = '\0';
  unaff_r4[0x92] = '\0';
  unaff_r4[0x93] = '\0';
LAB_0c6e4496:
  uVar7 = *(uint *)(unaff_r4 + 0x34);
  if (uVar7 < uVar2) {
    uVar9 = *(undefined4 *)(unaff_r4 + 0xa8);
    uVar10 = *(undefined4 *)(unaff_r4 + 0xa0);
    *(uint *)(unaff_r4 + 0x34) = uVar2;
    uVar7 = uVar2;
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r4 + 0xa8);
    uVar10 = *(undefined4 *)(unaff_r4 + 0xa0);
  }
  *(undefined4 *)(unaff_r4 + 0xac) = uVar9;
  *(int *)(unaff_r4 + 0xa8) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(undefined4 *)(unaff_r4 + 0xa4) = uVar10;
  iVar5 = *(int *)(unaff_r4 + 0x1c);
  iVar3 = *(int *)(unaff_r4 + 0x28);
  bVar8 = iVar5 < 0;
  if (bVar8) {
    iVar5 = 0;
  }
  if (bVar8) {
    *(int *)(unaff_r4 + 0x1c) = iVar5;
  }
  iVar6 = iVar5;
  if (iVar5 < iVar3) {
    iVar6 = iVar3;
  }
  if (iVar5 < iVar3) {
    *(int *)(unaff_r4 + 0x1c) = iVar3;
  }
  uVar9 = *(undefined4 *)(unaff_r4 + 0x2c);
  if (cVar4 == '\x02') {
    iVar6 = iVar6 << 1;
    iVar3 = iVar3 << 1;
    uVar2 = uVar2 << 1;
  }
  *(int *)(unaff_r5 + 4) = iVar6;
  *(int *)(unaff_r5 + 8) = iVar3;
  *(undefined4 *)(unaff_r5 + 0xc) = uVar9;
  *(uint *)(unaff_r5 + 0x10) = uVar2;
  if (uVar7 < uVar2) {
    *(uint *)(unaff_r4 + 0x34) = uVar2;
  }
  *unaff_r5 = cVar4;
  return;
}


