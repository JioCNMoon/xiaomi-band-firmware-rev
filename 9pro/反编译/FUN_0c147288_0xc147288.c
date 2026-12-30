// FUN_0c147288 @ 0xc147288  (thumb)

undefined4 * FUN_0c147288(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c03b094(1,&uStack_30);
  if (iVar1 == 0) {
    iStack_18 = iStack_28 / 1000;
  }
  else {
    FUN_0c46169c(&uStack_20);
    *param_1 = uStack_20;
    param_1[1] = uStack_1c;
    param_1[2] = iStack_18;
    param_1[3] = uStack_14;
    uStack_30 = uStack_20;
    uStack_2c = uStack_1c;
  }
  *param_1 = uStack_30;
  param_1[1] = uStack_2c;
  param_1[2] = iStack_18;
  return param_1;
}


