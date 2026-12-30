// FUN_0c5a7d84 @ 0xc5a7d84  (thumb)

void FUN_0c5a7d84(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  func_0x0c4c8cb8(*(undefined4 *)(unaff_r4 + 0x1c));
  func_0x0c4c8530(*(undefined4 *)(unaff_r4 + 0x1c),9,0x20000);
  func_0x0c4c82d0(*(undefined4 *)(unaff_r4 + 0x1c),9,0x20000);
  func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0x1c),0xff,0x20000);
  *(undefined2 *)unaff_r7 = 0x263c;
  *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
  func_0x0c4c8cb8(*(undefined4 *)(unaff_r4 + 0x1c),*unaff_r7,0x20000);
  unaff_r7[7] = unaff_r5;
  iVar1 = FUN_0c5fc824(unaff_r7 + 7);
  if (iVar1 < 1) {
    FUN_0c98ae7c(*(undefined4 *)(unaff_r4 + 0x1c),1);
    FUN_0c130d20(3,0x2cbe69a8,0x2cb8d474,0x2cd3e0bc);
  }
  else {
    FUN_0c98ae7c(*(undefined4 *)(unaff_r4 + 0x1c));
    FUN_0c5a25d4();
  }
  FUN_0c5a2684();
  FUN_0c5fcef4(unaff_r7[7]);
  return;
}


