//  @ 0xc33c1d8  (thumb)

undefined4 FUN_0c33c1d8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c329870(&UNK_0c3a292d,param_2,0x2011);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = func_0x0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c6f96d2,0x2c6fc84f,iVar1,param_4);
    }
  }
  return 0xffffffff;
}


