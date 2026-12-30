// FUN_0c44e6cc @ 0xc44e6cc  (thumb)

void FUN_0c44e6cc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  if (unaff_r6 != 0x7fffffff) {
    *(undefined4 *)(unaff_r7 + 0x24) = param_1;
    *(undefined4 *)(unaff_r7 + 0x28) = 0x80000000;
    *(int *)(unaff_r7 + 0x2c) = unaff_r6;
    func_0x0c4c7ce0();
  }
  func_0x0c4c8930(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r7 + 0xa2) = 0x2660133;
  *(undefined4 *)(unaff_r7 + 0x88) = 0x14a;
  *(undefined **)(unaff_r7 + 0x5c) = &UNK_0c50d7a9;
  *(undefined4 *)(unaff_r7 + 0x8c) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 0x9e) = 0xa3;
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r4;
  uVar1 = iterations();
  if (unaff_r5 != 0x7fffffff) {
    *(undefined4 *)(unaff_r7 + 0x80) = 0x80000000;
    *(int *)(unaff_r7 + 0x84) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x7c) = uVar1;
    func_0x0c4c7ce0(unaff_r7 + 0x58);
  }
  return;
}


