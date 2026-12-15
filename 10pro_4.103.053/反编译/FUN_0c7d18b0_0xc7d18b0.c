// FUN_0c7d18b0 @ 0xc7d18b0  (thumb)

undefined4 FUN_0c7d18b0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = iRam20112100;
  if (param_2 == 0) {
    uVar2 = func_0x0c5965a8();
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  }
  iVar1 = *(int *)(iRam20112100 + 0x2c);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca0ec8,0x2cc91f4c,0x2cde6908);
    uVar2 = 0;
  }
  else {
    if (*(char *)(iRam20112100 + 0x3c) == '\0') {
      func_0x0c5963e8(iVar1,0x2cca04a8);
    }
    else {
      switch(*(undefined4 *)(iRam20112100 + 0x40)) {
      case 1:
        func_0x0c5963e8(iVar1,0x2cca0ee4);
        break;
      case 2:
        func_0x0c5963e8(iVar1,0x2cca0f14);
        break;
      case 3:
        func_0x0c5963e8(iVar1,0x2cca0f44);
        break;
      case 4:
        func_0x0c5963e8(iVar1,0x2cca0f74);
        break;
      case 5:
        func_0x0c5963e8(iVar1,0x2cca0fa4);
        break;
      case 6:
        func_0x0c5963e8(iVar1,0x2cca0fd4);
        break;
      case 7:
        func_0x0c5963e8(iVar1,0x2cca1004);
        break;
      default:
        func_0x0c5963e8(iVar1,0x2cca04a8);
      }
    }
    func_0x0c596248(*(undefined4 *)(iRam20112100 + 0x2c),0x150,0x1e0);
    func_0x0c597290(*(undefined4 *)(iRam20112100 + 0x2c),9,0);
    uVar2 = *(undefined4 *)(iRam20112100 + 0x2c);
  }
  return uVar2;
}


