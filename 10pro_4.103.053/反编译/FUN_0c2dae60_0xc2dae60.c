// FUN_0c2dae60 @ 0xc2dae60  (thumb)

uint FUN_0c2dae60(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iStack_34;
  
  uVar3 = *param_1;
  uVar1 = param_1[1];
  if ((int)uVar3 < 0) {
    uVar3 = -uVar3;
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
      iVar10 = -1;
      iStack_34 = -1;
      goto LAB_0c2daec0;
    }
    iVar10 = -1;
    uVar4 = 0xffff0000;
  }
  else {
    if ((int)uVar1 < 0) {
      uVar1 = -uVar1;
      if (uVar3 != 0) {
        iVar10 = 1;
        iStack_34 = -1;
        goto LAB_0c2daec0;
      }
      uVar3 = 0xffff0000;
LAB_0c2dae9c:
      param_1[1] = uVar3;
      return uVar1;
    }
    if (uVar3 == 0) {
      if (uVar1 == 0) {
        return 0;
      }
      uVar3 = 0x10000;
      goto LAB_0c2dae9c;
    }
    uVar4 = 0x10000;
    iVar10 = 1;
  }
  if (uVar1 == 0) {
    *param_1 = uVar4;
    return uVar3;
  }
  iStack_34 = 1;
LAB_0c2daec0:
  if (uVar1 < uVar3) {
    uVar4 = uVar3 + (uVar1 >> 1);
  }
  else {
    uVar4 = uVar1 + (uVar3 >> 1);
  }
  iVar9 = LZCOUNT(uVar4);
  if (uVar4 < 0xaaaaaaaaU >> iVar9) {
    iVar5 = 0xf;
  }
  else {
    iVar5 = 0x10;
  }
  uVar8 = iVar9 - iVar5;
  if ((int)uVar8 < 1) {
    uVar2 = iVar5 - iVar9;
    uVar3 = uVar3 >> (uVar2 & 0xff);
    uVar1 = uVar1 >> (uVar2 & 0xff);
    uVar4 = uVar4 >> (uVar2 & 0xff);
  }
  else {
    uVar3 = uVar3 << (uVar8 & 0xff);
    uVar1 = uVar1 << (uVar8 & 0xff);
    if (uVar1 < uVar3) {
      uVar4 = uVar3 + (uVar1 >> 1);
    }
    else {
      uVar4 = uVar1 + (uVar3 >> 1);
    }
  }
  iVar11 = 0x10000 - uVar4;
  do {
    uVar4 = uVar3 + ((int)(uVar3 * iVar11) >> 0x10);
    uVar2 = uVar1 + ((int)(uVar1 * iVar11) >> 0x10);
    iVar6 = uVar2 * uVar2 + uVar4 * uVar4;
    if (iVar6 < 0) {
      iVar6 = iVar6 + 0x1ff;
    }
    iVar7 = (iVar11 + 0x10000 >> 8) * -(iVar6 >> 9);
    iVar6 = iVar7;
    if (iVar7 < 0) {
      iVar6 = iVar7 + 0xffff;
    }
    iVar11 = iVar11 + (iVar6 >> 0x10);
  } while (0xffff < iVar7);
  iVar11 = uVar4 * uVar3 + uVar2 * uVar1;
  if (iVar10 == -1) {
    uVar4 = -uVar4;
  }
  *param_1 = uVar4;
  if (iStack_34 == -1) {
    uVar2 = -uVar2;
  }
  if (iVar11 < 0) {
    iVar11 = iVar11 + 0xffff;
  }
  param_1[1] = uVar2;
  iVar10 = (iVar11 >> 0x10) + 0x10000;
  if ((int)uVar8 < 1) {
    return iVar10 << (iVar5 - iVar9 & 0xffU);
  }
  return (uint)((1 << (uVar8 - 1 & 0xff)) + iVar10) >> (uVar8 & 0xff);
}


