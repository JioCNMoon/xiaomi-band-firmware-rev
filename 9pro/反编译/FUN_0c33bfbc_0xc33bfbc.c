// FUN_0c33bfbc @ 0xc33bfbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c33bfbc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if ((uRam200d52d4 & 0x300) == 0x300) {
      iVar1 = FUN_0c323e18(&UNK_0c3a878d,param_2,6);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = 0x101;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,_FUN_0c33c020,0x2c6fc9e1,iVar1);
    }
  }
  return 0xffffffff;
}


