// FUN_0c986934 @ 0xc986934  (thumb)

void FUN_0c986934(void)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  
  func_0x0ca000c0();
  unaff_r5[2] = 2;
  *unaff_r5 = *(undefined4 *)(unaff_r7 + 0xf0);
  unaff_r5[3] = 0;
  func_0x0ca00e40(unaff_r7 + 8);
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r9;
  *(int *)(unaff_r7 + 0x3c) = -unaff_r6;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined4 **)(unaff_r7 + 0x24) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x30) = 0x80000000;
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0ca467e9;
  *(undefined4 *)(unaff_r7 + 0x28) = 0x1c05a16d;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0ca4680d;
  FUN_0c985634();
  if (unaff_r10 != 3) {
    FUN_0c130d20(4,0x2ccaabc0,0x2cb9e628,0x2cdb9c54);
  }
  func_0x0ca00e40(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xe0);
  *(undefined4 *)(unaff_r7 + 0x90) = unaff_r9;
  *(int *)(unaff_r7 + 0x94) = -unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x88) = 0x80000000;
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x80) = 0x1c05a16d;
  *(undefined **)(unaff_r7 + 0x74) = &UNK_0ca4680d;
  *(undefined4 **)(unaff_r7 + 0x7c) = unaff_r5;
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


