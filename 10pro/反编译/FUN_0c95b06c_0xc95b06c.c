// FUN_0c95b06c @ 0xc95b06c  (thumb)

void FUN_0c95b06c(void)

{
  undefined1 in_r3;
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + 0x2c4) = in_r3;
  if (*(char *)(unaff_r4 + 0x2c7) != '\0') {
    if (8 < (uint)(*(int *)(unaff_r4 + 0x26c) - *(int *)(unaff_r4 + 0x268))) {
      big_work_cb();
    }
  }
  *(undefined1 *)(unaff_r4 + 0x288) = 0;
  FUN_0c8d18c8();
  return;
}


