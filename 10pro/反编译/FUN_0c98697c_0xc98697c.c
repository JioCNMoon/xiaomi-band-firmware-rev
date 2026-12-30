// FUN_0c98697c @ 0xc98697c  (thumb)

void FUN_0c98697c(void)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x1c) = unaff_r8;
  FUN_0c985634();
  if (unaff_r10 != 3) {
    FUN_0c130d20(4,0x2ccaabc0,0x2cb9e628,0x2cdb9c54);
  }
  func_0x0ca00e40(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xe0);
  *(undefined4 *)(unaff_r7 + 0x90) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x94) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x88) = 0x80000000;
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x80) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x74) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x7c) = unaff_r5;
  *(undefined **)(unaff_r7 + 100) = &UNK_0ca467c5;
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  FUN_0c985634();
  if (*(int *)(unaff_r7 + 0xf4) != 0) {
    FUN_0c985708(*(int *)(unaff_r7 + 0xf4),unaff_r7 + 8);
    FUN_0c985708(*(undefined4 *)(unaff_r7 + 0xf4),unaff_r7 + 0x60);
    return;
  }
  func_0x0ca00940(unaff_r7 + 8);
  func_0x0ca00940(unaff_r7 + 0x60);
  return;
}


