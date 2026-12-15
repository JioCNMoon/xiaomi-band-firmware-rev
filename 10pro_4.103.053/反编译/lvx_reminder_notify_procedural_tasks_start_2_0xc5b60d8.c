// lvx_reminder_notify_procedural_tasks_start_2 @ 0xc5b60d8  (thumb)

undefined4 lvx_reminder_notify_procedural_tasks_start_2(int param_1)

{
  int iVar1;
  int iVar2;
  
  lvx_reminder_notify_procedural_tasks_start();
  FUN_0c5b5134(param_1);
  iVar1 = param_1 + 0x5a;
  do {
    iVar2 = iVar1 + 4;
    FUN_0c5b5704(param_1 + 0x5a,iVar1);
    iVar1 = iVar2;
  } while (iVar2 != param_1 + 0x66);
  return 0;
}


