// FUN_0ca74c64 @ 0xca74c64  (thumb)

void FUN_0ca74c64(uint *param_1,int param_2,int *param_3,undefined4 param_4,int param_5,uint param_6
                 ,int param_7,uint *param_8)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  
  func_0x0cbbb510(param_8,0,param_6 * 8 + 4);
  if (param_6 == 0) {
    uVar6 = *param_8;
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    piVar8 = (int *)(param_2 + -4);
    puVar1 = param_8;
    do {
      piVar8 = piVar8 + 1;
      iVar3 = *piVar8;
      iVar2 = *param_3;
      uVar6 = *puVar1;
      FUN_0ca74ad0(puVar1,param_6 + 2,param_3,param_4,iVar3);
      uVar7 = uVar7 + 1;
      FUN_0ca74ad0(puVar1,param_6 + 2,param_5,param_6,param_7 * (iVar2 * iVar3 + uVar6));
      puVar1 = puVar1 + 1;
    } while (param_6 != uVar7);
    puVar9 = (uint *)(param_5 + -4);
    puVar10 = param_1 + -1;
    param_8 = param_8 + param_6;
    uVar6 = param_8[param_6];
    puVar1 = param_8 + -1;
    uVar5 = 0;
    do {
      puVar1 = puVar1 + 1;
      puVar9 = puVar9 + 1;
      uVar4 = *puVar1 - uVar5;
      uVar7 = (uint)(uVar4 < *puVar9);
      if (*puVar1 < uVar5) {
        uVar7 = uVar7 + 1;
      }
      puVar10 = puVar10 + 1;
      *puVar10 = uVar4 - *puVar9;
      uVar5 = uVar7;
    } while (puVar1 != param_8 + (param_6 - 1));
  }
  uVar7 = (uVar6 ^ uVar7) & 0xff;
  if (param_6 == 0) {
    return;
  }
  uVar6 = -uVar7;
  uVar7 = uVar7 - 1;
  if ((param_6 - 1 < 6) || (param_1 == param_8 + 1)) {
    param_8 = param_8 + -1;
    param_1 = param_1 + -1;
    puVar1 = param_8 + param_6;
    do {
      param_8 = param_8 + 1;
      param_1 = param_1 + 1;
      *param_1 = uVar7 & *param_1 | uVar6 & *param_8;
    } while (param_8 != puVar1);
  }
  else {
    puVar1 = param_8;
    puVar9 = param_1;
    do {
      uVar5 = puVar1[1];
      *puVar9 = *puVar1 & uVar6 | uVar7 & *puVar9;
      puVar1 = puVar1 + 2;
      puVar9[1] = uVar5 & uVar6 | uVar7 & puVar9[1];
      puVar9 = puVar9 + 2;
    } while (puVar1 != param_8 + (param_6 & 0xfffffffe));
    uVar5 = param_6 & 0xfffffffe;
    if ((int)(param_6 << 0x1f) < 0) {
      param_1[uVar5] = param_8[uVar5] & uVar6 | uVar7 & param_1[uVar5];
      return;
    }
  }
  return;
}


