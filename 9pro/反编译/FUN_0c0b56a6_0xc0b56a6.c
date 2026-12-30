// FUN_0c0b56a6 @ 0xc0b56a6  (thumb)

uint FUN_0c0b56a6(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar3 = *param_1;
  uVar4 = param_1[1];
  if ((int)uVar3 < 0) {
    iVar9 = -1;
    uVar3 = -uVar3;
  }
  else {
    iVar9 = 1;
  }
  if ((int)uVar4 < 0) {
    iVar8 = -1;
    uVar4 = -uVar4;
  }
  else {
    iVar8 = 1;
  }
  if (uVar3 == 0) {
    uVar3 = uVar4;
    if (uVar4 != 0) {
      param_1[1] = iVar8 << 0x10;
    }
  }
  else if (uVar4 == 0) {
    *param_1 = iVar9 << 0x10;
  }
  else {
    if (uVar4 < uVar3) {
      uVar1 = uVar3 + (uVar4 >> 1);
    }
    else {
      uVar1 = uVar4 + (uVar3 >> 1);
    }
    iVar10 = LZCOUNT(uVar1);
    if (uVar1 < 0xaaaaaaaaU >> iVar10) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = 0x10;
    }
    uVar13 = iVar10 - uVar7;
    if ((int)uVar13 < 1) {
      uVar11 = uVar7 - iVar10;
      uVar3 = uVar3 >> (uVar11 & 0xff);
      uVar4 = uVar4 >> (uVar11 & 0xff);
      uVar1 = uVar1 >> (uVar11 & 0xff);
    }
    else {
      uVar3 = uVar3 << (uVar13 & 0xff);
      uVar4 = uVar4 << (uVar13 & 0xff);
      if (uVar4 < uVar3) {
        uVar1 = uVar3 + (uVar4 >> 1);
      }
      else {
        uVar1 = uVar4 + (uVar3 >> 1);
      }
    }
    iVar2 = 0x10000 - uVar1;
    do {
      uVar1 = uVar4 + ((int)(uVar4 * iVar2) >> 0x10);
      uVar11 = uVar3 + ((int)(uVar3 * iVar2) >> 0x10);
      iVar5 = uVar11 * uVar11 + uVar1 * uVar1;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 0x1ff;
      }
      iVar6 = (iVar2 + 0x10000 >> 8) * -(iVar5 >> 9);
      iVar5 = iVar6;
      if (iVar6 < 0) {
        iVar5 = iVar6 + 0xffff;
      }
      iVar2 = iVar2 + (iVar5 >> 0x10);
    } while (0xffff < iVar6);
    uVar12 = uVar11;
    if (iVar9 == -1) {
      uVar12 = -uVar11;
    }
    iVar9 = uVar11 * uVar3 + uVar1 * uVar4;
    if (iVar8 == -1) {
      uVar1 = -uVar1;
    }
    if (iVar9 < 0) {
      iVar9 = iVar9 + 0xffff;
    }
    if (0 < (int)uVar13) {
      uVar3 = 1;
    }
    if (0 < (int)uVar13) {
      uVar11 = uVar13 - 1;
    }
    uVar4 = (iVar9 >> 0x10) + 0x10000;
    if ((int)uVar13 < 1) {
      uVar7 = uVar7 - iVar10;
    }
    else {
      uVar4 = uVar4 + (uVar3 << (uVar11 & 0xff));
    }
    param_1[1] = uVar1;
    *param_1 = uVar12;
    if ((int)uVar13 < 1) {
      uVar3 = uVar4 << (uVar7 & 0xff);
    }
    else {
      uVar3 = uVar4 >> (uVar13 & 0xff);
    }
  }
  return uVar3;
}


