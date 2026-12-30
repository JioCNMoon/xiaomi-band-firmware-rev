// FUN_0c986e34 @ 0xc986e34  (thumb)

void FUN_0c986e34(void)

{
  undefined4 in_r3;
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0xe0) = in_r3;
  *(undefined4 *)(unaff_r7 + 0xc0) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0xc4) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0xb0) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0xd8) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0xd0) = unaff_r10;
  FUN_0c9867a4();
  FUN_0c985634(&UNK_0ca46c0d);
  func_0x0ca00e40(unaff_r7 + 0x108);
  iVar1 = *(int *)(unaff_r4 + 0x30);
  *(undefined4 *)(unaff_r7 + 0x124) = unaff_r5;
  *(int *)(unaff_r7 + 0x13c) = -iVar1;
  *(undefined4 *)(unaff_r7 + 0x134) = *(undefined4 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r7 + 300) = *(undefined4 *)(unaff_r4 + 0x18);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x118) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x11c) = unaff_r9;
  *(undefined4 *)(unaff_r7 + 0x138) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x108) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x130) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x128) = unaff_r10;
  *(undefined **)(unaff_r7 + 0x10c) = &UNK_0ca46be9;
  FUN_0c9867a4(unaff_r7 + 0x108);
  FUN_0c985634(&UNK_0ca46be9);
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


