// FUN_0c611f74 @ 0xc611f74  (thumb)

void FUN_0c611f74(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  
  FUN_0c611cf0();
  uVar1 = *(undefined4 *)(unaff_r4 + 4);
  *unaff_r10 = unaff_r4;
  uVar1 = FUN_0c889960(uVar1);
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  uVar2 = FUN_0ca41974(uRam2cdc3e20);
  uVar1 = FUN_0c89e6e4(uVar1,uVar2,1,0);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  FUN_0c5f9860(uVar1,*(undefined4 *)(unaff_r7 + 4));
  uVar1 = *(undefined4 *)(unaff_r4 + 8);
  func_0x0c596f00(uVar1,8,0);
  func_0x0c597180(uVar1,8,0);
  func_0x0c597290(*(undefined4 *)(unaff_r4 + 8),2,0,0);
  func_0x0c595d88(*(undefined4 *)(unaff_r4 + 8),0x74,0);
  FUN_0c88997c(*(undefined4 *)(unaff_r4 + 8));
  FUN_0c8899d8(*(undefined4 *)(unaff_r4 + 8));
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2cc49988);
  func_0x0c597290(uVar1,5,0,0);
  uVar1 = FUN_0c8753e0();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  func_0x0c596248(uVar1,0xa0,0x58);
  FUN_0c875458(*(undefined4 *)(unaff_r4 + 0xc),0x2cc499b4);
  func_0x0c597290(*(undefined4 *)(unaff_r4 + 0xc),5,0,0xfffffffc);
  func_0x0c595e50(*(undefined4 *)(unaff_r4 + 0xc),0xc611d91,7);
  *(int *)(unaff_r8 + 0x44) = unaff_r4;
  return;
}


