// lvx_reminder_notify_procedural_tasks_finish_6 @ 0xc5ba6d0  (thumb)

undefined4 * lvx_reminder_notify_procedural_tasks_finish_6(undefined4 *param_1)

{
  *param_1 = 0x2cdbed68;
  if (param_1[3] == 1) {
    param_1[3] = 0;
    FUN_0c5b4824(param_1[6],0x2ce0a780);
    if (param_1[4] != 0) {
      FUN_0c5613e4();
    }
    FUN_0ca4ef40(6,0,0x2cc38ccc,0x2cc38c34,3);
  }
  if (param_1[4] != 0) {
    FUN_0c561020(param_1 + 5);
  }
  FUN_0c5b4c9c(param_1);
  FUN_0c9c1eac(param_1,0x38);
  return param_1;
}


