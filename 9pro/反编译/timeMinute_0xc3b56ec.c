// timeMinute @ 0xc3b56ec  (thumb)

void timeMinute(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int unaff_r4;
  int unaff_r6;
  
  *(undefined1 *)(*(int *)(unaff_r4 + 0x6c) + unaff_r6 * 0x10 + 8) = param_3;
  *(undefined1 *)(*(int *)(unaff_r4 + 0x6c) + unaff_r6 * 0x10 + 9) = param_3;
  *(short *)(unaff_r4 + 0x74) = (short)unaff_r6;
  return;
}


