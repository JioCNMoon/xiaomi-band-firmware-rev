// FUN_0c23c9d8 @ 0xc23c9d8  (thumb)

void FUN_0c23c9d8(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      FUN_0c06b0e8(6);
      *(undefined1 *)(*(int *)(unaff_r4 + 0x18) + unaff_r6 + 8) = *(undefined1 *)(unaff_r8 + 8);
    }
    unaff_r5 = unaff_r5 + 1;
    if (*(int *)(unaff_r4 + 0x14) + -1 <= unaff_r5) break;
    unaff_r8 = FUN_0c237528(unaff_r5);
    unaff_r6 = unaff_r5 * 0x1c;
    in_ZR = *(char *)(*(int *)(unaff_r4 + 0x18) + unaff_r6 + 8) == *(char *)(unaff_r8 + 8);
  }
  ins_text(*(undefined4 *)(unaff_r4 + 0xc));
  return;
}


