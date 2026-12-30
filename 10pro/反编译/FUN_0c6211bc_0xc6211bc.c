// FUN_0c6211bc @ 0xc6211bc  (thumb)

void FUN_0c6211bc(void)

{
  int *unaff_r4;
  byte unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  
  FUN_0c614648();
  if (unaff_r4[5] != 0) {
    unaff_r6 = *unaff_r4 + (unaff_r5 + 1) * 0x10;
  }
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    *unaff_r4 = *unaff_r4 + (*(int *)(unaff_r7 + 0x24) + unaff_r4[6]) * -0x10;
  }
  *(int *)(unaff_r11 + 0xc) = unaff_r6 + *(int *)(unaff_r7 + 0x28) * 0x10;
  FUN_0c612970();
  return;
}


