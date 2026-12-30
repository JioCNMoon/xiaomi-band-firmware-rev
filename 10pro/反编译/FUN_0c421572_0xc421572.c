// FUN_0c421572 @ 0xc421572  (thumb)

void FUN_0c421572(void)

{
  int iVar1;
  
  if (iRam2010e9b4 != 0) {
    iVar1 = FUN_0c6f8960();
    if (iVar1 == 5) {
      func_0x0c4c8a30(iRam2010e9b4);
      reminder_pop_from_tray(iRam2010e9b4);
      FUN_0c4211a0();
      return;
    }
    reminder_life_push_to_tray();
  }
  return;
}


