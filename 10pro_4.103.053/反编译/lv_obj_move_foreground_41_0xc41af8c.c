// lv_obj_move_foreground_41 @ 0xc41af8c  (thumb)

void lv_obj_move_foreground_41(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x2cdac050;
  param_2[2] = *(undefined4 *)(param_1 + 8);
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)(param_1 + 0x10)) {
      param_2[8] = param_2 + 4;
                    /* WARNING: Could not recover jumptable at 0x0c41afc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 8))();
  }
  param_2[8] = piVar1;
  return;
}


