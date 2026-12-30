// FUN_0c05ecfc @ 0xc05ecfc  (thumb)

int FUN_0c05ecfc(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0xc) {
    iVar1 = FUN_0c05eb9c(0x10,0xf0,param_2 & 0xff,param_4,param_4);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c5e1620,iVar1);
  }
  else {
    FUN_0c06b0e8(3,0x2c5e15a1,param_2);
    iVar1 = -0x16;
  }
  FUN_0c06b0e8(3,0x2c5e165e,iVar1);
  return iVar1;
}


