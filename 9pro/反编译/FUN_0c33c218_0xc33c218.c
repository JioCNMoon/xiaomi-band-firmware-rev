// FUN_0c33c218 @ 0xc33c218  (thumb)

undefined4 FUN_0c33c218(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  iVar1 = FUN_0c338dc8(*param_1,iVar2,param_1[2],param_1[3],param_1[3]);
  if ((iVar1 != 0) && (iVar2 != 0)) {
    iVar1 = FUN_0c329870(&UNK_0c3a2975,iVar2,0x2012);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f96f0,0x2c6fc809,iVar1);
    }
  }
  return 0xffffffff;
}


