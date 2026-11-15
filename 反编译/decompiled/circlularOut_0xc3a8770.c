/* circlularOut @ 0xc3a8770 */

void circlularOut(void)

{
  int unaff_r4;
  
  *(short *)(*(int *)(unaff_r4 + 0xc) + 0x44) = *(short *)(*(int *)(unaff_r4 + 0xc) + 0x44) + 1;
  return;
}

