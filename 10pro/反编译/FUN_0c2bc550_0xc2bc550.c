// FUN_0c2bc550 @ 0xc2bc550  (thumb)

void FUN_0c2bc550(void)

{
  uint in_r3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  
  if (in_r3 < unaff_r8) {
    FUN_0c2be274();
    unaff_r10 = 1;
  }
  if ((0x10 < unaff_r6) || (-1 < (int)((0x10116U >> (unaff_r6 & 0xff)) << 0x1f))) {
    FUN_0c2be274();
    unaff_r10 = 1;
  }
  if (6 < unaff_r9) goto LAB_0c2bc608;
  if ((unaff_r9 & 0xfffffffb) == 1) goto LAB_0c2bc608;
  if (unaff_r9 == 3) {
    if (8 < (int)unaff_r6) goto LAB_0c2bc5ca;
  }
  else if (((int)((0x54U >> (unaff_r9 & 0xff)) << 0x1f) < 0) && ((int)unaff_r6 < 8)) {
LAB_0c2bc5ca:
    FUN_0c2be274();
    goto LAB_0c2bc5d2;
  }
  do {
    if (1 < *(int *)(unaff_r7 + 0x2c)) {
      FUN_0c2be274();
      unaff_r10 = 1;
    }
    if (*(int *)(unaff_r7 + 0x30) == 0) {
      if (*(int *)(unaff_r5 + 0xa0) << 0x13 < 0) {
        if (*(int *)(unaff_r5 + 0x280) != 0) {
          FUN_0c2be274();
          goto LAB_0c2bc5e0;
        }
        if (unaff_r4 != 0) {
LAB_0c2bc5f0:
          FUN_0c2be274();
          if (*(int *)(unaff_r5 + 0xa0) << 0x13 < 0) {
            FUN_0c2be274();
          }
          goto LAB_0c2bc600;
        }
      }
      else {
LAB_0c2bc5e0:
        if (unaff_r4 != 0) {
LAB_0c2bc5e4:
          if ((((-1 < *(int *)(unaff_r5 + 0x280) << 0x1d) || (unaff_r4 != 0x40)) ||
              (*(int *)(unaff_r5 + 0xa0) << 0x13 < 0)) ||
             (unaff_r9 = unaff_r9 & 0xfffffffb, unaff_r9 != 2)) goto LAB_0c2bc5f0;
        }
      }
      if (unaff_r10 == 0) {
        return;
      }
    }
    else {
      FUN_0c2be274();
      if (*(int *)(unaff_r5 + 0xa0) << 0x13 < 0) {
        if (*(int *)(unaff_r5 + 0x280) != 0) {
          FUN_0c2be274();
          goto joined_r0x0c2bc650;
        }
        if (unaff_r4 != 0) goto LAB_0c2bc5f0;
      }
      else {
joined_r0x0c2bc650:
        if (unaff_r4 != 0) {
          unaff_r10 = 1;
          goto LAB_0c2bc5e4;
        }
      }
    }
LAB_0c2bc600:
    FUN_0c2be4d4();
LAB_0c2bc608:
    FUN_0c2be274();
LAB_0c2bc5d2:
    unaff_r10 = 1;
  } while( true );
}


