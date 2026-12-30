// FUN_0c741ac4 @ 0xc741ac4  (thumb)

void FUN_0c741ac4(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  bVar1 = *(byte *)(param_3 + 4);
  if ((bVar1 & 1) == 0) {
    uVar8 = 2;
    *(undefined1 *)((int)param_3 + 0x17) = 2;
    if (*(int *)(param_3 + 6) != 0) goto LAB_0c741ae2;
    uVar2 = param_3[1];
  }
  else {
    *(undefined1 *)((int)param_3 + 0x17) = 1;
    if (*(int *)(param_3 + 6) != 0) goto LAB_0c741ae2;
    uVar8 = 3;
    uVar2 = param_3[1];
  }
  puVar6 = (undefined4 *)FUN_0c73f644(uVar2,uVar8);
  *(undefined4 *)(param_3 + 6) = *puVar6;
LAB_0c741ae2:
  iVar4 = FUN_0c7404f4(param_3 + 8,bVar1 & 1);
  piVar5 = (int *)FUN_0c73f93c(iVar4,*(undefined4 *)(param_3 + 6),param_3[1],1);
  *(ushort *)((int)piVar5 + 0x72) = *(ushort *)((int)piVar5 + 0x72) | 0x100;
  uStack_30 = *(undefined4 *)(param_3 + 8);
  *param_3 = (short)piVar5[0x1d];
  uStack_2c = *(undefined4 *)(param_3 + 10);
  piVar5[9] = -1;
  piVar5[10] = -1;
  iVar7 = *piVar5;
  *(undefined1 *)((int)piVar5 + 0x21) = 0;
  *(undefined1 *)(piVar5 + 0x10) = 1;
  piVar5[0xc] = 0x101ffff;
  *(undefined2 *)(piVar5 + 0xd) = 0x2a0;
  piVar5[0xb] = -1;
  if (-1 < (int)((uint)*(byte *)(iVar7 + 0x2b) << 0x1f)) {
    piVar3 = piVar5 + 0x11;
    piVar14 = piVar5 + 6;
    do {
      piVar13 = piVar14;
      piVar10 = piVar3;
      iVar15 = piVar13[1];
      iVar12 = piVar13[2];
      iVar9 = piVar13[3];
      piVar14 = piVar13 + 4;
      *piVar10 = *piVar13;
      piVar10[1] = iVar15;
      piVar10[2] = iVar12;
      piVar10[3] = iVar9;
      piVar3 = piVar10 + 4;
    } while (piVar14 != piVar5 + 0xe);
    iVar9 = piVar13[5];
    iVar12 = piVar13[6];
    piVar10[4] = *piVar14;
    piVar10[5] = iVar9;
    piVar10[6] = iVar12;
  }
  *(undefined2 *)((int)piVar5 + 0x36) = param_3[0x1b];
  *(undefined2 *)(piVar5 + 0xe) = param_3[0x1c];
  *(undefined1 *)(piVar5 + 8) = *(undefined1 *)(param_3 + 0x10);
  if ((int)((uint)*(byte *)(iVar7 + 0x2b) << 0x1f) < 0) {
    *(undefined2 *)(piVar5 + 0xd) = param_3[0x1a];
    *(undefined2 *)((int)piVar5 + 0x3e) = param_3[0x1f];
    *(undefined2 *)(piVar5 + 0xf) = param_3[0x1e];
    *(undefined1 *)((int)piVar5 + 0x21) = 0xee;
  }
  else {
    uVar11 = (uint)(ushort)param_3[0x1b];
    if ((int)(uVar11 << 0x1f) < 0) {
      *(undefined2 *)(piVar5 + 0xd) = param_3[0x1a];
      uVar11 = (uint)(ushort)param_3[0x1b];
    }
    if ((int)(uVar11 << 0x1c) < 0) {
      iVar7 = *(int *)(param_3 + 0xc);
      iVar9 = *(int *)(param_3 + 0x10);
      piVar5[7] = *(int *)(param_3 + 0xe);
      piVar5[6] = iVar7;
      piVar5[8] = iVar9;
      *(undefined2 *)((int)piVar5 + 0x1e) = 0x5d4;
      uVar11 = (uint)(ushort)param_3[0x1b];
    }
    if ((int)(uVar11 << 0x1b) < 0) {
      *(undefined1 *)(piVar5 + 0x10) = *(undefined1 *)(param_3 + 0x20);
      uVar11 = (uint)(ushort)param_3[0x1b];
    }
    if ((int)(uVar11 << 0x1a) < 0) {
      iVar7 = *(int *)(param_3 + 0x14);
      iVar9 = *(int *)(param_3 + 0x16);
      iVar12 = *(int *)(param_3 + 0x18);
      piVar5[9] = *(int *)(param_3 + 0x12);
      piVar5[10] = iVar7;
      piVar5[0xb] = iVar9;
      piVar5[0xc] = iVar12;
    }
  }
  (*(code *)piVar5[5])(2,param_3);
  if (*(int *)(iVar4 + 8) == 0) {
    uVar8 = 0x4002;
    if ((bVar1 & 1) == 0) {
      uVar8 = 1;
    }
    FUN_0c73f1cc(&uStack_30,uVar8);
  }
  else {
    FUN_0c73f1cc(*(int *)(iVar4 + 8),0x8000);
  }
  if (((int)((uint)*(byte *)(iVar4 + 0x2b) << 0x1d) < 0) && ((char)piVar5[0x1e] == '\x01')) {
    *(undefined1 *)(piVar5 + 0x1e) = 0x84;
    FUN_0c741710(piVar5);
    return;
  }
  return;
}


