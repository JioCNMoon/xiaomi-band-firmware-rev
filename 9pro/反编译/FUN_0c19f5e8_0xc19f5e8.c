// FUN_0c19f5e8 @ 0xc19f5e8  (thumb)

void FUN_0c19f5e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *piStack_28;
  undefined4 auStack_24 [2];
  
  piStack_28 = (int *)0x0;
  piVar3 = *(int **)(param_1 + 0x1c);
  while (piVar3 != (int *)(param_1 + 0x20)) {
    piVar2 = (int *)piVar3[4];
    if ((*piVar2 == param_2) && (piVar2[1] == param_3)) goto LAB_0c19f65e;
    piVar2 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar5 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar5);
    }
    else {
      do {
        piVar3 = piVar2;
        piVar2 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  piStack_28 = (int *)switch_watchface_dial(1,0xc);
  *piStack_28 = param_2;
  piStack_28[1] = param_3;
  piVar3 = (int *)loader_get_cur_theme_color_group_table(param_1 + 0x1c,auStack_24,&piStack_28);
  if (*piVar3 == 0) {
    iVar1 = FUN_0c4916d8(0x14);
    *(int **)(iVar1 + 0x10) = piStack_28;
    trial_restore_last_wf(param_1 + 0x1c,auStack_24[0],piVar3,iVar1);
  }
  FUN_0c18795c(param_1,param_2,0,0,param_3);
  piVar2 = piStack_28;
LAB_0c19f65e:
  piStack_28 = piVar2;
  *(char *)(piStack_28 + 2) = (char)piStack_28[2] + '\x01';
  return;
}


