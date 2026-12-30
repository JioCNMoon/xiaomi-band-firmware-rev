// FUN_0c05ecac @ 0xc05ecac  (thumb)

int FUN_0c05ecac(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 - 2 < 0x7f) {
    iVar1 = FUN_0c05eb9c(0x12,0,param_2 & 0xff,param_2 - 2,param_4);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c5e14e0,iVar1);
  }
  else {
    FUN_0c06b0e8(3,0x2c5e15a1,param_2);
    iVar1 = -0x16;
  }
  FUN_0c06b0e8(3,0x2c5e15da,iVar1);
  return iVar1;
}


