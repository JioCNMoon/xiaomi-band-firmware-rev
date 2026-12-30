// FUN_0c420fa8 @ 0xc420fa8  (thumb)

void FUN_0c420fa8(void)

{
  int iVar1;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  
  while (in_ZR == '\0') {
    iVar1 = FUN_0c3f4060();
    if (-1 < *(int *)(iVar1 + 0x18) << 9) {
      if (unaff_r9 == 1) {
        FUN_0c3f02c4();
      }
      if (*(int *)(unaff_r7 + 100) != 0) {
        FUN_0c3f02c4();
      }
    }
    unaff_r8 = unaff_r8 + 1;
    in_ZR = *(int *)(unaff_r7 + 0x34) == unaff_r8;
  }
  FUN_0c4686a4(unaff_r7 + 0x9c);
  return;
}


