// FUN_0c600608 @ 0xc600608  (thumb)

int FUN_0c600608(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    iVar4 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar4);
      iVar3 = func_0x0c596e28(iVar2,0x2cdfa06c);
      iVar4 = iVar4 + 1;
      if (iVar3 != 0) {
        if (iVar2 != 0) {
          return iVar2;
        }
        break;
      }
    } while (iVar1 != iVar4);
  }
  iVar1 = FUN_0c874890(param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc466b0,0x2cc454b0,0x2cdc5034);
    return param_1;
  }
  func_0x0c596248(iVar1,0x150,0x1e0);
  func_0x0c596f60(iVar1,0);
  func_0x0c5964b8(iVar1,0x10);
  func_0x0c5964b8(iVar1,0x20);
  FUN_0c8749e0(iVar1,1);
  FUN_0c8748ac(iVar1,0x12);
  FUN_0c8749c4(iVar1);
  return iVar1;
}


