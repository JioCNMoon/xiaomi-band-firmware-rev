// on_switch_guide_reminder_create @ 0xc3d5c24  (thumb)

void on_switch_guide_reminder_create(int *param_1)

{
  if (param_1[0x10] != 0) {
    func_0x0c597748();
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
                    /* WARNING: Could not recover jumptable at 0x0c3d5c46. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 4))(param_1);
    return;
  }
  return;
}


