// draw_no_opened @ 0xc103056  (thumb)

void draw_no_opened(void)

{
  uint *unaff_r5;
  int unaff_r9;
  
  FUN_0c0fed50();
  if (*(int *)(unaff_r9 + 0x14) != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c103092 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


