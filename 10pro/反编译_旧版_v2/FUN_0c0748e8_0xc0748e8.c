// FUN_0c0748e8 @ 0xc0748e8  (FUN_0c3a2658)

int FUN_0c0748e8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200f76f4;
  if (iRam200f76f4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = dash_pattern_compare(iRam200f76f4,param_3,param_4,param_1,param_2 >> 1,0);
    if (iVar2 < 0) {
      func_0x0c0c8010(0x44,0x2cccc071,0x2ccd4188,0xe1,iVar2,iVar1);
      return 0;
    }
  }
  return iVar2 << 1;
}


