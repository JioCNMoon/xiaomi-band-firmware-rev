// add_section @ 0xc18e084  (thumb)

undefined4 add_section(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 auStack_1c [2];
  int iStack_18;
  undefined4 uStack_14;
  
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x3b8);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    auStack_1c[0] = param_2;
    iStack_18 = param_1;
    uVar1 = func_0x0c19c658(iVar3 + 0x13c,auStack_1c);
    piVar2 = (int *)loader_get_cur_theme_color_group_table(uVar1,&uStack_14,&iStack_18);
    if (*piVar2 == 0) {
      iVar3 = func_0x0c4916d8(0x14);
      *(int *)(iVar3 + 0x10) = iStack_18;
      trial_restore_last_wf(uVar1,uStack_14,piVar2,iVar3);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


