// FUN_0c437a20 @ 0xc437a20  (thumb)

int FUN_0c437a20(void)

{
  int unaff_r5;
  int unaff_r7;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r10 == 10) {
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


