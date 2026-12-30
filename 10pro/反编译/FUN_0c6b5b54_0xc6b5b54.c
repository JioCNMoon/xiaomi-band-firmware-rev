// FUN_0c6b5b54 @ 0xc6b5b54  (thumb)

undefined4 FUN_0c6b5b54(void)

{
  int unaff_r4;
  
  FUN_0c36f218();
  *(undefined1 *)(unaff_r4 + 0x18) = 1;
  if (*(char *)(unaff_r4 + 0x14) == '\x01') {
    *(undefined1 *)(unaff_r4 + 0x14) = 0;
    FUN_0c6b6d18();
  }
  return 4;
}


