// FUN_0c2be79c @ 0xc2be79c  (thumb)

undefined4 * FUN_0c2be79c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar1 = FUN_0ca61a5c(2,&uStack_20);
  if (iVar1 == 0) {
    iStack_28 = iStack_18 / 1000;
  }
  else {
    FUN_0ca4f97c(&uStack_30,0);
    uStack_20 = uStack_30;
    uStack_1c = uStack_2c;
  }
  *param_1 = uStack_20;
  param_1[1] = uStack_1c;
  param_1[2] = iStack_28;
  return param_1;
}


