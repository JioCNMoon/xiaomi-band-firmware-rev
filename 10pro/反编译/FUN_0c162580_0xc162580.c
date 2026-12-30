// FUN_0c162580 @ 0xc162580  (thumb)

int FUN_0c162580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8940();
  if (iRam200f89f8 == 0) {
    while ((iVar2 = FUN_0c171dd8(), iVar2 != 0 &&
           (iVar2 = func_0x0c4c8940(), (uint)((iVar2 - iVar1) * 1000) < 0x320000))) {
      longitude(1);
    }
    iVar1 = FUN_0c171dd8();
  }
  else {
    iVar1 = FUN_0c15ff9e(iRam200f89f8,200,param_3,0x200f89f8,param_4);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1 << 1;
}


