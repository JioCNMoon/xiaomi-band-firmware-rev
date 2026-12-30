// FUN_0c721624 @ 0xc721624  (thumb)

undefined4 FUN_0c721624(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 0x24) = in_r3;
  if (*(int *)(unaff_r4 + 0x28) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(unaff_r4 + 0x28) = 0;
  }
  if (*(int *)(unaff_r4 + 0x2c) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  }
  func_0x0c4c8980();
  *(undefined1 *)(unaff_r4 + 1) = 6;
  if (*(int *)(unaff_r4 + 0x44) == 0) {
    iVar1 = FUN_0c714708(0x2cc274c4);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_0c130cf8(6,0x2cc279d0);
    return uVar2;
  }
  if (*(int *)(unaff_r4 + 0x44) == 0) {
    FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495a4);
    return 5;
  }
  iVar1 = FUN_0c2239dc();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc10a3c,0x2cc10980,0x2cd495a4,iVar1);
  return 0x12;
}


