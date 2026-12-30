// FUN_0c66f808 @ 0xc66f808  (thumb)

void FUN_0c66f808(void)

{
  int in_r3;
  int unaff_r4;
  uint in_lr;
  
  if (*(ushort *)(in_r3 + 0xa2) < in_lr) {
    *(undefined1 *)(in_r3 + 1) = 0x12;
    return;
  }
  if (unaff_r4 != 0) {
    *(undefined1 *)(in_r3 + 1) = 0x11;
    return;
  }
  *(undefined1 *)(in_r3 + 1) = 0x13;
  return;
}


