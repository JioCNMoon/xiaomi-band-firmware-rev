// FUN_0c34aa82 @ 0xc34aa82  (thumb)

void FUN_0c34aa82(void)

{
  int unaff_r7;
  int unaff_r10;
  
  upper_limb_training();
  if (*(char *)(unaff_r10 + 0x1e1) == '\x01') {
    FUN_0c349a7c();
    *(byte *)(unaff_r7 + 0x30) = *(byte *)(unaff_r7 + 0x30) & 0xef;
    bobby_jump();
  }
  else {
    FUN_0c349a7c();
  }
  *(undefined4 *)(unaff_r10 + 0x158) = *(undefined4 *)(unaff_r10 + 0x160);
  *(undefined4 *)(unaff_r10 + 0x15c) = *(undefined4 *)(unaff_r10 + 0x164);
  *(char *)(unaff_r10 + 0x1e1) = *(char *)(unaff_r10 + 0x1e1) + -1;
  return;
}


