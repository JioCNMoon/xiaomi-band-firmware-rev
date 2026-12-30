// FUN_0c1e965c @ 0xc1e965c  (thumb)

void FUN_0c1e965c(void)

{
  undefined2 in_r3;
  int unaff_r5;
  int unaff_r7;
  undefined2 unaff_r10;
  
  *(undefined2 *)(unaff_r7 + 0x36) = in_r3;
  *(undefined2 *)(unaff_r7 + 0x30) = unaff_r10;
  FUN_0c1c3df4(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0x60) = 0x1000000;
  *(undefined1 *)(unaff_r7 + 0x6d) = *(undefined1 *)(unaff_r5 + 0x24);
  *(byte *)(unaff_r7 + 0x6e) =
       *(byte *)(unaff_r7 + 0x6e) & 0xf0 |
       (byte)(((uint)*(byte *)(unaff_r5 + 0x28) << 0x1a) >> 0x1d);
  (**(code **)(*(int *)(unaff_r7 + 0x20) + 4))();
  FUN_0c1c6378();
  return;
}


