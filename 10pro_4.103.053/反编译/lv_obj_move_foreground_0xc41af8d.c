// lv_obj_move_foreground @ 0xc41af8d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_obj_move_foreground(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = _LAB_0c41afc4;
  param_2[2] = *(undefined4 *)(param_1 + 8);
  piVar1 = *(int **)(param_1 + 0x20);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (piVar1 == (int *)(param_1 + 0x10)) {
      param_2[8] = param_2 + 4;
                    /* WARNING: Could not recover jumptable at 0x0c41afc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0xc))();
      return;
    }
    uVar2 = (**(code **)(*piVar1 + 8))();
  }
  param_2[8] = uVar2;
  return;
}


