//  @ 0xc45b1de  (thumb)

undefined4 FUN_0c45b1de(void)

{
  undefined4 unaff_r4;
  uint *unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x7c) = unaff_r4;
  func_0x0c06f092(unaff_r7 + 0x40);
  if (*(int *)(unaff_r7 + 0x7c) == 0) {
    unaff_r4 = 1;
  }
  else {
    *unaff_r6 = *unaff_r6 | 4;
  }
  func_0x0c0761d8(unaff_r7 + 0x70);
  func_0x0c0761d8(unaff_r7 + 100);
  func_0x0c0761d8(unaff_r7 + 0x58);
  func_0x0c0761d8(unaff_r7 + 0x4c);
  func_0x0c0761d8(unaff_r7 + 0x40);
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    (**(code **)(unaff_r7 + 0x3c))();
  }
  return unaff_r4;
}


