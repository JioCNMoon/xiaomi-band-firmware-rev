// lv_event_get_self_size_info @ 0xc0b6c44  (thumb)

int lv_event_get_self_size_info(undefined4 *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int aiStack_2c [2];
  
  aiStack_2c[0] = 0;
  if ((param_1 == (undefined4 *)0x0) || (iVar4 = *param_3, iVar4 == 0)) {
    return 6;
  }
  uVar5 = *(undefined4 *)(iVar4 + 100);
  piVar1 = (int *)lv_chart_get_point_pos_by_id(uVar5,*param_1,aiStack_2c);
  if (aiStack_2c[0] == 0) {
    iVar2 = param_3[1];
    iVar3 = param_3[2];
    *piVar1 = *param_3;
    piVar1[1] = iVar2;
    piVar1[2] = iVar3;
    piVar1[3] = (int)param_1;
    if (((code *)param_1[1] == (code *)0x0) ||
       (aiStack_2c[0] = (*(code *)param_1[1])(piVar1,param_2), aiStack_2c[0] == 0)) {
      iVar2 = FUN_0c0b6396(uVar5,4,*(int *)(iVar4 + 0x24),*(int *)(iVar4 + 0x24) + 1,
                           *(undefined4 *)(iVar4 + 0x28),aiStack_2c);
      *(int *)(iVar4 + 0x28) = iVar2;
      if (aiStack_2c[0] == 0) {
        iVar3 = *(int *)(iVar4 + 0x24);
        *(int *)(iVar4 + 0x24) = iVar3 + 1;
        *(int **)(iVar2 + iVar3 * 4) = piVar1;
        goto LAB_0c0b6cc6;
      }
    }
    FUN_0c0b6c28(piVar1);
    piVar1 = (int *)0x0;
  }
LAB_0c0b6cc6:
  if (param_4 != (int *)0x0) {
    *param_4 = (int)piVar1;
  }
  return aiStack_2c[0];
}


