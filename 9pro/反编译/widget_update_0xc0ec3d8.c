// widget_update @ 0xc0ec3d8  (thumb)

undefined4 widget_update(void)

{
  int unaff_r4;
  uint uVar1;
  int unaff_r7;
  
  func_0x0c03cc28();
  uVar1 = *(int *)(unaff_r4 + 0x20) - *(int *)(unaff_r4 + 0x24);
  if (*(uint *)(unaff_r7 + 0x10) <= uVar1) {
    uVar1 = *(uint *)(unaff_r7 + 0x10);
  }
  func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0xc),
                  *(int *)(unaff_r4 + 0x1c) + *(int *)(unaff_r4 + 0x24),uVar1);
  *(uint *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + uVar1;
  if (*(code **)(unaff_r7 + 0x14) != (code *)0x0) {
    (**(code **)(unaff_r7 + 0x14))(*(undefined4 *)(unaff_r7 + 8),uVar1);
  }
  return 0;
}


