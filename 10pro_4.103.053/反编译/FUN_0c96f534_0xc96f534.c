// FUN_0c96f534 @ 0xc96f534  (thumb)

void FUN_0c96f534(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar2 = FUN_0c96b460();
  if (((int)((uint)*(byte *)(iVar2 + 0x9f) << 0x19) < 0) ||
     (iVar2 = FUN_0c96b550(*param_1), iVar2 == 0)) {
    return;
  }
  if ((-1 < (int)((uint)*(byte *)(iVar2 + 0xaf) << 0x1f)) ||
     (*(uint *)(iVar2 + 4) <= *(uint *)(iVar2 + 0x98))) {
    return;
  }
  iVar7 = *(int *)(iVar2 + 0x24);
  iVar6 = *(int *)(iVar2 + 0x78) + *(uint *)(iVar2 + 0x98) * 0x28;
  if (*(int *)(iVar2 + 0x7c) == 0) {
    fVar10 = (float)(longlong)(int)((uint)(*(int *)param_1[9] << 0x10) >> 0x18);
    fVar11 = (float)(longlong)(int)((uint)(*(int *)param_1[9] << 8) >> 0x18);
    if ((int)((uint)*(byte *)(iVar7 + 0x9f) << 0x1d) < 0) {
      fVar9 = *(float *)(iVar7 + 0x84) * 255.0;
      fVar10 = 225000.0 / (fVar9 / fVar10 + 0.1) + 225000.0 / (fVar9 / fVar11 + 0.01);
      iVar4 = (uint)(0.0 < fVar10) * (int)fVar10;
    }
    else {
      fVar10 = 225000.0 / (255.0 / fVar10 + 0.1) + 225000.0 / (255.0 / fVar11 + 0.01);
      iVar4 = (uint)(0.0 < fVar10) * (int)fVar10;
    }
  }
  else {
    iVar4 = *(int *)(*(int *)(iVar2 + 0x7c) + 0x1c);
  }
  *(int *)(iVar6 + 0x18) = iVar4;
  bVar1 = *(byte *)(*(int *)(iVar2 + 0x28) + (uint)*(byte *)(iVar7 + 0x9c) * 4 + 4);
  uVar3 = (ushort)bVar1;
  if (bVar1 == 1) {
    iVar4 = *(int *)param_1[5];
    *(int *)(iVar6 + 8) = iVar4;
    if (*(int *)(iVar2 + 0x7c) == 0) {
LAB_0c96b42a:
      uVar5 = *(uint *)param_1[9] & 0xf;
    }
    else {
      *(int *)(iVar6 + 8) = *(int *)(*(int *)(iVar2 + 0x7c) + 0xc) + iVar4;
      if (*(int *)(iVar2 + 0x7c) == 0) goto LAB_0c96b42a;
      uVar5 = (uint)*(byte *)(*(int *)(iVar2 + 0x7c) + 8);
    }
    uVar8 = *(undefined2 *)(uVar5 * 2 + 0x2ce0e7bc);
  }
  else {
    uVar3 = 0;
    uVar8 = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
  }
  *(undefined2 *)(iVar6 + 0x1c) = uVar8;
  if (*(char *)(*(int *)(iVar2 + 0x28) + (uint)*(byte *)(iVar7 + 0x9c) * 4 + 5) == '\x01') {
    iVar4 = *(int *)(param_1[5] + (short)uVar3 * 4);
    *(int *)(iVar6 + 0xc) = iVar4;
    if (*(int *)(iVar2 + 0x7c) == 0) {
LAB_0c96b434:
      uVar5 = *(uint *)(param_1[9] + (short)uVar3 * 4) & 0xf;
    }
    else {
      *(int *)(iVar6 + 0xc) = *(int *)(*(int *)(iVar2 + 0x7c) + 0x10) + iVar4;
      if (*(int *)(iVar2 + 0x7c) == 0) goto LAB_0c96b434;
      uVar5 = (uint)*(byte *)(*(int *)(iVar2 + 0x7c) + 9);
    }
    uVar8 = *(undefined2 *)(uVar5 * 2 + 0x2ce0e7bc);
    uVar3 = uVar3 + 1 & 0xff;
  }
  else {
    uVar8 = 0;
    *(undefined4 *)(iVar6 + 0xc) = 0;
  }
  *(undefined2 *)(iVar6 + 0x1e) = uVar8;
  if (*(char *)(*(int *)(iVar2 + 0x28) + (uint)*(byte *)(iVar7 + 0x9c) * 4 + 6) == '\x01') {
    iVar4 = *(int *)(param_1[5] + (short)uVar3 * 4);
    *(int *)(iVar6 + 0x10) = iVar4;
    if (*(int *)(iVar2 + 0x7c) == 0) {
LAB_0c96b440:
      uVar5 = *(uint *)(param_1[9] + (short)uVar3 * 4) & 0xf;
    }
    else {
      *(int *)(iVar6 + 0x10) = *(int *)(*(int *)(iVar2 + 0x7c) + 0x14) + iVar4;
      if (*(int *)(iVar2 + 0x7c) == 0) goto LAB_0c96b440;
      uVar5 = (uint)*(byte *)(*(int *)(iVar2 + 0x7c) + 10);
    }
    uVar8 = *(undefined2 *)(uVar5 * 2 + 0x2ce0e7bc);
    uVar3 = uVar3 + 1 & 0xff;
  }
  else {
    uVar8 = 0;
    *(undefined4 *)(iVar6 + 0x10) = 0;
  }
  *(undefined2 *)(iVar6 + 0x20) = uVar8;
  if (*(char *)(*(int *)(iVar2 + 0x28) + (uint)*(byte *)(iVar7 + 0x9c) * 4 + 7) != '\x01') {
    uVar8 = 0;
    *(undefined4 *)(iVar6 + 0x14) = 0;
    goto LAB_0c96b2d6;
  }
  iVar7 = *(int *)(param_1[5] + (short)uVar3 * 4);
  *(int *)(iVar6 + 0x14) = iVar7;
  if (*(int *)(iVar2 + 0x7c) == 0) {
LAB_0c96b41e:
    uVar5 = *(uint *)(param_1[9] + (short)uVar3 * 4) & 0xf;
  }
  else {
    *(int *)(iVar6 + 0x14) = *(int *)(*(int *)(iVar2 + 0x7c) + 0x18) + iVar7;
    if (*(int *)(iVar2 + 0x7c) == 0) goto LAB_0c96b41e;
    uVar5 = (uint)*(byte *)(*(int *)(iVar2 + 0x7c) + 0xb);
  }
  uVar8 = *(undefined2 *)(uVar5 * 2 + 0x2ce0e7bc);
LAB_0c96b2d6:
  *(undefined2 *)(iVar6 + 0x22) = uVar8;
  *(int *)(iVar2 + 0x98) = *(int *)(iVar2 + 0x98) + 1;
  return;
}


