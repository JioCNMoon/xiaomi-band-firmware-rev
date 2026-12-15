// lvx_reminder_notify_procedural_tasks_start @ 0xc5b60d9  (thumb)

undefined4 lvx_reminder_notify_procedural_tasks_start(int param_1)

{
  int iVar1;
  int iVar2;
  
  lvx_reminder_notify_procedural_tasks_start();
  func_0x0c5b5134(param_1);
  iVar1 = param_1 + 0x5a;
  do {
    iVar2 = iVar1 + 4;
    func_0x0c5b5704(param_1 + 0x5a,iVar1);
    iVar1 = iVar2;
  } while (iVar2 != param_1 + 0x66);
  return 0;
}


