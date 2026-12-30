// FUN_0c234cca @ 0xc234cca  (thumb)

undefined4 FUN_0c234cca(byte *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte bVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined2 uVar8;
  uint uVar7;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  byte abStack_128 [43];
  undefined1 auStack_fd [217];
  
  *param_2 = param_4;
  *param_3 = param_4;
  uVar5 = func_0x0c4c85b0();
  if (uVar5 == 0) {
    return 0x3d;
  }
  if ((uVar5 & 3) != 0) {
    return 0x3d;
  }
  if (param_1[uVar5 - 1] == 0x3d) {
    if (param_1[uVar5 - 2] == 0x3d) {
      if (param_1[uVar5 - 3] == 0x3d) {
        return 0x3d;
      }
      uVar13 = 2;
    }
    else {
      uVar13 = 1;
    }
  }
  else {
    uVar13 = 0;
  }
  uVar10 = uVar13;
  if (uVar13 != 0) {
    uVar10 = 1;
  }
  iVar12 = (uVar5 >> 2) * 3 - uVar13;
  iVar11 = (uVar5 >> 2) - uVar10;
  puVar6 = (undefined1 *)(*pcRam200c9af0)(iVar12 + 1);
  if (puVar6 == (undefined1 *)0x0) {
    return 0x1b;
  }
  func_0x0c4c8980(abStack_128,0xff,0x100);
  func_0x0c4c8db0(auStack_fd,0x2ccf5a74,0x50);
  puVar9 = puVar6;
  if (iVar11 != 0) {
    puVar2 = puVar6 + 3;
    pbVar3 = param_1 + 4;
    do {
      param_1 = pbVar3;
      puVar9 = puVar2;
      if (((abStack_128[param_1[-4]] == 0xff) || (abStack_128[param_1[-3]] == 0xff)) ||
         (abStack_128[param_1[-2]] == 0xff)) goto LAB_0c234e62;
      iVar1 = ((uint)abStack_128[param_1[-2]] |
              ((uint)abStack_128[param_1[-3]] | (uint)abStack_128[param_1[-4]] << 6) << 6) << 6;
      if (abStack_128[param_1[-1]] == 0xff) goto LAB_0c234e62;
      puVar9[-1] = abStack_128[param_1[-1]] | (byte)iVar1;
      puVar9[-3] = (char)((uint)iVar1 >> 0x10);
      puVar9[-2] = (char)((uint)iVar1 >> 8);
      puVar2 = puVar9 + 3;
      pbVar3 = param_1 + 4;
    } while (puVar6 + 3 + iVar11 * 3 != puVar9 + 3);
  }
  if (uVar13 == 0) goto LAB_0c234e4a;
  if (*param_1 == 0x3d) {
    uVar5 = (uint)param_1[1];
    if (uVar5 == 0x3d) {
      if (uVar13 == 1) goto LAB_0c234e62;
      uVar7 = 0;
      uVar10 = 2;
    }
    else {
      uVar7 = 0;
      uVar10 = 1;
LAB_0c234dfa:
      if (abStack_128[uVar5] == 0xff) goto LAB_0c234e62;
      uVar7 = (uint)abStack_128[uVar5] | uVar7 << 6;
    }
  }
  else {
    uVar7 = (uint)abStack_128[*param_1];
    if (uVar7 == 0xff) goto LAB_0c234e62;
    uVar5 = (uint)param_1[1];
    uVar10 = 0;
    if (uVar5 != 0x3d) goto LAB_0c234dfa;
    uVar10 = 1;
    uVar7 = uVar7 << 6;
  }
  if (param_1[2] == 0x3d) {
    uVar10 = uVar10 + 1;
    uVar7 = uVar7 << 6;
    if (uVar13 < uVar10) goto LAB_0c234e62;
  }
  else {
    if (abStack_128[param_1[2]] == 0xff) goto LAB_0c234e62;
    uVar7 = (uint)abStack_128[param_1[2]] | uVar7 << 6;
  }
  bVar4 = param_1[3];
  if (bVar4 == 0x3d) {
    uVar8 = (undefined2)((uVar7 << 6) >> 8);
    if (uVar13 < uVar10 + 1) goto LAB_0c234e62;
  }
  else {
    bVar4 = abStack_128[bVar4];
    if (bVar4 == 0xff) {
LAB_0c234e62:
      (*pcRam200c9aec)(puVar6);
      return 0x3d;
    }
    uVar8 = (undefined2)((uVar7 << 6) >> 8);
  }
  if (uVar13 == 1) {
    bVar4 = (byte)uVar8;
  }
  if (uVar13 == 1) {
    puVar9[1] = bVar4;
  }
  *puVar9 = (char)((ushort)uVar8 >> 8);
  puVar9 = puVar9 + (3 - uVar13);
LAB_0c234e4a:
  *puVar9 = 0;
  *param_2 = (int)puVar6;
  *param_3 = iVar12;
  return 0;
}


