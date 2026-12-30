// reminder_life_resume @ 0xc421572  (FUN_0c3a2658)

void reminder_life_resume(void)

{
  int iVar1;
  
  if (iRam2010e9b4 != 0) {
    iVar1 = func_0x0c6f8960();
    if (iVar1 == 5) {
      func_0x0c4c8a30(iRam2010e9b4);
      reminder_pop_from_tray(iRam2010e9b4);
      func_0x0c4211a0();
      return;
    }
    reminder_life_push_to_tray();
  }
  return;
}


