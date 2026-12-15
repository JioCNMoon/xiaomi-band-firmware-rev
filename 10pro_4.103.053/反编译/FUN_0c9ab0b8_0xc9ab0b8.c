// FUN_0c9ab0b8 @ 0xc9ab0b8  (thumb)

undefined4 FUN_0c9ab0b8(void)

{
  int unaff_r6;
  
  FUN_0c9a8814();
  *(undefined1 *)(unaff_r6 + 0x13c) = 0;
  *(undefined2 *)(unaff_r6 + 0x134) = 0;
  if (*(char *)(unaff_r6 + 0x1cf) != '\x01') {
    FUN_0c9ab0fc(0x2011f320);
    *(undefined4 *)(unaff_r6 + 0x140) = 0;
    *(char *)(unaff_r6 + 0x1cf) = *(char *)(unaff_r6 + 0x1cf) + '\x01';
    FUN_0c9a9bd4(0);
  }
  return 1;
}


