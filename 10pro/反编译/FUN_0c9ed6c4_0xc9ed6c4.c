// FUN_0c9ed6c4 @ 0xc9ed6c4  (thumb)

undefined4 FUN_0c9ed6c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 *unaff_r7;
  
  iVar1 = FUN_0c9ed4ac();
  if ((iVar1 != 0) && (iVar1 = FUN_0c9ece08(param_1,param_2,0x2cdc0c54), iVar1 != 0)) {
    *unaff_r7 = param_2;
    unaff_r7[1] = 0;
    iVar1 = FUN_0c6093a8(param_1,0xffffffff);
    if ((iVar1 == 4) &&
       ((iVar1 = FUN_0c609a48(param_1,0xffffffff,0), iVar1 != 0 &&
        (iVar1 = func_0x0ca00a48(iVar1,0x2ccb9a08), iVar1 == 0)))) {
      puVar3 = &UNK_0caa76a9;
    }
    else {
      puVar3 = &UNK_0caa65f1;
    }
    uVar2 = FUN_0c9ec574(param_1,puVar3);
    return uVar2;
  }
  return 0;
}


