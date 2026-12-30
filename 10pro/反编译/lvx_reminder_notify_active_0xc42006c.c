// lvx_reminder_notify_active @ 0xc42006c  (thumb)

void lvx_reminder_notify_active(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  FUN_0c41e970();
  lvx_reminder_notify_procedural_tasks_start_specified_level();
  FUN_0c421da8(uRam2010e880,uRam2010e88c,0x200eb708,0);
  return;
}


