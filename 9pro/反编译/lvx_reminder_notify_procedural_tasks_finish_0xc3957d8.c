// lvx_reminder_notify_procedural_tasks_finish @ 0xc3957d8  (thumb)

void lvx_reminder_notify_procedural_tasks_finish
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  (**(code **)(*piVar1 + 0x14))
            (piVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),piVar1,param_4);
  return;
}


