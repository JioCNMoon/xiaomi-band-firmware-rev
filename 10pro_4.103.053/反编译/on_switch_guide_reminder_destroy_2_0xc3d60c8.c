// on_switch_guide_reminder_destroy_2 @ 0xc3d60c8  (thumb)

void on_switch_guide_reminder_destroy_2(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c596998(param_2);
  iVar2 = func_0x0c5976f0(param_2);
  if (iVar1 == 7) {
    if (param_1[0x11] == iVar2) {
      FUN_0c3d5b68(param_1,1,0);
    }
    else if (param_1[0x12] == iVar2) {
      FUN_0c3d5b68(param_1,2,1);
    }
    else if ((param_1[0x10] == iVar2) && ((char)param_1[0x13] != '\0')) {
      FUN_0c3d5b68(param_1,2,0);
    }
    if (*(code **)(*param_1 + 0x1c) != (code *)0xc3d5c25) {
                    /* WARNING: Could not recover jumptable at 0x0c3d613e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x1c))(param_1);
      return;
    }
    if (param_1[0x10] != 0) {
      func_0x0c597748();
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
                    /* WARNING: Could not recover jumptable at 0x0c3d6120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 4))(param_1);
      return;
    }
  }
  return;
}


