// FUN_0c4571e0 @ 0xc4571e0  (thumb)

void FUN_0c4571e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar2;
  undefined4 unaff_r6;
  undefined4 uVar3;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int iVar4;
  undefined4 in_r12;
  undefined4 in_lr;
  
  iVar4 = unaff_r4;
  if (unaff_r11 <= unaff_r8) {
    *(int *)(unaff_r7 + 0xc) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x10) = in_r12;
    *(undefined4 *)(unaff_r7 + 0x14) = param_3;
    *(undefined4 *)(unaff_r7 + 0x18) = in_lr;
    *(undefined **)(unaff_r7 + 0x30) = &UNK_0c516a91;
    *(undefined4 *)(unaff_r7 + 0x20) = param_1;
    *(undefined **)(unaff_r7 + 0x28) = &UNK_0c5168e1;
    *(undefined **)(unaff_r7 + 0x2c) = &UNK_0c516ac5;
    do {
      iVar1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 0x34),unaff_r11);
      uVar2 = **(undefined4 **)(iVar1 + 0x18);
      uVar3 = (*(undefined4 **)(iVar1 + 0x18))[1];
      *(undefined4 *)(unaff_r7 + 100) = unaff_r5;
      *(int *)(unaff_r7 + 0x38) = iVar1;
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x5c) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x60) = 0x80000000;
      *(int *)(unaff_r7 + 0x4c) = unaff_r4;
      func_0x0c4c7ce0(unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x28);
      *(undefined4 *)(unaff_r7 + 0x5c) = uVar3;
      *(undefined4 *)(unaff_r7 + 0x60) = 0x80000000;
      *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r7 + 100) = unaff_r6;
      func_0x0c4c7ce0(unaff_r7 + 0x38);
      unaff_r11 = unaff_r11 + 1;
      iVar4 = iVar4 + 1;
      unaff_r5 = uVar2;
      unaff_r6 = uVar3;
    } while (unaff_r11 <= *(int *)(unaff_r7 + 0x24));
    param_3 = *(undefined4 *)(unaff_r7 + 0x14);
    in_lr = *(undefined4 *)(unaff_r7 + 0x18);
    unaff_r9 = *(int *)(unaff_r7 + 0xc);
    param_1 = *(undefined4 *)(unaff_r7 + 0x20);
    in_r12 = *(undefined4 *)(unaff_r7 + 0x10);
    param_4 = *(undefined4 **)(unaff_r9 + 0x18);
  }
  *param_4 = param_1;
  *(undefined4 *)(*(int *)(unaff_r9 + 0x18) + 4) = in_lr;
  *(undefined4 *)(*(int *)(unaff_r9 + 0x18) + 8) = in_r12;
  *(undefined4 *)(*(int *)(unaff_r9 + 0x18) + 0xc) = param_3;
  iVar1 = func_0x0c4c86d8(unaff_r9,0x2cce61ec);
  if ((iVar1 != 0) && (iVar1 = func_0x0c4c86d8(unaff_r9,0x2cce61ec), iVar1 != 0)) {
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r9 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
    *(undefined4 *)(unaff_r9 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
  }
  func_0x0c4c9550(unaff_r9,*(undefined4 *)(unaff_r7 + 0x24));
  *(int *)(*(int *)(unaff_r7 + 0x34) + 0x8b4) = iVar4;
  return;
}


