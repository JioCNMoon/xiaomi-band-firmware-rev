/* ts_upgrade_firmware @ 0xc3a72c0 */

void ts_upgrade_firmware(void)

{
  undefined1 in_r3;
  int unaff_r4;
  int unaff_r9;
  undefined4 in_cr2;
  
  coprocessor_loadlong(3,in_cr2,unaff_r9 + -4);
  *(undefined1 *)(unaff_r4 + 0x18) = in_r3;
  return;
}

