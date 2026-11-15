// on_event @ 0xc3c3ee0  (thumb)

void on_event(void)

{
  int unaff_r4;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  *(byte *)(unaff_r6 + 0x18) = *(byte *)(unaff_r6 + 0x18) | 1;
  return;
}


