// FUN_0c63c674 @ 0xc63c674  (thumb)

void FUN_0c63c674(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5
                 ,undefined4 param_6)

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
  undefined8 uStack_20;
  undefined4 uStack_4;
  
  if ((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) {
    uStack_3c = 0;
    uStack_38 = param_2;
    uStack_34 = param_3;
    uStack_30 = param_4;
    if (param_5 == '\0') {
      uStack_28 = CONCAT31(uStack_28._1_3_,2);
      uStack_4c = 1;
      uStack_20 = FUN_0ca9d338(param_6,param_3,param_4);
      puStack_44 = &uStack_4c;
      uStack_40 = 0xc63ba01;
      puStack_48 = &uStack_38;
      (**(code **)(iVar1 + 0x28))(&puStack_44);
      return;
    }
    puStack_44 = &uStack_38;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_40 = 0xc63b9f5;
    (**(code **)(iVar1 + 0x3c))(&puStack_44);
    return;
  }
  uStack_4 = 0x2cc4e0d8;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc51894,&puStack_24);
  }
  return;
}


