// FUN_0c8fabac @ 0xc8fabac  (thumb)

undefined4
FUN_0c8fabac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uStack_38 = param_1;
  FUN_0ca45004(&uStack_34);
  FUN_0ca45074(&uStack_34,param_2);
  FUN_0ca450a0(&uStack_34,&uStack_38);
  iVar1 = FUN_0ca45480(&uStack_3c,&uStack_34,param_4,param_5);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccd5710,0x2ccd56b0,0x2ce04904,param_3,iVar1);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0ca454fc(uStack_3c,param_3);
    FUN_0ca661ac(uStack_3c);
    FUN_0ca45040(&uStack_34);
    uVar2 = 0;
  }
  return uVar2;
}


