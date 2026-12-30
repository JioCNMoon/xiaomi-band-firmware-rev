// FUN_0c44d6d0 @ 0xc44d6d0  (thumb)

int FUN_0c44d6d0(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  int aiStack_2c [2];
  
  uVar9 = *(undefined4 *)(param_1 + 8);
  iVar10 = *(int *)(param_1 + 0xc);
  iVar1 = lv_chart_get_point_pos_by_id(uVar9,*(undefined4 *)(iVar10 + 0x24),aiStack_2c);
  if (aiStack_2c[0] != 0) {
    iVar2 = 0;
    goto LAB_0c44d7d2;
  }
  *(int *)(iVar1 + 0x60) = param_1;
  *(undefined4 *)(iVar1 + 100) = uVar9;
  *(undefined4 *)(iVar1 + 0x68) = *param_2;
  if (param_3 != 0) {
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x400;
  }
  iVar2 = lv_chart_get_point_pos_by_id(uVar9,0x44,aiStack_2c);
  if (aiStack_2c[0] != 0) goto LAB_0c44d7d2;
  *(int *)(iVar1 + 0x80) = iVar2;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  iVar6 = 0;
  while ((iVar4 = *(int *)(iVar1 + 0x80), iVar6 < param_4 && (*(int *)(iVar4 + 0x34) == 0))) {
    iVar3 = *(int *)(param_5 + iVar6 * 8);
    bVar12 = iVar3 == 0x696e6372;
    if (bVar12) {
      iVar3 = *(int *)(param_5 + 4 + iVar6 * 8);
    }
    iVar6 = iVar6 + 1;
    if (bVar12) {
      *(int *)(iVar4 + 0x34) = iVar3;
    }
  }
  *(undefined4 *)(iVar4 + 0x3c) = 0xffffffff;
  if (*(code **)(iVar10 + 0x30) != (code *)0x0) {
    aiStack_2c[0] = (**(code **)(iVar10 + 0x30))(*param_2,iVar1,0,param_4,param_5);
  }
  *param_2 = *(undefined4 *)(iVar1 + 0x68);
  if (aiStack_2c[0] != 0) goto LAB_0c44d7d2;
  piVar11 = *(int **)(iVar1 + 0x28);
  if (piVar11 != (int *)0x0) {
    piVar8 = piVar11 + *(int *)(iVar1 + 0x24) + -1;
    piVar5 = piVar8;
    do {
      if (piVar5 < piVar11) goto LAB_0c44d78c;
      piVar7 = piVar5 + -1;
      iVar6 = *piVar5;
      piVar5 = piVar7;
    } while ((*(int *)(iVar6 + 4) != 0x756e6963) ||
            ((*(int *)(iVar6 + 8) != 0xa0003 && (*(int *)(iVar6 + 8) != 0x40000))));
    *(int *)(iVar1 + 0x5c) = iVar6;
  }
  goto LAB_0c44d7ce;
  while( true ) {
    iVar6 = *piVar8;
    piVar8 = piVar8 + -1;
    if (*(int *)(iVar6 + 4) == 0x756e6963) break;
LAB_0c44d78c:
    if (piVar8 < piVar11) goto LAB_0c44d7ce;
  }
  *(int *)(iVar1 + 0x5c) = iVar6;
LAB_0c44d7ce:
  *param_6 = iVar1;
LAB_0c44d7d2:
  if (aiStack_2c[0] != 0) {
    if (iVar1 != 0) {
      lv_style_set_prop_internal(iVar1,uVar9);
    }
    if (*(code **)(iVar10 + 0x34) != (code *)0x0) {
      (**(code **)(iVar10 + 0x34))(iVar1);
    }
    FUN_0c0b66ba(uVar9,iVar2);
    FUN_0c0b66ba(uVar9,iVar1);
    *param_6 = 0;
  }
  return aiStack_2c[0];
}


