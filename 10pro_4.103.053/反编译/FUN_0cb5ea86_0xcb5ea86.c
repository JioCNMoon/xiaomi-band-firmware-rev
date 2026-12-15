// FUN_0cb5ea86 @ 0xcb5ea86  (thumb)

undefined4 FUN_0cb5ea86(void)

{
  undefined4 uVar1;
  int unaff_r7;
  char in_ZR;
  
  if (((in_ZR == '\0') || (*(int *)(unaff_r7 + 8) == 0)) || (*(int *)(unaff_r7 + 4) == 0)) {
    uVar1 = 4;
  }
  else {
    uVar1 = FUN_0cb5df1c(*(undefined1 *)(unaff_r7 + 0xf),*(undefined4 *)(unaff_r7 + 8),
                         *(undefined4 *)(unaff_r7 + 4));
  }
  return uVar1;
}


