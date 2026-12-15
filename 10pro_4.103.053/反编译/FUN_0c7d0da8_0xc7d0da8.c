// FUN_0c7d0da8 @ 0xc7d0da8  (thumb)

undefined4 FUN_0c7d0da8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam201120fc;
  if (param_2 == 0) {
    uVar2 = func_0x0c5965a8();
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  }
  uVar2 = *(undefined4 *)(iRam201120fc + 0x2c);
  switch(*(undefined1 *)(iRam201120fc + 0x44)) {
  case 1:
    func_0x0c5963e8(uVar2,0x2cca0550);
    break;
  case 2:
    func_0x0c5963e8(uVar2,0x2cca05c8);
    break;
  case 3:
    func_0x0c5963e8(uVar2,0x2cca066c);
    break;
  case 4:
    func_0x0c5963e8(uVar2,0x2cca0720);
    break;
  case 5:
    func_0x0c5963e8(uVar2,0x2cca0ba8);
    break;
  default:
    func_0x0c5963e8(uVar2,0x2cca04a8);
  }
  func_0x0c596248(*(undefined4 *)(iRam201120fc + 0x2c),0x150,0x1e0);
  func_0x0c597290(*(undefined4 *)(iRam201120fc + 0x2c),9,0);
  return *(undefined4 *)(iRam201120fc + 0x2c);
}


