// FUN_0c7d3e7c @ 0xc7d3e7c  (thumb)

void FUN_0c7d3e7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  
  uStack_30 = 0x2cc9542c;
  uStack_28 = param_6;
  uStack_24 = 0x2cda5948;
  uStack_20 = 0x2cda5938;
  puStack_2c = param_5;
  puStack_1c = &UNK_0c893eed;
  uStack_38 = param_3;
  uStack_34 = param_4;
  iVar1 = integral(param_1,&uStack_38);
  if (iVar1 == 0) {
    uVar2 = FUN_0c7c8f04((int)*(undefined8 *)param_5[2],param_1,*(undefined4 *)*param_5,param_3,
                         param_4,*(undefined4 *)*param_5,*(undefined4 *)param_5[1]);
    *param_7 = uVar2;
  }
  return;
}


