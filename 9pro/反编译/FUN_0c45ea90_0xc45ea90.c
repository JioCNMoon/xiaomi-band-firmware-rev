// FUN_0c45ea90 @ 0xc45ea90  (thumb)

uint FUN_0c45ea90(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  uint uVar1;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  int iStack_1c;
  
  uStack_22 = 1;
  uStack_2c = 1;
  if (param_5 == 0) {
    uStack_22 = 0x80;
  }
  iStack_1c = param_5;
  uStack_38 = *param_2;
  uStack_34 = *(undefined2 *)(param_2 + 1);
  uStack_32 = 0x40;
  uStack_30 = param_3;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  uStack_20 = param_4;
  uVar1 = (**(code **)*param_1)(param_1,&uStack_38,2);
  return uVar1 & (int)uVar1 >> 0x1f;
}


