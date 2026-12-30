// FUN_0c9c8c68 @ 0xc9c8c68  (thumb)

void FUN_0c9c8c68(void)

{
  uint in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  
  *(uint *)(unaff_r4 + 0x88) = in_r3 & 0xffffff;
  *(undefined4 *)(unaff_r4 + 0x8c) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x9c) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0xa0) = unaff_r9;
  *(undefined4 *)(unaff_r4 + 0xa4) = unaff_r5;
  *(char *)(unaff_r4 + 0x84) = (char)unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x94) = unaff_r10;
  connection_state_process();
  return;
}


