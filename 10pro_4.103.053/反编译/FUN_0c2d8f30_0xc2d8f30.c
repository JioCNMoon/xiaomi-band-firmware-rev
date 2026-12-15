// FUN_0c2d8f30 @ 0xc2d8f30  (thumb)

undefined4 * FUN_0c2d8f30(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar1 = FUN_0ca61a5c(2,&uStack_20);
  if (iVar1 == 0) {
    uStack_30 = uStack_20;
    uStack_2c = uStack_1c;
    iStack_28 = iStack_18 / 1000;
  }
  else {
    FUN_0ca4f97c(&uStack_30,0);
  }
  *param_1 = uStack_30;
  param_1[1] = uStack_2c;
  param_1[2] = iStack_28;
  param_1[3] = uStack_24;
  return param_1;
}


