// FUN_0c33bcb4 @ 0xc33bcb4  (thumb)

undefined4 FUN_0c33bcb4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      iVar1 = FUN_0c323e18(&UNK_0c3a83dd,param_2,6,0x300,param_4);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = 0x101;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f9566,0x2c6fcc7a,iVar1);
    }
  }
  return 0xffffffff;
}


