// FUN_0c2bc610 @ 0xc2bc610  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2bc5bc) */

void FUN_0c2bc610(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  uint unaff_r9;
  
  do {
    if (1 < *(int *)(unaff_r7 + 0x2c)) {
      FUN_0c2be274();
    }
    if (*(int *)(unaff_r7 + 0x30) == 0) {
      if (*(int *)(unaff_r5 + 0xa0) << 0x13 < 0) {
        if (*(int *)(unaff_r5 + 0x280) != 0) {
          FUN_0c2be274();
          goto joined_r0x0c2bc650;
        }
        if (unaff_r4 == 0) goto LAB_0c2bc600;
LAB_0c2bc5f0:
        FUN_0c2be274();
        if (*(int *)(unaff_r5 + 0xa0) << 0x13 < 0) {
          FUN_0c2be274();
        }
      }
      else {
joined_r0x0c2bc650:
        if (unaff_r4 != 0) {
LAB_0c2bc5e4:
          if ((((-1 < *(int *)(unaff_r5 + 0x280) << 0x1d) || (unaff_r4 != 0x40)) ||
              (*(int *)(unaff_r5 + 0xa0) << 0x13 < 0)) ||
             (unaff_r9 = unaff_r9 & 0xfffffffb, unaff_r9 != 2)) goto LAB_0c2bc5f0;
        }
      }
    }
    else {
      FUN_0c2be274();
      if (-1 < *(int *)(unaff_r5 + 0xa0) << 0x13) goto joined_r0x0c2bc650;
      if (*(int *)(unaff_r5 + 0x280) != 0) {
        FUN_0c2be274();
        if (unaff_r4 == 0) goto LAB_0c2bc600;
        goto LAB_0c2bc5e4;
      }
      if (unaff_r4 != 0) goto LAB_0c2bc5f0;
    }
LAB_0c2bc600:
    FUN_0c2be4d4();
    FUN_0c2be274();
  } while( true );
}


