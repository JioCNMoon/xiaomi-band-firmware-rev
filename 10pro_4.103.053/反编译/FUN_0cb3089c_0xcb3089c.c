// FUN_0cb3089c @ 0xcb3089c  (thumb)

undefined4 FUN_0cb3089c(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  for (; unaff_r8 < *(uint *)(unaff_r9 + 8); unaff_r8 = unaff_r8 + 1) {
    if ((unaff_r8 != 1) && (unaff_r8 != 3)) {
      iVar1 = FUN_0cb34b58(unaff_r6 + unaff_r5,unaff_r10 - unaff_r5,0x2cd19298,
                           *(undefined4 *)(*(int *)(unaff_r9 + 0xc) + unaff_r8 * 4));
      unaff_r5 = unaff_r5 + iVar1;
    }
  }
  uVar2 = func_0x0cbbb1f8();
  if (3 < uVar2) {
    *(undefined1 *)(unaff_r6 + (uVar2 - 2)) = 0;
  }
  func_0x0cbbb510(&stack0x00000008,0,0x20);
  iVar1 = FUN_0cb30784(&stack0x00000008);
  if (iVar1 == 0) {
    for (iVar1 = 0; iVar1 < 0x20; iVar1 = iVar1 + 1) {
      *(undefined1 *)(unaff_r4 + iVar1) = (&stack0x00000028)[iVar1] ^ (&stack0x00000008)[iVar1];
    }
    FUN_0cb34b40();
    FUN_0cb34b40();
    uVar3 = 0;
  }
  else {
    FUN_0cb34b40();
    FUN_0cb34b40();
    uVar3 = 9;
  }
  return uVar3;
}


