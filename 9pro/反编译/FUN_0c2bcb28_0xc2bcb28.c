//  @ 0xc2bcb28  (thumb)

void FUN_0c2bcb28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  *(undefined4 *)(unaff_r7 + 0x28) = param_4;
  *(undefined4 *)(unaff_r7 + 0x2c) = param_3;
  *(undefined4 *)(unaff_r7 + 0x30) = 0x44c;
  *(undefined **)(unaff_r7 + 8) = &UNK_0c33c161;
  func_0x0c1dbb58(unaff_r7 + 4);
  iVar1 = func_0x0c1bae32();
  func_0x0c1d9218(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0x30) = 0xfa;
  *(int *)(unaff_r7 + 0x24) = iVar1;
  *(int *)(unaff_r7 + 0x28) = iVar1;
  *(undefined **)(unaff_r7 + 8) = &UNK_0c33c773;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r6;
  *(int *)(unaff_r7 + 0x2c) = iVar1 + -0x46;
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c33ca19;
  func_0x0c1dbb58(unaff_r7 + 4);
  return;
}


