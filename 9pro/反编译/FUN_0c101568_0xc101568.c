// FUN_0c101568 @ 0xc101568  (thumb)

void FUN_0c101568(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r7;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(param_3 + 0x30);
  if (unaff_r4 != 0) {
    if (*(char *)(param_3 + 7) == '\0') {
      if (*(uint **)(param_3 + 0x34) == unaff_r5) {
        FUN_0c0fdc5c();
      }
    }
    else {
      unaff_r4 = 0;
    }
    *(undefined4 *)(unaff_r9 + 0x14) = 1;
    if (unaff_r4 != 0) {
      FUN_0c0fdb3c();
    }
  }
                    /* WARNING: Could not emulate address calculation at 0x0c1015a6 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*unaff_r5 & 0x7f) * 4 + 0x2c64b71c))();
  return;
}


