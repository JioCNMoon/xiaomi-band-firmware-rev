// FUN_0c823ec8 @ 0xc823ec8  (thumb)

void FUN_0c823ec8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  piVar8 = *(int **)(param_2 + 8);
  piVar1 = (int *)report_screen_on_count_power_event(0x10);
  iVar2 = piVar8[1];
  iVar4 = piVar8[2];
  iVar6 = piVar8[3];
  *piVar1 = *piVar8;
  piVar1[1] = iVar2;
  piVar1[2] = iVar4;
  piVar1[3] = iVar6;
  *(int **)(param_1 + 8) = piVar1;
  piVar8 = *(int **)(param_2 + 8);
  iVar2 = *piVar8;
  if (piVar8[1] < 1) {
    iVar4 = 0;
  }
  else {
    if (iVar2 == 0) {
      *piVar1 = 0;
      iVar2 = piVar8[2];
      iVar4 = piVar8[3];
      goto joined_r0x0c823f80;
    }
    iVar9 = piVar8[1] * 0x1c;
    iVar4 = report_screen_on_count_power_event(iVar9);
    iVar6 = 0;
    do {
      puVar10 = (undefined4 *)(iVar4 + iVar6);
      puVar11 = (undefined4 *)(iVar2 + iVar6);
      uVar3 = puVar11[1];
      uVar5 = puVar11[2];
      uVar7 = puVar11[3];
      *puVar10 = *puVar11;
      puVar10[1] = uVar3;
      puVar10[2] = uVar5;
      puVar10[3] = uVar7;
      iVar6 = iVar6 + 0x1c;
      uVar3 = puVar11[5];
      uVar5 = puVar11[6];
      puVar10[4] = puVar11[4];
      puVar10[5] = uVar3;
      puVar10[6] = uVar5;
    } while (iVar6 != iVar9);
  }
  *piVar1 = iVar4;
  iVar2 = piVar8[2];
  iVar4 = piVar8[3];
joined_r0x0c823f80:
  if (iVar4 < 1) {
    piVar1[2] = 0;
    return;
  }
  if (iVar2 == 0) {
    piVar1[2] = 0;
    return;
  }
  iVar6 = report_screen_on_count_power_event(iVar4 * 0x1c);
  iVar9 = 0;
  do {
    puVar10 = (undefined4 *)(iVar6 + iVar9);
    puVar11 = (undefined4 *)(iVar2 + iVar9);
    uVar3 = puVar11[1];
    uVar5 = puVar11[2];
    uVar7 = puVar11[3];
    *puVar10 = *puVar11;
    puVar10[1] = uVar3;
    puVar10[2] = uVar5;
    puVar10[3] = uVar7;
    iVar9 = iVar9 + 0x1c;
    uVar3 = puVar11[5];
    uVar5 = puVar11[6];
    puVar10[4] = puVar11[4];
    puVar10[5] = uVar3;
    puVar10[6] = uVar5;
  } while (iVar4 * 0x1c - iVar9 != 0);
  piVar1[2] = iVar6;
  return;
}


