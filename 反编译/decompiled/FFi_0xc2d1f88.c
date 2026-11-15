/* FFi @ 0xc2d1f88 */

void FFi(void)

{
  int in_r3;
  int unaff_r5;
  int unaff_r6;
  
  *(int *)(unaff_r5 + 0x6c) = in_r3 + -1;
  func_0x0c2d1c64();
  if (*(int *)(unaff_r5 + 100) != 0) {
    (**(code **)(*(int *)(unaff_r6 + 0x44) + 0x18))();
  }
  return;
}

