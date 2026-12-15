// FUN_0cac9be0 @ 0xcac9be0  (thumb)

void FUN_0cac9be0(int param_1,short *param_2,undefined1 *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint auStack_5c [6];
  uint uStack_44;
  undefined2 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  short asStack_34 [8];
  
  asStack_34[0] = 0;
  asStack_34[1] = 0;
  asStack_34[2] = 0;
  asStack_34[3] = 0;
  asStack_34[4] = 0;
  asStack_34[5] = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  auStack_5c[1] = 0;
  auStack_5c[2] = 0;
  auStack_5c[3] = 0;
  auStack_5c[4] = 0;
  auStack_5c[5] = 0;
  uStack_44 = 0;
  uVar12 = 0;
  uVar3 = 0xf4241;
  uVar4 = 1000000;
  for (uVar1 = 0; uVar1 < 0x6e; uVar1 = uVar1 + 1 & 0xffff) {
    iVar8 = *(int *)(param_1 + uVar1 * 8) >> 0x12;
    iVar2 = *(int *)(param_1 + uVar1 * 8 + 4) >> 0x12;
    uVar9 = iVar8 * iVar8 + iVar2 * iVar2;
    if (((int)uVar9 < (int)uVar4) && ((int)uVar3 <= (int)uVar4)) {
      for (uVar3 = 0; uVar3 < 6; uVar3 = uVar3 + 1 & 0xffff) {
        uVar10 = auStack_5c[uVar3 + 1];
        if (uVar10 < uVar4) {
          if (uVar3 != 0) {
            asStack_34[uVar3 - 1] = asStack_34[uVar3];
            auStack_5c[uVar3] = uVar10;
            *(undefined2 *)((int)&uStack_40 + (uVar3 - 1) * 2) =
                 *(undefined2 *)((int)&uStack_40 + uVar3 * 2);
          }
          asStack_34[uVar3] = (short)uVar1;
          auStack_5c[uVar3 + 1] = uVar4;
          *(short *)((int)&uStack_40 + uVar3 * 2) = (short)((int)((uVar1 + 0x1b) * 0x2ee) >> 9);
        }
      }
    }
    if ((int)uVar12 < (int)uVar9) {
      uVar12 = uVar9;
    }
    uVar3 = uVar4;
    uVar4 = uVar9;
  }
  iVar2 = (int)(short)uStack_38;
  if (((((iVar2 * 2 - (int)uStack_38._2_2_) + 3U < 7) && (uStack_44 < auStack_5c[5] << 1)) &&
      (iVar2 < 0x46)) && (0x28 < iVar2)) {
    *param_3 = (char)uStack_38;
  }
  else {
    *param_3 = (char)((uint)uStack_38 >> 0x10);
  }
  bVar7 = 0x12;
  for (uVar3 = uStack_44; 1000000 < uVar3; uVar3 = uVar3 >> 2) {
    bVar7 = bVar7 + 1;
  }
  *param_4 = uVar3;
  uVar4 = 0;
  for (uVar3 = 0; uVar3 < 0x6e; uVar3 = uVar3 + 1 & 0xffff) {
    iVar2 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar7;
    iVar8 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar7;
    uVar4 = uVar4 + iVar2 * iVar2 + iVar8 * iVar8;
  }
  iVar2 = (int)asStack_34[5];
  uVar3 = iVar2 - 7U & 0xffff;
  if (uVar3 < 0x60) {
    uVar12 = 0;
    for (; (int)uVar3 <= iVar2 + 7; uVar3 = uVar3 + 1 & 0xffff) {
      iVar8 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar7;
      iVar6 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar7;
      uVar12 = uVar12 + iVar8 * iVar8 + iVar6 * iVar6;
    }
  }
  else if (iVar2 < 7) {
    uVar3 = 0;
    uVar12 = uVar3;
    for (; (int)uVar3 <= iVar2 + 7; uVar3 = uVar3 + 1 & 0xffff) {
      iVar8 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar7;
      iVar6 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar7;
      uVar12 = uVar12 + iVar8 * iVar8 + iVar6 * iVar6;
    }
  }
  else if (iVar2 < 0x67) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    for (; uVar3 < 0x6e; uVar3 = uVar3 + 1 & 0xffff) {
      iVar8 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar7;
      iVar6 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar7;
      uVar12 = uVar12 + iVar8 * iVar8 + iVar6 * iVar6;
    }
  }
  iVar8 = 0;
  uVar1 = 0;
  for (uVar3 = 0; uVar3 < 5; uVar3 = uVar3 + 1 & 0xffff) {
    iVar5 = (iVar2 + 0x1b) * 0x2ee >> 9;
    iVar11 = (int)asStack_34[uVar3];
    iVar6 = (iVar11 + 0x1b) * 0x2ee >> 9;
    if ((((iVar5 * 2 - iVar6) + 3U < 7) || ((iVar6 * 2 - iVar5) + 3U < 7)) &&
       ((auStack_5c[uVar3 + 1] * 2 < uStack_44 && (0 < iVar11)))) {
      uVar9 = iVar11 - 7U & 0xffff;
      if (uVar9 < 0x60) {
        uVar1 = 0;
        for (; (int)uVar9 <= iVar11 + 7; uVar9 = uVar9 + 1 & 0xffff) {
          iVar6 = *(int *)(param_1 + uVar9 * 8) >> (uint)bVar7;
          iVar5 = *(int *)(param_1 + uVar9 * 8 + 4) >> (uint)bVar7;
          uVar1 = uVar1 + iVar6 * iVar6 + iVar5 * iVar5;
        }
      }
      else if (iVar11 < 7) {
        uVar1 = 0;
        for (uVar9 = uVar1; (int)uVar9 <= iVar11 + 7; uVar9 = uVar9 + 1 & 0xffff) {
          iVar6 = *(int *)(param_1 + uVar9 * 8) >> (uint)bVar7;
          iVar5 = *(int *)(param_1 + uVar9 * 8 + 4) >> (uint)bVar7;
          uVar1 = uVar1 + iVar6 * iVar6 + iVar5 * iVar5;
        }
      }
      else if (iVar11 < 0x67) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        for (; uVar9 < 0x6e; uVar9 = uVar9 + 1 & 0xffff) {
          iVar6 = *(int *)(param_1 + uVar9 * 8) >> (uint)bVar7;
          iVar5 = *(int *)(param_1 + uVar9 * 8 + 4) >> (uint)bVar7;
          uVar1 = uVar1 + iVar6 * iVar6 + iVar5 * iVar5;
        }
      }
    }
    iVar6 = iVar2 - iVar11;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (((iVar6 - 9U < 3) && (auStack_5c[uVar3 + 1] * 2 < uStack_44)) && (0 < iVar11)) {
      uVar9 = iVar11 - 3U & 0xffff;
      if (uVar9 < 0x68) {
        for (; (int)uVar9 <= iVar11 + 3; uVar9 = uVar9 + 1 & 0xffff) {
          iVar5 = *(int *)(param_1 + uVar9 * 8) >> (uint)bVar7;
          iVar6 = *(int *)(param_1 + uVar9 * 8 + 4) >> (uint)bVar7;
          iVar8 = iVar8 + iVar5 * iVar5 + iVar6 * iVar6;
        }
      }
      else if (iVar11 < 3) {
        for (uVar9 = 0; (int)uVar9 <= iVar11 + 3; uVar9 = uVar9 + 1 & 0xffff) {
          iVar5 = *(int *)(param_1 + uVar9 * 8) >> (uint)bVar7;
          iVar6 = *(int *)(param_1 + uVar9 * 8 + 4) >> (uint)bVar7;
          iVar8 = iVar8 + iVar5 * iVar5 + iVar6 * iVar6;
        }
      }
      else if (0x6a < iVar11) {
        for (; uVar9 < 0x6e; uVar9 = uVar9 + 1 & 0xffff) {
          iVar6 = *(int *)(param_1 + uVar9 * 8) >> (uint)bVar7;
          iVar5 = *(int *)(param_1 + uVar9 * 8 + 4) >> (uint)bVar7;
          iVar8 = iVar8 + iVar6 * iVar6 + iVar5 * iVar5;
        }
      }
    }
  }
  iVar2 = (iVar2 + 0x1b) * 0x2ee >> 9;
  iVar5 = (int)asStack_34[4];
  iVar6 = (iVar5 + 0x1b) * 0x2ee >> 9;
  if ((((iVar2 * 2 - iVar6) + 4U < 9) || ((iVar6 * 2 - iVar2) + 4U < 9)) && (uVar1 == 0)) {
    uVar3 = iVar5 - 7U & 0xffff;
    if (uVar3 < 0x60) {
      for (; (int)uVar3 <= iVar5 + 7; uVar3 = uVar3 + 1 & 0xffff) {
        iVar2 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar7;
        iVar6 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar7;
        uVar1 = uVar1 + iVar2 * iVar2 + iVar6 * iVar6;
      }
    }
    else if (iVar5 < 7) {
      for (uVar3 = 0; (int)uVar3 <= iVar5 + 7; uVar3 = uVar3 + 1 & 0xffff) {
        iVar2 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar7;
        iVar6 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar7;
        uVar1 = uVar1 + iVar2 * iVar2 + iVar6 * iVar6;
      }
    }
    else if (0x66 < iVar5) {
      for (; uVar3 < 0x6e; uVar3 = uVar3 + 1 & 0xffff) {
        iVar2 = *(int *)(param_1 + uVar3 * 8) >> (uint)bVar7;
        iVar6 = *(int *)(param_1 + uVar3 * 8 + 4) >> (uint)bVar7;
        uVar1 = uVar1 + iVar2 * iVar2 + iVar6 * iVar6;
      }
    }
  }
  uVar3 = uVar12 + uVar1 + iVar8;
  if (uVar3 + 0x40 < uVar4) {
    uVar3 = uVar3 / (((uVar4 - uVar12) - uVar1) - iVar8 >> 3);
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


