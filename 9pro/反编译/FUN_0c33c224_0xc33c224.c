// FUN_0c33c224 @ 0xc33c224  (thumb)

undefined4 FUN_0c33c224(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c338dc8();
  if ((iVar1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c329870(&UNK_0c3a2975,param_2,0x2012);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f96f0,0x2c6fc809,iVar1,param_4);
    }
  }
  return 0xffffffff;
}


