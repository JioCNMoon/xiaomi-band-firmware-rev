// FUN_0c6b7864 @ 0xc6b7864  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b7884: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b7888) */
/* WARNING: Removing unreachable block (ram,0x0c6b7544) */

void FUN_0c6b7864(void)

{
  iRam2012caf8 = report_screen_on_count_power_event();
  if (iRam2012caf8 == 0) {
    FUN_0c12aa44(0x2010a1f4,0x100,0x2ccd1a64);
    FUN_0c130d20(6,0x2cb7198c,0x2cb71984,0x2ccd1a7d,0x2010a1f4);
    return;
  }
  (*(code *)0x27676d)(iRam2012caf8,0,0x20f4);
  return;
}


