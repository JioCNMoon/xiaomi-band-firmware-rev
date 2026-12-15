// centerY @ 0xc65ceb8  (thumb)

void centerY(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c5f96d8(param_1,iRam20106c70 + 0x50,1,0,0);
  func_0x0c596ca0(*(undefined4 *)(iVar1 + 0x38),3);
  func_0x0c595c20(*(undefined4 *)(iVar1 + 0x38),iRam20106c70 + 0x50);
  iVar1 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(iVar1,0x2cc5759c);
  func_0x0c596cf0(iVar1,2);
  func_0x0c595e50(iVar1,0xc65cb51,1,0);
  func_0x0c595e50(iVar1,0xc65cb51,8,0);
  func_0x0c597290(iVar1,9,0,0);
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c596cf0(uVar2,1);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  uVar2 = func_0x0c595bb0(param_1);
  func_0x0c596248(uVar2,0x76);
  func_0x0c597290(uVar2,9,0,0);
  func_0x0c597238(uVar2,0x7fff,0);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c596568(uVar2,0,0);
  func_0x0c595d88(uVar2,0,0);
  func_0x0c5964b8(uVar2,0x10);
  func_0x0c596f60(uVar2,0xff,0);
  func_0x0c5964d0(uVar2,0xffffff,0);
  func_0x0c597288(uVar2,0,0);
  func_0x0c595e50(uVar2,0xc65cadd,2,0xff);
  func_0x0c595e50(uVar2,0xc65cadd,8,0xff);
  uVar2 = func_0x0c597170(uVar2);
  func_0x0c596ca0(uVar2,0);
  func_0x0c595c20(uVar2,0x2cce9ee0);
  FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
  func_0x0c597290(uVar2,9,0,0);
  func_0x0c595b38(uVar2,2,0);
  uStack_1c = uStack_1c & 0xff000000;
  (*(code *)0x2c5bb5)(uVar2,uStack_1c,0);
  return;
}


