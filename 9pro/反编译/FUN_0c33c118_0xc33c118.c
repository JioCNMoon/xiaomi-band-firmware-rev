// FUN_0c33c118 @ 0xc33c118  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c33c118(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c323e18(&UNK_0c3acf79,param_2,6);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,_scrollBy,0x2c6fc8d3,iVar1,param_4);
    }
  }
  return 0xffffffff;
}


