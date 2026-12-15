// FUN_0c8e90f8 @ 0xc8e90f8  (thumb)

void FUN_0c8e90f8(int param_1)

{
  int iVar1;
  
  FUN_0ca4ef40(6,0,0x2ccd09ec,0x2cbbcc08,0x2ce01e80,param_1);
  if (param_1 == iRam201181e4) {
    iVar1 = 0;
  }
  else if (param_1 == iRam201181e8) {
    iVar1 = 1;
  }
  else {
    if (param_1 != iRam201181ec) {
      FUN_0ca4ef40(4,0,0x2ccd0a00,0x2cbbcc08,0x2ce01e80,param_1);
      return;
    }
    iVar1 = 2;
  }
  *(undefined4 *)(iVar1 * 4 + 0x201181e4) = 0;
  return;
}


