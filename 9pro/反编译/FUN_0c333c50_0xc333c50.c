// FUN_0c333c50 @ 0xc333c50  (thumb)

void FUN_0c333c50(void)

{
  undefined4 *in_r3;
  int unaff_r4;
  int unaff_r5;
  
  *(undefined4 *)(unaff_r4 + 4) = **(undefined4 **)*in_r3;
  FUN_0c30e976(unaff_r5 + 0x20);
  if (*(int *)(unaff_r5 + 0x20) == unaff_r4) {
    FUN_0c333bbc(unaff_r5 + 0x10);
  }
  else {
    FUN_0c070790(*(undefined4 *)(unaff_r4 + 8));
    FUN_0c070790(unaff_r4 + -4);
  }
  return;
}


