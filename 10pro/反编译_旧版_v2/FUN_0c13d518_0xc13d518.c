// FUN_0c13d518 @ 0xc13d518  (FUN_0c3a2658)

void FUN_0c13d518(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  
  puStack_28 = (undefined1 *)&uStack_38;
  uStack_30 = param_5;
  uStack_38 = param_2;
  uStack_34 = param_3;
  if (param_6 != (undefined4 *)0x0) {
    puStack_2c = (undefined4 *)*param_6;
    uStack_24 = 1;
    puStack_20 = (undefined4 *)0x0;
    puStack_1c = (undefined4 *)0x0;
    puStack_18 = (undefined4 *)0x0;
    puStack_28 = (undefined1 *)&uStack_38;
    iVar1 = func_0x0c13d7f8(param_1,&uStack_30,param_4);
    if (-1 < iVar1) {
      *param_6 = puStack_2c;
    }
    return;
  }
  puStack_2c = param_6;
  puStack_20 = param_6;
  puStack_1c = param_6;
  puStack_18 = param_6;
  uStack_24 = 1;
  func_0x0c13d7f8(param_1,&uStack_30,param_4);
  return;
}


