// FUN_0c05e27c @ 0xc05e27c  (thumb)

int FUN_0c05e27c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 8) {
    iVar1 = FUN_0c05e120(0,0xf8,param_2 & 0xff,param_4,param_4);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0c06b0e8(3,0x2c5e0ab0,iVar1);
  }
  else {
    FUN_0c06b0e8(3,0x2c5e0a2e,param_2);
    iVar1 = -0x16;
  }
  FUN_0c06b0e8(3,0x2c5e0af0,iVar1);
  return iVar1;
}


