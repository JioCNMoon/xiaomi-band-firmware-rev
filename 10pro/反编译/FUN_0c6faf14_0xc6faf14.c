// FUN_0c6faf14 @ 0xc6faf14  (thumb)

void FUN_0c6faf14(void)

{
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  
  FUN_0c6f9f56();
  if (unaff_r8 == 0) {
    unaff_r5 = (uint)*(byte *)(unaff_r6 + unaff_r4 + -1);
  }
  if (unaff_r5 < unaff_r4) {
    *unaff_r7 = unaff_r4 - unaff_r5;
    (*(code *)0x27676d)((unaff_r4 - unaff_r5) + unaff_r6,0);
    return;
  }
  *unaff_r7 = 0;
  return;
}


