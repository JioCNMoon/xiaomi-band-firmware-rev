// load_data_slot_from_file @ 0xc181bea  (thumb)

undefined4 load_data_slot_from_file(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int aiStack_24 [2];
  undefined4 auStack_1c [2];
  
  *(int *)(param_2 + 4) = param_1;
  aiStack_24[0] = param_2;
  piVar1 = (int *)loader_get_cur_theme_color_group_table(param_1 + 0x10,auStack_1c,aiStack_24);
  if (*piVar1 == 0) {
    iVar2 = func_0x0c4916d8(0x14);
    *(int *)(iVar2 + 0x10) = param_2;
    trial_restore_last_wf(param_1 + 0x10,auStack_1c[0],piVar1,iVar2);
  }
  return 1;
}


