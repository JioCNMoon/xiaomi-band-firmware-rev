// FUN_0c986e90 @ 0xc986e90  (thumb)

void FUN_0c986e90(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x10c) = unaff_r5;
  FUN_0c9867a4();
  FUN_0c985634();
  if (*(int *)(unaff_r4 + 0x34) != 0) {
    FUN_0c985708(*(int *)(unaff_r4 + 0x34),unaff_r7 + 0xb0);
    FUN_0c985708(*(undefined4 *)(unaff_r4 + 0x34),unaff_r7 + 0x108);
    FUN_0c985708(*(undefined4 *)(unaff_r4 + 0x34),unaff_r7 + 0x58);
    FUN_0c985708(*(undefined4 *)(unaff_r4 + 0x34));
    return;
  }
  func_0x0ca00940(unaff_r7 + 0xb0);
  func_0x0ca00940(unaff_r7 + 0x108);
  func_0x0ca00940(unaff_r7 + 0x58);
  func_0x0ca00940();
  return;
}


