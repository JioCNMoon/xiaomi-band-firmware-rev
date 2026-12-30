// FUN_0c4379e4 @ 0xc4379e4  (thumb)

int FUN_0c4379e4(void)

{
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r10 == 4) {
      unaff_r5 = unaff_r5 + 0x1f;
    }
    else if (unaff_r10 == 5) {
      unaff_r5 = unaff_r5 + 0x3d;
    }
    else if (unaff_r10 == 6) {
      unaff_r5 = unaff_r5 + 0x5c;
    }
    else if (unaff_r10 == 7) {
      unaff_r5 = unaff_r5 + 0x7a;
    }
    else if (unaff_r10 == 8) {
      unaff_r5 = unaff_r5 + 0x99;
    }
    else if (unaff_r10 == 9) {
      unaff_r5 = unaff_r5 + 0xb8;
    }
    else if (unaff_r10 == 10) {
      unaff_r5 = unaff_r5 + 0xd6;
    }
    else if (unaff_r10 == 0xc) {
      unaff_r5 = unaff_r5 + 0x113;
    }
    else {
      unaff_r5 = unaff_r5 + 0xf5;
    }
  }
  return unaff_r5 + *(int *)(unaff_r7 + 0x34);
}


