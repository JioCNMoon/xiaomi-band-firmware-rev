// FUN_0c4bb7e4 @ 0xc4bb7e4  (thumb)

void FUN_0c4bb7e4(int param_1,short *param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint auStack_5c [6];
  uint uStack_44;
  undefined2 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  ushort auStack_34 [4];
  uint uStack_2c;
  
  auStack_34[0] = 0;
  auStack_34[1] = 0;
  auStack_34[2] = 0;
  auStack_34[3] = 0;
  uStack_2c = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  auStack_5c[1] = 0;
  auStack_5c[2] = 0;
  auStack_5c[3] = 0;
  auStack_5c[4] = 0;
  auStack_5c[5] = 0;
  uStack_44 = 0;
  uVar11 = 0;
  uVar3 = 0xf4241;
  uVar4 = 1000000;
  for (uVar1 = 0; uVar1 < 0x6e; uVar1 = uVar1 + 1 & 0xffff) {
    iVar7 = *(int *)(param_1 + uVar1 * 8) >> 0x12;
    iVar2 = *(int *)(param_1 + uVar1 * 8 + 4) >> 0x12;
    uVar8 = iVar7 * iVar7 + iVar2 * iVar2;
    if (((int)uVar8 < (int)uVar4) && ((int)uVar3 <= (int)uVar4)) {
      for (uVar3 = 0; uVar3 < 6; uVar3 = uVar3 + 1 & 0xffff) {
        uVar9 = auStack_5c[uVar3 + 1];
        if (uVar9 < uVar4) {
          if (uVar3 != 0) {
            auStack_34[uVar3 - 1] = auStack_34[uVar3];
            auStack_5c[uVar3] = uVar9;
            *(undefined2 *)((int)&uStack_40 + (uVar3 - 1) * 2) =
                 *(undefined2 *)((int)&uStack_40 + uVar3 * 2);
          }
          auStack_34[uVar3] = (ushort)uVar1;
          auStack_5c[uVar3 + 1] = uVar4;
          *(short *)((int)&uStack_40 + uVar3 * 2) = (short)((int)((uVar1 + 0x1b) * 0x2ee) >> 9);
        }
      }
    }
    if ((int)uVar11 < (int)uVar8) {
      uVar11 = uVar8;
    }
    uVar3 = uVar4;
    uVar4 = uVar8;
  }
  *param_3 = (char)((uint)uStack_38 >> 0x10);
  bVar6 = 0x12;
  for (uVar3 = uStack_44; 1000000 < uVar3; uVar3 = uVar3 >> 2) {
    bVar6 = bVar6 + 1;
  }
  uVar4 = 0;
  for (uVar3 = 0; uVar3 < 0x6e; uVar3 = uVar3 + 1 & 0xffff) {
    iVar2 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar6;
    iVar7 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar6;
    uVar4 = uVar4 + iVar2 * iVar2 + iVar7 * iVar7;
  }
  uVar3 = uStack_2c >> 0x10;
  uVar11 = uVar3 - 7 & 0xffff;
  if (uVar11 < 0x60) {
    uVar1 = 0;
    for (; uVar11 <= uVar3 + 7; uVar11 = uVar11 + 1 & 0xffff) {
      iVar2 = *(int *)(param_1 + uVar11 * 8) >> (uint)bVar6;
      iVar7 = *(int *)(param_1 + uVar11 * 8 + 4) >> (uint)bVar6;
      uVar1 = uVar1 + iVar2 * iVar2 + iVar7 * iVar7;
    }
  }
  else if (uVar3 < 7) {
    uVar1 = 0;
    for (uVar11 = uVar1; uVar11 <= uVar3 + 7; uVar11 = uVar11 + 1 & 0xffff) {
      iVar2 = *(int *)(param_1 + uVar11 * 8) >> (uint)bVar6;
      iVar7 = *(int *)(param_1 + uVar11 * 8 + 4) >> (uint)bVar6;
      uVar1 = uVar1 + iVar2 * iVar2 + iVar7 * iVar7;
    }
  }
  else if (uVar3 < 0x67) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    for (; uVar11 < 0x6e; uVar11 = uVar11 + 1 & 0xffff) {
      iVar2 = *(int *)(param_1 + uVar11 * 8) >> (uint)bVar6;
      iVar7 = *(int *)(param_1 + uVar11 * 8 + 4) >> (uint)bVar6;
      uVar1 = uVar1 + iVar2 * iVar2 + iVar7 * iVar7;
    }
  }
  iVar2 = 0;
  uVar8 = 0;
  for (uVar11 = 0; uVar11 < 5; uVar11 = uVar11 + 1 & 0xffff) {
    iVar5 = (int)((uVar3 + 0x1b) * 0x2ee) >> 9;
    uVar9 = (uint)auStack_34[uVar11];
    iVar7 = (int)((uVar9 + 0x1b) * 0x2ee) >> 9;
    if (((((iVar5 * 2 - iVar7) + 3U < 7) || ((iVar7 * 2 - iVar5) + 3U < 7)) &&
        (auStack_5c[uVar11 + 1] * 2 < uStack_44)) && (uVar9 != 0)) {
      uVar10 = uVar9 - 7 & 0xffff;
      if (uVar10 < 0x60) {
        uVar8 = 0;
        for (; uVar10 <= uVar9 + 7; uVar10 = uVar10 + 1 & 0xffff) {
          iVar7 = *(int *)(param_1 + uVar10 * 8) >> (uint)bVar6;
          iVar5 = *(int *)(param_1 + uVar10 * 8 + 4) >> (uint)bVar6;
          uVar8 = uVar8 + iVar7 * iVar7 + iVar5 * iVar5;
        }
      }
      else if (uVar9 < 7) {
        uVar8 = 0;
        for (uVar10 = uVar8; uVar10 <= uVar9 + 7; uVar10 = uVar10 + 1 & 0xffff) {
          iVar7 = *(int *)(param_1 + uVar10 * 8) >> (uint)bVar6;
          iVar5 = *(int *)(param_1 + uVar10 * 8 + 4) >> (uint)bVar6;
          uVar8 = uVar8 + iVar7 * iVar7 + iVar5 * iVar5;
        }
      }
      else if (uVar9 < 0x67) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        for (; uVar10 < 0x6e; uVar10 = uVar10 + 1 & 0xffff) {
          iVar7 = *(int *)(param_1 + uVar10 * 8) >> (uint)bVar6;
          iVar5 = *(int *)(param_1 + uVar10 * 8 + 4) >> (uint)bVar6;
          uVar8 = uVar8 + iVar7 * iVar7 + iVar5 * iVar5;
        }
      }
    }
    iVar7 = uVar3 - uVar9;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (((iVar7 - 9U < 3) && (auStack_5c[uVar11 + 1] * 2 < uStack_44)) && (uVar9 != 0)) {
      uVar10 = uVar9 - 3 & 0xffff;
      if (uVar10 < 0x68) {
        for (; uVar10 <= uVar9 + 3; uVar10 = uVar10 + 1 & 0xffff) {
          iVar5 = *(int *)(param_1 + uVar10 * 8) >> (uint)bVar6;
          iVar7 = *(int *)(param_1 + uVar10 * 8 + 4) >> (uint)bVar6;
          iVar2 = iVar2 + iVar5 * iVar5 + iVar7 * iVar7;
        }
      }
      else if (uVar9 < 3) {
        for (uVar10 = 0; uVar10 <= uVar9 + 3; uVar10 = uVar10 + 1 & 0xffff) {
          iVar5 = *(int *)(param_1 + uVar10 * 8) >> (uint)bVar6;
          iVar7 = *(int *)(param_1 + uVar10 * 8 + 4) >> (uint)bVar6;
          iVar2 = iVar2 + iVar5 * iVar5 + iVar7 * iVar7;
        }
      }
      else if (0x6a < uVar9) {
        for (; uVar10 < 0x6e; uVar10 = uVar10 + 1 & 0xffff) {
          iVar7 = *(int *)(param_1 + uVar10 * 8) >> (uint)bVar6;
          iVar5 = *(int *)(param_1 + uVar10 * 8 + 4) >> (uint)bVar6;
          iVar2 = iVar2 + iVar7 * iVar7 + iVar5 * iVar5;
        }
      }
    }
  }
  iVar7 = (int)((uVar3 + 0x1b) * 0x2ee) >> 9;
  uStack_2c = uStack_2c & 0xffff;
  iVar5 = (int)((uStack_2c + 0x1b) * 0x2ee) >> 9;
  if ((((iVar7 * 2 - iVar5) + 4U < 9) || ((iVar5 * 2 - iVar7) + 4U < 9)) && (uVar8 == 0)) {
    uVar3 = uStack_2c - 7 & 0xffff;
    if (uVar3 < 0x60) {
      for (; uVar3 <= uStack_2c + 7; uVar3 = uVar3 + 1 & 0xffff) {
        iVar7 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar6;
        iVar5 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar6;
        uVar8 = uVar8 + iVar7 * iVar7 + iVar5 * iVar5;
      }
    }
    else if (uStack_2c < 7) {
      for (uVar3 = 0; uVar3 <= uStack_2c + 7; uVar3 = uVar3 + 1 & 0xffff) {
        iVar7 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar6;
        iVar5 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar6;
        uVar8 = uVar8 + iVar7 * iVar7 + iVar5 * iVar5;
      }
    }
    else if (0x66 < uStack_2c) {
      for (; uVar3 < 0x6e; uVar3 = uVar3 + 1 & 0xffff) {
        iVar7 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar6;
        iVar5 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar6;
        uVar8 = uVar8 + iVar7 * iVar7 + iVar5 * iVar5;
      }
    }
  }
  uVar3 = uVar1 + uVar8 + iVar2;
  if (uVar3 + 0x40 < uVar4) {
    uVar3 = uVar3 / (((uVar4 - uVar1) - uVar8) - iVar2 >> 3);
    *param_2 = (short)uVar3;
    if (100 < (uVar3 & 0xffff)) {
      *param_2 = 100;
    }
  }
  else {
    *param_2 = 100;
  }
  if (*param_2 == 0) {
    *param_2 = 1;
  }
  return;
}


