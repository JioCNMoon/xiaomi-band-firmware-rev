// FUN_0c63c724 @ 0xc63c724  (thumb)

void FUN_0c63c724(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_5 != 0)) {
    iStack_20 = param_5;
    puStack_48 = &uStack_38;
    uStack_1c = 0;
    uStack_40 = 0xc63ba01;
    puStack_44 = &uStack_4c;
    uStack_3c = 0;
    uStack_4c = 1;
    puStack_24 = (undefined4 *)0x0;
    uStack_2c = 0;
    uStack_28 = 3;
    uStack_38 = param_2;
    uStack_34 = param_3;
    uStack_30 = param_4;
    (**(code **)(*param_1 + 0x28))(&puStack_44,param_3,param_4);
    return;
  }
  uStack_4 = 0x2cc4e0d8;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc51cfc,&puStack_24);
  }
  return;
}


