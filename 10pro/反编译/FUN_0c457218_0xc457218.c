// FUN_0c457218 @ 0xc457218  (thumb)

void FUN_0c457218(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 uVar2;
  undefined4 *unaff_r6;
  undefined4 uVar3;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  int iVar4;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined4 uVar5;
  
  while( true ) {
    uVar2 = *unaff_r6;
    uVar3 = unaff_r6[1];
    *(undefined4 *)(unaff_r7 + 100) = param_4;
    *(int *)(unaff_r7 + 0x38) = param_3;
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x60) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x4c) = unaff_r10;
    func_0x0c4c7ce0(param_1);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x60) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x2c);
    *(undefined4 *)(unaff_r7 + 100) = unaff_r4;
    func_0x0c4c7ce0(unaff_r7 + 0x38);
    unaff_r9 = unaff_r9 + 1;
    unaff_r11 = unaff_r11 + 1;
    if (*(int *)(unaff_r7 + 0x24) < unaff_r9) break;
    param_3 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 0x34),unaff_r9);
    unaff_r6 = *(undefined4 **)(param_3 + 0x18);
    param_1 = unaff_r7 + 0x38;
    param_4 = uVar2;
    unaff_r4 = uVar3;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
  iVar4 = *(int *)(unaff_r7 + 0xc);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
  **(undefined4 **)(iVar4 + 0x18) = *(undefined4 *)(unaff_r7 + 0x20);
  *(undefined4 *)(*(int *)(iVar4 + 0x18) + 4) = uVar5;
  *(undefined4 *)(*(int *)(iVar4 + 0x18) + 8) = uVar3;
  *(undefined4 *)(*(int *)(iVar4 + 0x18) + 0xc) = uVar2;
  iVar1 = func_0x0c4c86d8(iVar4,0x2cce61ec);
  if ((iVar1 != 0) && (iVar1 = func_0x0c4c86d8(iVar4,0x2cce61ec), iVar1 != 0)) {
    iVar1 = *(int *)(unaff_r7 + 0x1c);
    *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar1 + 0x50);
    *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar1 + 0x54);
  }
  func_0x0c4c9550(iVar4,*(undefined4 *)(unaff_r7 + 0x24));
  *(int *)(*(int *)(unaff_r7 + 0x34) + 0x8b4) = unaff_r11;
  return;
}


