// FUN_0c8c6ac8 @ 0xc8c6ac8  (thumb)

void FUN_0c8c6ac8(int *param_1)

{
  short sVar1;
  int *piVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  
  iVar10 = param_1[3];
  iVar8 = *(int *)(iVar10 + 0x3c);
  if (*(char *)(iVar8 + 8) != '\a') {
    FUN_0ca4ef40(3,0,0x2ccca218,0x2cc66bd0,0x2cdfe91c,*(char *)(iVar8 + 8));
    return;
  }
  uVar11 = (uint)*(ushort *)(iVar8 + 0xc);
  if (uVar11 == 0) {
LAB_0c8c6c36:
    FUN_0ca4ef40(4,0,0x2ccca238,0x2cc66bd0,0x2cdfe91c);
    return;
  }
  iVar6 = 0;
  uVar14 = 0xffffffff;
  iVar12 = 0;
  uVar5 = 0;
  uVar13 = uVar11 - 1 & 0xffff;
  while( true ) {
    if (*param_1 == *(int *)(*(int *)(iVar8 + 0x10) + iVar12)) {
      *(undefined1 *)(*(int *)(iVar10 + 0x68) + iVar6 + 6) = *(undefined1 *)((int)param_1 + 9);
    }
    if (-1 < (int)uVar14) break;
    iVar12 = iVar12 + 0xc;
    iVar8 = *(int *)(iVar10 + 0x68) + iVar6;
    iVar6 = iVar6 + 8;
    if (*(char *)(iVar8 + 6) != '\0') {
      uVar14 = uVar5;
    }
    if (uVar13 == uVar5) goto LAB_0c8c6b50;
    iVar8 = *(int *)(iVar10 + 0x3c);
    uVar5 = uVar5 + 1;
  }
  uVar7 = uVar5 + 1;
  uVar9 = uVar7 & 0xffff;
  if (uVar13 == uVar5) goto LAB_0c8c6b56;
  iVar8 = *(int *)(iVar10 + 0x3c);
  iVar12 = uVar7 * 0xc;
  iVar6 = uVar7 * 8;
  while( true ) {
    piVar2 = (int *)(*(int *)(iVar8 + 0x10) + iVar12);
    uVar9 = uVar9 + 1 & 0xffff;
    iVar12 = iVar12 + 0xc;
    if (*piVar2 == *param_1) {
      *(undefined1 *)(*(int *)(iVar10 + 0x68) + iVar6 + 6) = *(undefined1 *)((int)param_1 + 9);
    }
    iVar6 = iVar6 + 8;
    if (uVar11 <= uVar9) break;
    iVar8 = *(int *)(iVar10 + 0x3c);
  }
LAB_0c8c6b50:
  if ((int)uVar14 < 0) goto LAB_0c8c6c36;
LAB_0c8c6b56:
  iVar8 = *(int *)(*(int *)(iVar10 + 0x3c) + 0x10);
  iVar6 = *(int *)(iVar10 + 0x68) + uVar14 * 8;
  uVar11 = (uint)*(ushort *)(iVar6 + 4);
  iVar12 = iVar8 + uVar14 * 0xc;
  if ((*(char *)((int)param_1 + 9) != '\0') && (*param_1 != *(int *)(iVar8 + uVar14 * 0xc))) {
    FUN_0ca4ef40(6,0,0x2ccca288,0x2cc66bd0,0x2cdfe91c);
    return;
  }
  uVar5 = (uint)*(ushort *)(iVar12 + 4);
  if (uVar5 < 2) {
    uVar11 = 0;
  }
  else {
    sVar1 = *(short *)(iVar12 + 6);
    if (sVar1 == 1) {
      if (uVar11 == 0) {
        uVar11 = uVar5 - 1 & 0xffff;
      }
      else {
        uVar11 = uVar11 - 1 & 0xffff;
      }
    }
    else if (sVar1 == 2) {
      uVar3 = FUN_0ca48458();
      uVar11 = (uint)uVar3;
      iVar6 = *(int *)(iVar10 + 0x68) + uVar14 * 8;
    }
    else if (sVar1 == 0) {
      uVar11 = uVar11 + 1 & 0xffff;
    }
    uVar11 = uVar11 - uVar5 * (uVar11 / uVar5) & 0xffff;
  }
  if (*(int *)(iVar10 + 0x4c) == 0) {
    iVar8 = 0;
    uVar11 = 0;
  }
  else {
    iVar8 = uVar11 << 2;
  }
  iVar8 = *(int *)(*(int *)(iVar12 + 8) + iVar8);
  *(short *)(iVar6 + 4) = (short)uVar11;
  if (*(int *)(iVar10 + 0x4c) == iVar8) {
    return;
  }
  *(int *)(iVar10 + 0x4c) = iVar8;
  if (*(int *)(iVar10 + 0x34) != 0) {
    func_0x0c597748();
    *(undefined4 *)(iVar10 + 0x34) = 0;
  }
  uVar4 = FUN_0c8c66f0(iVar10,iVar10 + 0x40);
  *(undefined4 *)(iVar10 + 0x34) = uVar4;
  FUN_0c8f7474(0x48,0);
  FUN_0ca4ef40(6,0,0x2ccca2ec,0x2cc66bd0,0x2cdfe91c,uVar11);
  return;
}


