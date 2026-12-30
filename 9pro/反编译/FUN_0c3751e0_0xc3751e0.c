// FUN_0c3751e0 @ 0xc3751e0  (thumb)

void FUN_0c3751e0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  int *piStack_28;
  undefined4 auStack_24 [2];
  
LAB_0c3751ee:
  do {
    if (param_2 == param_3) {
      return;
    }
    puVar5 = param_2 + 1;
    piVar3 = (int *)*param_2;
    if (piVar3 != (int *)0x0) {
      FUN_0c373380(*(undefined4 *)(param_1 + 0x20),piVar3);
    }
    for (piVar2 = *(int **)(*(int *)(param_1 + 0x20) + 0xb8); param_2 = puVar5, piVar2 != (int *)0x0
        ; piVar2 = (int *)piVar2[3]) {
      if (piVar3 == piVar2) {
        iVar4 = *(int *)(param_1 + 0x20) + 0xbc;
        piStack_28 = piVar3;
        piVar3 = (int *)loader_get_cur_theme_color_group_table(iVar4,auStack_24,&piStack_28);
        if (*piVar3 == 0) {
          iVar1 = FUN_0c4916d8(0x14);
          *(int **)(iVar1 + 0x10) = piStack_28;
          trial_restore_last_wf(iVar4,auStack_24[0],piVar3,iVar1);
        }
        goto LAB_0c3751ee;
      }
    }
    piVar2 = *(int **)(piVar3[8] + 0x58);
    bVar6 = piVar3 == piVar2;
    if (bVar6) {
      piVar2 = (int *)0x0;
    }
    if (bVar6) {
      *(int **)(piVar3[8] + 0x58) = piVar2;
    }
    (**(code **)(*piVar3 + 4))(piVar3);
  } while( true );
}


