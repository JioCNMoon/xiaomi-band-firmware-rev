// FUN_0c18175e @ 0xc18175e  (thumb)

int FUN_0c18175e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int aiStack_24 [2];
  undefined4 uStack_1c;
  
  *(int *)(param_2 + 0x14) = param_1;
  aiStack_24[0] = param_2;
  piVar1 = (int *)loader_get_cur_theme_color_group_table(param_1 + 0x40,&uStack_1c,aiStack_24);
  if (*piVar1 == 0) {
    iVar2 = FUN_0c4916d8(0x14);
    *(int *)(iVar2 + 0x10) = param_2;
    trial_restore_last_wf(param_1 + 0x40,uStack_1c,piVar1,iVar2);
  }
  iVar2 = aiStack_24[0];
  capture_notify(*(undefined4 *)(param_1 + 0x58),aiStack_24[0] + 0x18);
  *(int *)(iVar2 + 0x18) = iVar2;
  return iVar2;
}


