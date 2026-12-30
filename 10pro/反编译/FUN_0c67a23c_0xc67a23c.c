// FUN_0c67a23c @ 0xc67a23c  (thumb)

void FUN_0c67a23c(void)

{
  undefined4 *puVar1;
  
  if (puRam20128d48 != (undefined4 *)0x0) {
    aod_alarm_cb();
  }
  puRam20128d48 = (undefined4 *)async_complete_screen_state_change(1,0x10);
  if (puRam20128d48 != (undefined4 *)0x0) {
    *puRam20128d48 = &UNK_0c736941;
    FUN_0c65de44();
    puVar1 = (undefined4 *)FUN_0c6560d4(4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &UNK_0c736679;
      FUN_0c65de88(puVar1,1);
    }
  }
  return;
}


