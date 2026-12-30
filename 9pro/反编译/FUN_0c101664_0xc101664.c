// FUN_0c101664 @ 0xc101664  (thumb)

void FUN_0c101664(void)

{
  undefined1 in_r3;
  uint *unaff_r5;
  int unaff_r8;
  int unaff_r10;
  
  *(undefined1 *)(unaff_r8 + 8) = in_r3;
  if (unaff_r10 != 0) {
    FUN_0c0fdb3c();
  }
                    /* WARNING: Could not emulate address calculation at 0x0c101692 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


