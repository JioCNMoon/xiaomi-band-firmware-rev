// FUN_0c6b864c @ 0xc6b864c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b867c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b7884: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b8680) */
/* WARNING: Removing unreachable block (ram,0x0c6b7860) */
/* WARNING: Removing unreachable block (ram,0x0c6b787e) */
/* WARNING: Removing unreachable block (ram,0x0c6b7870) */
/* WARNING: Removing unreachable block (ram,0x0c6b7888) */
/* WARNING: Removing unreachable block (ram,0x0c6b7544) */

void FUN_0c6b864c(void)

{
  undefined4 in_r3;
  
  FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1a9c,0x200e0db0,in_r3);
  iRam2012cb00 = report_screen_on_count_power_event(0x32c);
  if (iRam2012cb00 == 0) {
    FUN_0c12aa44(0x2010a1f4,0x100,0x2ccd1aaa);
    FUN_0c130d20(6,0x2cb7198c,0x2cb71984,0x2ccd1a7d,0x2010a1f4);
    return;
  }
  (*(code *)0x27676d)(iRam2012cb00,0,0x32c);
  return;
}


