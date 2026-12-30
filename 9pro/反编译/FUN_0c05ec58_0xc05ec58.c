// FUN_0c05ec58 @ 0xc05ec58  (thumb)

int FUN_0c05ec58(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 - 0x3c < 0x1f) {
    iVar1 = FUN_0c05eb9c(0x13,0x80,param_2 & 0xff,param_2 - 0x3c,param_4);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c5e14e0,iVar1);
  }
  else {
    FUN_0c06b0e8(3,0x2c5e1522,param_2);
    iVar1 = -0x16;
  }
  FUN_0c06b0e8(3,0x2c5e155b,iVar1);
  return iVar1;
}


