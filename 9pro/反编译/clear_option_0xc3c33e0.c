// clear_option @ 0xc3c33e0  (thumb)

void clear_option(void)

{
  int unaff_r4;
  
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0x44) << 0x1f)) {
    if (*(char *)(unaff_r4 + 0x2a) == '\x02') {
      *(byte *)(unaff_r4 + 0x34) = *(byte *)(unaff_r4 + 0x34) | 1;
      func_0x0c1d8710();
      FUN_0c3bc9d4();
    }
    *(undefined2 *)(unaff_r4 + 0x28) = *(undefined2 *)(*(int *)(unaff_r4 + 8) + 0x12);
  }
  return;
}


