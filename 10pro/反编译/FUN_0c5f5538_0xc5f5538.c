// FUN_0c5f5538 @ 0xc5f5538  (thumb)

undefined4 FUN_0c5f5538(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c130b48(param_1,0x2cbff1fc,6,param_4,param_4);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  iVar1 = FUN_0c6740a0(iVar1);
  if (iVar1 != 1) {
    FUN_0c0ee7f0(100000);
    FUN_0c5ed29c(0x2cbff250);
    return 0;
  }
  FUN_0c0ee7f0(100000);
  FUN_0c5ed29c(0x2cbff240);
  return 1;
}


