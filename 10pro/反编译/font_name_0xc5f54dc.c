// font_name @ 0xc5f54dc  (thumb)

undefined4 font_name(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c130b48(param_1,0x2cbff1fc,6,param_4,param_4);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  iVar1 = FUN_0c673f80(iVar1);
  if (iVar1 != 1) {
    FUN_0c0ee7f0(100000);
    FUN_0c5ed29c(0x2cbff230);
    return 0;
  }
  FUN_0c0ee7f0(100000);
  FUN_0c5ed29c(0x2cbff204);
  uVar2 = FUN_0c6582ec();
  FUN_0c5ed29c(0x2cbff214,uVar2);
  return 1;
}


