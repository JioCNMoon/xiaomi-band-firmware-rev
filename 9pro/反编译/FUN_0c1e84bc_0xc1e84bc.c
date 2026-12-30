// FUN_0c1e84bc @ 0xc1e84bc  (thumb)

void FUN_0c1e84bc(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int param_6,
                 int param_7,int param_8)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  
  puVar5 = (uint *)(param_1 + -4);
  puVar2 = (uint *)(param_2 + -4);
  puVar1 = puVar5;
  piVar3 = (int *)0x2c688bf0;
  puVar8 = (uint *)0x2c688b9c;
  piVar9 = (int *)0x2c688bd4;
  puVar11 = puVar2;
  puVar12 = (uint *)0x2c688bb8;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = ((param_6 + -1 + *puVar8) - *piVar9) / *puVar8;
    uVar10 = *puVar12;
    uVar7 = (param_7 + -1 + uVar10) - *piVar3;
    puVar11 = puVar11 + 1;
    *puVar11 = uVar7 / uVar10;
    uVar6 = *puVar1;
    if (uVar6 == 0) {
      *puVar11 = 0;
    }
    else if (uVar7 < uVar10) {
      uVar6 = 0;
    }
    *puVar1 = uVar6;
    piVar3 = piVar3 + 1;
    puVar8 = puVar8 + 1;
    piVar9 = piVar9 + 1;
    puVar12 = puVar12 + 1;
  } while (puVar1 != (uint *)(param_1 + 0x18));
  *param_5 = 0;
  *param_4 = 0;
  *param_3 = 0;
  piVar3 = param_3;
  do {
    puVar5 = puVar5 + 1;
    piVar9 = piVar3 + 1;
    if (*puVar5 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = puVar2[1];
      if (uVar6 != 0) {
        uVar6 = (param_8 * *puVar5 + 7 >> 3) * uVar6 + uVar6;
      }
    }
    *piVar9 = uVar6 + *piVar3;
    puVar2 = puVar2 + 1;
    iVar4 = *param_4;
    param_4 = param_4 + 1;
    *param_4 = *puVar2 * (param_8 * *puVar5 + 7 >> 3) + iVar4;
    iVar4 = *param_5;
    param_5 = param_5 + 1;
    *param_5 = iVar4 + (*puVar2 * param_8 * *puVar5 + 7 >> 3);
    piVar3 = piVar9;
  } while (piVar9 != param_3 + 7);
  return;
}


