// lvx_reminder_notify_active @ 0xc42006c  (FUN_0c3a2658)

void lvx_reminder_notify_active(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  create_slot_group_config_obj();
  lvx_reminder_notify_procedural_tasks_start_specified_level();
  func_0x0c421da8(uRam2010e880,uRam2010e88c,0x200eb708,0);
  return;
}


