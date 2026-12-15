// FUN_0c80017e @ 0xc80017e  (thumb)

void FUN_0c80017e(void)

{
  undefined4 uVar1;
  int unaff_r10;
  int iVar2;
  int in_stack_000003b0;
  
  FUN_0ca41974(0x2ccaa5bc);
  func_0x0c5973b8();
  func_0x0c5964c0();
  func_0x0c595b38();
  func_0x0c596ca0();
  *(undefined2 *)(in_stack_000003b0 + 0x10) = 0x2b77;
  *(undefined1 *)(in_stack_000003b0 + 0x12) = 0x3d;
  func_0x0c5966a0();
  FUN_0c874a64();
  iVar2 = *(int *)(in_stack_000003b0 + 0x1c) + 8 + unaff_r10;
  if (iVar2 < 0x154) {
    func_0x0c597290();
    func_0x0c597290(*(undefined4 *)(in_stack_000003b0 + 4),2,0,0x154 - iVar2 >> 1);
  }
  else {
    func_0x0c596670();
    func_0x0c595d88();
    func_0x0c596cf0();
    func_0x0c596078();
    func_0x0c595b40();
    func_0x0c597290(*(undefined4 *)(in_stack_000003b0 + 4),2,0);
  }
  func_0x0c596ac8();
  func_0x0c596ac8();
  func_0x0c5974f0();
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2ccaa5d4);
  func_0x0c596248(uVar1,0xa0,0x58);
  *(undefined1 *)(in_stack_000003b0 + 0x16) = 0xb4;
  *(undefined2 *)(in_stack_000003b0 + 0x14) = 0xa1e0;
  func_0x0c5964d0(uVar1,*(undefined4 *)(in_stack_000003b0 + 0x14),0);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c597238(uVar1,100,0);
  func_0x0c596cf0(uVar1,2);
  func_0x0c595e50(uVar1,&UNK_0c800209,7);
  func_0x0c597290(uVar1,1,4,0x184);
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2ccaa604);
  func_0x0c596248(uVar1,0xa0,0x58);
  *(undefined1 *)(in_stack_000003b0 + 0x22) = 0xf1;
  *(undefined2 *)(in_stack_000003b0 + 0x20) = 0xe9ff;
  func_0x0c5964d0(uVar1,*(undefined4 *)(in_stack_000003b0 + 0x20),0);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c597238(uVar1,100,0);
  func_0x0c596cf0(uVar1,2);
  func_0x0c595e50(uVar1,0xc7ffd45,7);
  func_0x0c597290(uVar1,1,0xac,0x184);
  return;
}


