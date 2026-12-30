// FUN_0c9f3844 @ 0xc9f3844  (thumb)

undefined4 FUN_0c9f3844(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c9ee374(param_1,param_2,0x2cdc2014,5);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = emitEvent(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_0c609a48(param_1,0xfffffffe,0);
    FUN_0c12a810(0x2ccbc25c,uVar2);
  }
  return 0xffffffff;
}


