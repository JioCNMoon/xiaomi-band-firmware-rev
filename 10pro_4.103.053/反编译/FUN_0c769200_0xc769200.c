// FUN_0c769200 @ 0xc769200  (thumb)

void FUN_0c769200(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_24;
  
  uVar1 = FUN_0ca41974(uRam2cdc3d00);
  uVar1 = FUN_0c5f96d8(param_1,uVar1,1,0,0);
  FUN_0c5f9860(uVar1,0xffffff);
  iVar2 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(iVar2,0x2cc5759c);
  func_0x0c596cf0(iVar2,2);
  func_0x0c595e50(iVar2,0xc76901d,1,0);
  func_0x0c595e50(iVar2,0xc76901d,8,0);
  func_0x0c597290(iVar2,9,0,0);
  uVar1 = func_0x0c5965a8(param_1);
  func_0x0c596cf0(uVar1,1);
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  uVar1 = func_0x0c595bb0(iVar2);
  func_0x0c596248(uVar1,0x76);
  func_0x0c597290(uVar1,9,0,0);
  func_0x0c597238(uVar1,0x7fff,0);
  func_0x0c5975c0(uVar1,0,0);
  func_0x0c595bc8(uVar1,0,0);
  func_0x0c596568(uVar1,0,0);
  func_0x0c595d88(uVar1,0,0);
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c5964d0(uVar1,0xffffff,0);
  func_0x0c597288(uVar1,0,0);
  func_0x0c595e50(uVar1,0xc768fa9,1,0xff);
  func_0x0c595e50(uVar1,0xc768fa9,8,0xff);
  uVar1 = func_0x0c597170(uVar1);
  func_0x0c596ca0(uVar1,0);
  func_0x0c595c20(uVar1,0x2cce9ee0);
  FUN_0c909364(uVar1,0x2011a0e8,0xff,0);
  func_0x0c597290(uVar1,9,0,0);
  func_0x0c595b38(uVar1,2,0);
  uStack_24 = uStack_24 & 0xff000000;
  (*(code *)0x2c5bb5)(uVar1,uStack_24,0);
  return;
}


