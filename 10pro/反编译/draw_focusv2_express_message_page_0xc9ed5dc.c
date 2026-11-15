// draw_focusv2_express_message_page @ 0xc9ed5dc  (FUN_0c3a2658)

undefined4 draw_focusv2_express_message_page(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c9ed4ac(param_1,param_2,0x2cdc11b4);
  if ((iVar1 != 0) && (iVar1 = func_0x0c9ece08(param_1,param_2,0x2cdc0c54), iVar1 != 0)) {
    uStack_1c = 0;
    uStack_20 = param_2;
    iVar1 = func_0x0c6093a8(param_1,0xffffffff);
    if ((iVar1 == 4) &&
       ((iVar1 = func_0x0c609a48(param_1,0xffffffff,0), iVar1 != 0 &&
        (iVar1 = func_0x0ca00a48(iVar1,0x2ccb9a08), iVar1 == 0)))) {
      uVar2 = 0xcaa76a9;
    }
    else {
      uVar2 = 0xcaa65f1;
    }
    uVar2 = func_0x0c9ec574(param_1,uVar2,&uStack_20);
    return uVar2;
  }
  return 0;
}


