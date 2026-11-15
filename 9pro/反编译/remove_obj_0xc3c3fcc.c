// remove_obj @ 0xc3c3fcc  (thumb)

void remove_obj(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (unaff_r5 == 7) {
    *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  }
  *(byte *)(unaff_r6 + 0x18) = *(byte *)(unaff_r6 + 0x18) | 1;
  return;
}


