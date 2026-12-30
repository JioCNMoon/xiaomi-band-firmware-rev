// FUN_0c39f2e4 @ 0xc39f2e4  (thumb)

void FUN_0c39f2e4(int param_1)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r8;
  char in_ZR;
  
  if (in_ZR != '\0') {
    param_1 = *unaff_r8;
  }
  *(int *)(unaff_r4 + 0x25c) = unaff_r5;
  *(int *)(unaff_r4 + 0x260) = param_1;
  if ((0 < unaff_r5) && (0 < param_1)) {
    *(undefined1 *)(unaff_r4 + 0x264) = 1;
  }
  *unaff_r6 = *(undefined4 *)(unaff_r4 + 0x25c);
  *unaff_r8 = *(int *)(unaff_r4 + 0x260);
  return;
}


