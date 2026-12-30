// FUN_0c66ac98 @ 0xc66ac98  (thumb)

undefined4 FUN_0c66ac98(void)

{
  int unaff_r4;
  
  FUN_0c6608d8(*(undefined4 *)(unaff_r4 + 0x20));
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  if (*(char *)(unaff_r4 + 0x4c) != '@') {
    return 1;
  }
  if (*(int *)(unaff_r4 + 0x54) != 0) {
    FUN_0c6608d8();
  }
  *(undefined4 *)(unaff_r4 + 0x54) = 0;
  return 1;
}


