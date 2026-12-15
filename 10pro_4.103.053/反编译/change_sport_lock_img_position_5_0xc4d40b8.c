// change_sport_lock_img_position_5 @ 0xc4d40b8  (thumb)

void change_sport_lock_img_position_5(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x1c);
  if ((piVar3 == (int *)0x0) || (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 != 0)) {
    return;
  }
  (**(code **)(*piVar3 + 8))(piVar3);
  piVar2 = piVar3 + 2;
  if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x10))();
    return;
  }
  iVar1 = *piVar2;
  *piVar2 = iVar1 + -1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x10))();
    return;
  }
  return;
}


