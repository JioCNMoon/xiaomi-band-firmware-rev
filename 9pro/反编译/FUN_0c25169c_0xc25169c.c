//  @ 0xc25169c  (thumb)

int FUN_0c25169c(uint param_1)

{
  undefined4 uVar1;
  
  if (cRam200c9ab4 == '\0') {
    if (param_1 == 0) {
      return 0x200a63b4;
    }
    uVar1 = 1;
  }
  else {
    if (param_1 < 2) {
      return param_1 * 0x1c + 0x200a637c;
    }
    uVar1 = 2;
  }
  func_0x0c06b0e8(3,0x2c6a9af2,0x2c6923b3,0x2c6afda3,param_1,uVar1);
  return 0;
}


