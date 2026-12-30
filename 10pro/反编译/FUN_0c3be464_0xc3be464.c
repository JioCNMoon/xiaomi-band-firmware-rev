// FUN_0c3be464 @ 0xc3be464  (thumb)

void FUN_0c3be464(void)

{
  int in_r3;
  int unaff_r4;
  undefined4 uStack00000000;
  
  if (in_r3 << 0x1e < 0) {
    *(uint *)(unaff_r4 + 0x34) = *(uint *)(unaff_r4 + 0x34) & 0xfffffffd;
  }
  if (in_r3 << 0x1d < 0) {
    *(undefined1 *)(unaff_r4 + 0x9f) = 1;
    *(uint *)(unaff_r4 + 0x34) = *(uint *)(unaff_r4 + 0x34) | 4;
    uStack00000000 = 1;
    store_demo();
    in_r3 = *(int *)(unaff_r4 + 0x38);
  }
  if (in_r3 << 0x1c < 0) {
    *(uint *)(unaff_r4 + 0x34) = *(uint *)(unaff_r4 + 0x34) & 0xfffffff7;
  }
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  return;
}


