// FUN_0c05e7ac @ 0xc05e7ac  (thumb)

int FUN_0c05e7ac(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0x40) {
    iVar1 = FUN_0c05e698(2,0xc0,param_2 & 0xff,param_4,param_4);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c06b0e8(3,0x2c5e0ff2,iVar1);
  }
  else {
    FUN_0c06b0e8(3,0x2c5e10b3,param_2);
    iVar1 = -0x16;
  }
  FUN_0c06b0e8(3,0x2c5e10ec,iVar1);
  return iVar1;
}


