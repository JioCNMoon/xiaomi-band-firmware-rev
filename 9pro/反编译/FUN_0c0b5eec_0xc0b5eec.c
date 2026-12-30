// FUN_0c0b5eec @ 0xc0b5eec  (thumb)

undefined4 FUN_0c0b5eec(int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1[0x12] != 0x6f75746c) {
    return 1;
  }
  if (param_3 == (uint *)0x0) {
    uVar5 = 0;
    uVar7 = 0;
  }
  else {
    uVar5 = *param_3;
    uVar7 = param_3[1];
  }
  FUN_0c0b5e96(param_1 + 0x1b,&uStack_38);
  iVar12 = ((int)uStack_38 >> 6) + ((int)uVar5 >> 6);
  iVar1 = ((int)uStack_30 >> 6) + ((int)uVar5 >> 6);
  iVar2 = ((int)uStack_2c >> 6) + ((int)uVar7 >> 6);
  uStack_38 = (uStack_38 & 0x3f) + (uVar5 & 0x3f);
  iVar10 = ((int)uStack_34 >> 6) + ((int)uVar7 >> 6);
  uStack_30 = (uVar5 & 0x3f) + (uStack_30 & 0x3f);
  uStack_34 = (uStack_34 & 0x3f) + (uVar7 & 0x3f);
  uStack_2c = (uStack_2c & 0x3f) + (uVar7 & 0x3f);
  if (param_2 == 3) {
    iVar6 = *param_1;
    iVar8 = *(int *)(iVar6 + 0xc4);
    iVar9 = *(int *)(iVar6 + 0xbc);
    iVar11 = iVar8;
    if (iVar8 < iVar9) {
      iVar11 = iVar9;
    }
    iVar3 = *(int *)(iVar6 + 0xb4);
    if (iVar11 < iVar3) {
      iVar11 = iVar3;
    }
    uStack_38 = uStack_38 - iVar11;
    if (iVar9 <= iVar8) {
      iVar8 = iVar9;
    }
    if (iVar3 < iVar8) {
      iVar8 = iVar3;
    }
    uStack_30 = uStack_30 - iVar8;
    iVar9 = *(int *)(iVar6 + 0xc0);
    iVar8 = *(int *)(iVar6 + 200);
    iVar6 = *(int *)(iVar6 + 0xb8);
    iVar11 = iVar8;
    if (iVar8 < iVar9) {
      iVar11 = iVar9;
    }
    if (iVar11 < iVar6) {
      iVar11 = iVar6;
    }
    uStack_34 = uStack_34 - iVar11;
    if (iVar9 <= iVar8) {
      iVar8 = iVar9;
    }
    if (iVar6 < iVar8) {
      iVar8 = iVar6;
    }
    uStack_2c = uStack_2c - iVar8;
    cVar4 = '\x05';
  }
  else if (param_2 == 4) {
    iVar6 = *param_1;
    iVar8 = *(int *)(iVar6 + 200);
    iVar9 = *(int *)(iVar6 + 0xc0);
    iVar11 = iVar8;
    if (iVar8 < iVar9) {
      iVar11 = iVar9;
    }
    iVar3 = *(int *)(iVar6 + 0xb8);
    if (iVar11 < iVar3) {
      iVar11 = iVar3;
    }
    uStack_38 = uStack_38 - iVar11;
    if (iVar9 <= iVar8) {
      iVar8 = iVar9;
    }
    if (iVar3 < iVar8) {
      iVar8 = iVar3;
    }
    uStack_30 = uStack_30 - iVar8;
    iVar9 = *(int *)(iVar6 + 0xbc);
    iVar8 = *(int *)(iVar6 + 0xc4);
    iVar6 = *(int *)(iVar6 + 0xb4);
    iVar11 = iVar8;
    if (iVar9 <= iVar8) {
      iVar11 = iVar9;
    }
    if (iVar6 < iVar11) {
      iVar11 = iVar6;
    }
    uStack_34 = uStack_34 + iVar11;
    if (iVar8 < iVar9) {
      iVar8 = iVar9;
    }
    if (iVar8 < iVar6) {
      iVar8 = iVar6;
    }
    uStack_2c = uStack_2c + iVar8;
    cVar4 = '\x06';
  }
  else {
    if (param_2 == 2) {
      iVar12 = iVar12 + (uStack_38 + 0x1f >> 6);
      iVar1 = iVar1 + (uStack_30 + 0x20 >> 6);
      if (iVar12 == iVar1) {
        if ((int)(((uStack_38 + 0x1f & 0x3f) - 0x1f) + (uStack_30 + 0x20 & 0x3f)) < 0x20) {
          iVar12 = iVar12 + -1;
        }
        else {
          iVar1 = iVar12 + 1;
        }
      }
      iVar10 = iVar10 + (uStack_34 + 0x1f >> 6);
      iVar2 = iVar2 + (uStack_2c + 0x20 >> 6);
      if (iVar10 == iVar2) {
        if ((int)(((uStack_34 + 0x1f & 0x3f) - 0x1f) + (uStack_2c + 0x20 & 0x3f)) < 0x20) {
          iVar10 = iVar10 + -1;
        }
        else {
          iVar2 = iVar10 + 1;
        }
      }
      cVar4 = '\x01';
      goto LAB_0c0b6060;
    }
    cVar4 = '\x02';
  }
  iVar1 = iVar1 + ((int)(uStack_30 + 0x3f) >> 6);
  iVar12 = iVar12 + ((int)uStack_38 >> 6);
  iVar10 = iVar10 + ((int)uStack_34 >> 6);
  iVar2 = iVar2 + ((int)(uStack_2c + 0x3f) >> 6);
LAB_0c0b6060:
  uVar5 = iVar1 - iVar12;
  iVar11 = iVar2 - iVar10;
  if (cVar4 == '\x05') {
    uVar5 = uVar5 * 3;
    uVar7 = uVar5 + 3 & 0xfffffffc;
  }
  else {
    uVar7 = uVar5;
    if (cVar4 == '\x06') {
      iVar11 = iVar11 * 3;
    }
    else if (cVar4 == '\x01') {
      uVar7 = ((int)(uVar5 + 0xf) >> 4) << 1;
    }
  }
  *(char *)((int)param_1 + 0x5e) = cVar4;
  param_1[0x19] = iVar12;
  param_1[0x1a] = iVar2;
  param_1[0x13] = iVar11;
  param_1[0x14] = uVar5;
  *(undefined2 *)(param_1 + 0x17) = 0x100;
  param_1[0x15] = uVar7;
  if ((((iVar12 + 0x8000 < 0 == SCARRY4(iVar12,0x8000)) && (iVar1 < 0x8000)) &&
      (iVar10 + 0x8000 < 0 == SCARRY4(iVar10,0x8000))) && (iVar2 < 0x8000)) {
    return 0;
  }
  return 1;
}


