// FUN_0c769388 @ 0xc769388  (thumb)

void FUN_0c769388(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar2 = FUN_0ca41974(uRam2cdc3d00);
  uVar3 = 0;
  uVar2 = FUN_0c5f96d8(param_1,uVar2,1,0,0);
  FUN_0c5f9860(uVar2,0xffffff);
  do {
    uVar2 = func_0x0c595bb0(param_1);
    func_0x0c596248(uVar2,0x70);
    func_0x0c597290(uVar2,1,(uVar3 & 1) * 0x8c + 0x2a,((uVar3 & 0xff) >> 1) * 0x80 + 0x48);
    func_0x0c597238(uVar2,0x7fff,0);
    func_0x0c5975c0(uVar2,0);
    func_0x0c595bc8(uVar2,0);
    func_0x0c596568(uVar2,0);
    func_0x0c595d88(uVar2,0);
    func_0x0c5964b8(uVar2,0x2010);
    func_0x0c596f60(uVar2,0x19,0);
    func_0x0c5964d0(uVar2,0xffffff,0);
    func_0x0c597288(uVar2,0);
    func_0x0c596798(uVar2,*(undefined4 *)(uVar3 * 8 + 0x2cddc090),0);
    func_0x0c5973c8(uVar2,0);
    func_0x0c5973c8(uVar2,0x66,0x20);
    func_0x0c595e50(uVar2,0xc768f75,7,uVar3);
    iVar1 = uVar3 * 4;
    uVar3 = uVar3 + 1;
    *(undefined4 *)(iRam2010e024 + iVar1 + 4) = uVar2;
  } while (uVar3 != 6);
  return;
}


