// FUN_0c9869ac @ 0xc9869ac  (thumb)

void FUN_0c9869ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0x88) = param_4;
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x80) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x74) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x7c) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 100) = param_1;
  *(undefined4 *)(unaff_r7 + 0x70) = param_3;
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


