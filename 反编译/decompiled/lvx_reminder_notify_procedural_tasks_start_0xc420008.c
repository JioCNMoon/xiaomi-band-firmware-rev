/* lvx_reminder_notify_procedural_tasks_start @ 0xc420008 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lvx_reminder_notify_procedural_tasks_start
               (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  
  *param_3 = unaff_r4;
  *param_4 = unaff_r4;
  if (param_1 != 0) {
    func_0x0c13904c();
    *unaff_r5 = unaff_r4;
  }
  if (*_DAT_0c420054 != 0) {
    func_0x0c4c8a84();
  }
  piVar1 = piRam0c420058;
  if (*piRam0c420058 != 0) {
    func_0x0c99fbc8();
    *piVar1 = 0;
  }
  return;
}

