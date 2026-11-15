// emitEvent @ 0xc9ecf94  (FUN_0c3a2658)

void emitEvent(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c9ece08(param_1,param_2,0x2cdc0c54);
  if (iVar1 == 0) {
    return;
  }
  uStack_1c = 0;
  uStack_20 = param_2;
  iVar1 = func_0x0c6093a8(param_1,0xffffffff);
  if (((iVar1 == 4) && (iVar1 = func_0x0c609a48(param_1,0xffffffff,0), iVar1 != 0)) &&
     (iVar1 = func_0x0ca00a48(iVar1,0x2ccb9a08), iVar1 == 0)) {
    uVar2 = 0xcaa76a9;
  }
  else {
    uVar2 = 0xcaa65f1;
  }
  func_0x0c9ec574(param_1,uVar2,&uStack_20);
  return;
}


