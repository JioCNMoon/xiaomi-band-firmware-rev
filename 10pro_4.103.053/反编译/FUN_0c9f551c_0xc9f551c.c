// FUN_0c9f551c @ 0xc9f551c  (thumb)

uint FUN_0c9f551c(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar1 = param_1 + 0x30;
  FUN_0ca42108(iVar1,*(undefined4 *)(param_1 + 0x3c),aiStack_2c,4);
  iVar4 = aiStack_2c[0] - *(int *)(param_2 + 0x3c);
  if (iVar4 < 1) {
    uVar7 = *(uint *)(param_2 + 0x28);
    uVar3 = *(uint *)(param_2 + 0x34);
  }
  else {
    uVar3 = *(uint *)(param_2 + 0x34);
    uVar7 = *(uint *)(param_1 + 0x3c) >> 2;
    *(uint *)(param_2 + 0x28) = uVar7;
    if (uVar3 == 0xffffffff) {
      iVar4 = aiStack_2c[0] + -1;
    }
    else {
      iVar4 = uVar3 * ((iVar4 - (*(uint *)(param_1 + 0x14) >> 1)) / uVar3) +
              *(int *)(param_2 + 0x3c);
    }
    *(int *)(param_2 + 0x3c) = iVar4;
  }
  uVar2 = *(uint *)(param_1 + 8);
  uVar9 = (*(uint *)(param_1 + 0x38) >> 2) - uVar7;
  uVar10 = uVar9 * uVar2;
  if (param_4 <= uVar10 && uVar10 - param_4 != 0) {
    uVar9 = param_4 / uVar2;
    uVar10 = uVar9 * uVar2;
  }
  uVar8 = *(uint *)(param_1 + 0x38) >> 2;
  if (uVar3 == 0xffffffff) {
    if (param_3 != 0) {
      uVar10 = FUN_0ca42108(param_1 + 0x44,uVar7 * uVar2,param_3,uVar10);
      uVar7 = *(uint *)(param_2 + 0x28);
    }
    *(uint *)(param_2 + 0x28) = uVar7 + uVar9;
    FUN_0ca42108(iVar1,(uVar7 + uVar9 + -1) * 4,param_2 + 0x3c,4);
    return uVar10;
  }
  iVar4 = uVar7 * 4;
  FUN_0ca42108(iVar1,iVar4,&iStack_30,4);
  if (uVar8 == uVar7) {
    uVar3 = 0;
    iVar6 = *(int *)(param_2 + 0x3c);
  }
  else if (param_3 == 0) {
    uVar3 = 0;
    do {
      iVar4 = iVar4 + 4;
      uVar9 = uVar7 + 1;
      if (*(int *)(param_1 + 0x38) == iVar4) {
        aiStack_2c[0] = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x20);
      }
      else {
        FUN_0ca42108(iVar1,iVar4,aiStack_2c,4);
      }
      iVar5 = *(int *)(param_2 + 0x34) + *(int *)(param_2 + 0x3c);
      iVar6 = *(int *)(param_2 + 0x3c);
      if (-1 < iStack_30 + iVar5 * -2 + aiStack_2c[0]) {
        iVar6 = *(int *)(param_1 + 8);
        *(uint *)(param_2 + 0x28) = uVar9;
        uVar3 = uVar3 + iVar6;
        *(int *)(param_2 + 0x3c) = iVar5;
        iVar6 = iVar5;
        if (uVar10 <= uVar3) goto LAB_0c9f5628;
      }
      uVar7 = uVar9;
      iStack_30 = aiStack_2c[0];
    } while (uVar8 != uVar9);
  }
  else {
    uVar3 = 0;
    do {
      uVar9 = uVar7 + 1;
      if (*(int *)(param_1 + 0x38) == uVar9 * 4) {
        aiStack_2c[0] = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x14);
      }
      else {
        FUN_0ca42108(iVar1,uVar9 * 4,aiStack_2c,4);
      }
      iVar5 = *(int *)(param_2 + 0x3c);
      if (-1 < iStack_30 + (iVar5 + *(int *)(param_2 + 0x34)) * -2 + aiStack_2c[0]) {
        iVar4 = FUN_0ca42108(param_1 + 0x44,*(int *)(param_1 + 8) * uVar7,param_3 + uVar3);
        uVar3 = uVar3 + iVar4;
        iVar5 = *(int *)(param_2 + 0x3c) + *(int *)(param_2 + 0x34);
        *(uint *)(param_2 + 0x28) = uVar9;
        *(int *)(param_2 + 0x3c) = iVar5;
        if (uVar10 <= uVar3) goto LAB_0c9f5628;
      }
      iVar6 = iVar5;
      uVar7 = uVar9;
      iStack_30 = aiStack_2c[0];
    } while (uVar8 != uVar9);
  }
LAB_0c9f56da:
  uVar7 = *(int *)(param_1 + 0x20) - iVar6;
  if (0 < (int)uVar7) {
    uVar9 = *(uint *)(param_2 + 0x34);
    uVar10 = *(uint *)(param_1 + 0x14) >> 1;
    if ((uVar9 == 0xffffffff) || (uVar9 - uVar10 <= uVar7)) {
      *(uint *)(param_2 + 0x3c) = uVar9 * ((uVar7 + uVar10) / uVar9) + iVar6;
      return uVar3;
    }
  }
  return uVar3;
LAB_0c9f5628:
  iVar6 = iVar5;
  if (uVar8 != uVar7) {
    return uVar3;
  }
  goto LAB_0c9f56da;
}


