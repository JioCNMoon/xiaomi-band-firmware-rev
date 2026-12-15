// FUN_0c35fa74 @ 0xc35fa74  (thumb)

undefined4
FUN_0c35fa74(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined2 param_5,
            char param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    return 7;
  }
  if (param_6 == '\0') {
    uStack_18 = 4;
  }
  else {
    uStack_18 = 8;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_14 = 0;
  uStack_30 = param_3;
  iVar1 = FUN_0cb8d6e4(param_2,&uStack_30,param_4,param_5);
  if (iVar1 != 0) {
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfed70,0x2cda0ce4,iVar1);
    }
    return 1;
  }
  return 0;
}


