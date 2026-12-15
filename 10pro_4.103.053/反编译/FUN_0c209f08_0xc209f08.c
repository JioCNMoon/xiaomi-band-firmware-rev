// FUN_0c209f08 @ 0xc209f08  (thumb)

undefined4 FUN_0c209f08(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = FUN_0ca4f0e0(param_3);
  if (iVar2 != 0) {
    FUN_0ca4f120(param_3,&uStack_40);
    uStack_60 = uStack_40;
    uStack_5c = uStack_3c;
    uStack_58 = uStack_38;
    uStack_54 = uStack_34;
    uStack_50 = uStack_30;
    uStack_4c = uStack_2c;
    uStack_48 = uStack_28;
    uStack_44 = uStack_24;
    uVar4 = uStack_34 & 0xfffffff5;
    uVar1 = uStack_34 & 10;
    uStack_34 = uVar4;
    if (uVar1 != 0) {
      FUN_0ca4f134(param_3,0,&uStack_40);
    }
  }
  uStack_70 = 0xc209e79;
  uStack_74 = 0xc209ec5;
  uStack_6c = 0xc209e4d;
  uStack_68 = param_3;
  uStack_64 = param_4;
  uVar3 = FUN_0c20a804(&uStack_74,param_1,param_2);
  iVar2 = FUN_0ca4f0e0(param_3);
  if ((iVar2 != 0) && (uStack_34 != uStack_54)) {
    FUN_0ca4f134(param_3,0,&uStack_60);
    return uVar3;
  }
  return uVar3;
}


