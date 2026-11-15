// char_bar_style_set @ 0xc18d8f4  (thumb)

undefined4 char_bar_style_set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iStack_20;
  undefined4 auStack_1c [2];
  
  if (-1 < *(int *)(param_1 + 4)) {
    func_0x0c474dca();
  }
  uVar1 = func_0x0c2fe30c(param_2,param_3,param_4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = FUN_0c17fd9c(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    iStack_20 = param_1;
    piVar2 = (int *)loader_get_cur_theme_color_group_table(uVar1,auStack_1c,&iStack_20);
    if (*piVar2 == 0) {
      iVar3 = func_0x0c4916d8(0x14);
      *(int *)(iVar3 + 0x10) = iStack_20;
      trial_restore_last_wf(uVar1,auStack_1c[0],piVar2,iVar3);
    }
  }
  return *(undefined4 *)(param_1 + 4);
}


