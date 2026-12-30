// FUN_0c05e760 @ 0xc05e760  (thumb)

int FUN_0c05e760(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0xa1) {
    iVar1 = FUN_0c05e698(4,3,param_2 & 0xff,param_4,param_4);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c06b0e8(3,0x2c5e0ff2,iVar1);
  }
  else {
    FUN_0c06b0e8(3,0x2c5e1034,param_2);
    iVar1 = -0x16;
  }
  FUN_0c06b0e8(3,0x2c5e106d,iVar1);
  return iVar1;
}


