// FUN_0c63c400 @ 0xc63c400  (thumb)

void FUN_0c63c400(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_80;
  undefined8 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined8 *puStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc917c);
    return;
  }
  iVar1 = param_1[0x20];
  param_1[0x20] = param_2;
  func_0x0c596140(param_1 + 0x52,param_1 + 0x20);
  uStack_30 = 0xf;
  uStack_38 = 0x10000000e;
  uStack_80 = 1;
  uStack_28 = 2;
  uStack_20 = FUN_0ca9d338(param_2);
  puStack_7c = &uStack_38;
  uStack_74 = 0xc63b405;
  puStack_78 = &uStack_80;
  iStack_70 = iVar1;
  iVar1 = (**(code **)(*param_1 + 0x28))(&puStack_78);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cc51bd8,0x2cc4e0d8,0x2cdc917c,iVar1);
  }
  puStack_40 = &uStack_60;
  uStack_48 = 3;
  uStack_44 = 1;
  uStack_64 = 0;
  uStack_60 = uRam2cdc9618;
  uStack_5c = uRam2cdc961c;
  uStack_58 = uRam2cdc9620;
  uStack_54 = uRam2cdc9624;
  puStack_6c = &uStack_50;
  uStack_50 = 0x60000000e;
  uStack_68 = 0xc63b9f5;
  iVar1 = (**(code **)(*param_1 + 0x3c))(&puStack_6c);
  if (iVar1 == 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51c10,0x2cc4e0d8,0x2cdc917c,iVar1);
  return;
}


