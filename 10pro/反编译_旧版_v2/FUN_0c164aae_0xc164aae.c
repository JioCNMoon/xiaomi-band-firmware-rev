// FUN_0c164aae @ 0xc164aae  (FUN_0c3a2658)

void FUN_0c164aae(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0x40220000;
  func_0x0c12a288(0x200f99c4,param_3);
  iVar1 = iRam200fd9d4;
  if (iRam200fd9d4 == 0) {
    iRam200fd9d8 = func_0x0c16313c(0x200f99d4,0x4000);
    if (iRam200fd9d8 == 0) {
      func_0x0c4c83c0(0x11,0x2ccd294c,0x2ccd454c);
      func_0x0c124180(0x2ccd453b,0x151,0x2cccd389);
    }
    uStack_18 = 0x38171400;
    uStack_14 = 0x100000;
    iRam200fd9d4 = 0x100000;
    iStack_1c = iVar1;
    func_0x0c4c7af0(&uStack_20);
  }
  return;
}


