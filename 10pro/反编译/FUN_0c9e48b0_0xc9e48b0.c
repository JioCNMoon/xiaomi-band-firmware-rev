// FUN_0c9e48b0 @ 0xc9e48b0  (thumb)

undefined4
FUN_0c9e48b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  uStack_28 = param_1;
  FUN_0c129854(&uStack_24);
  FUN_0c1298a4(&uStack_24,param_2);
  FUN_0c1298c8(&uStack_24,&uStack_28);
  iVar1 = FUN_0c129a10(&uStack_2c,&uStack_24,param_4,param_5);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2ccb8efc,0x2cb26a10,0x2cdc0b14,param_3,iVar1);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c129a54(uStack_2c,param_3);
    FUN_0c144cf0(uStack_2c);
    FUN_0c129880(&uStack_24);
    uVar2 = 0;
  }
  return uVar2;
}


