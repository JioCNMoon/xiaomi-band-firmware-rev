// wxpay_bind_success @ 0xc261548  (FUN_0c3a2658)

undefined4 * wxpay_bind_success(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  iVar1 = _z(1,&uStack_20);
  if (iVar1 == 0) {
    iStack_28 = iStack_18 / 1000;
  }
  else {
    func_0x0c1315c8(&uStack_30,0);
    uStack_20 = uStack_30;
    uStack_1c = uStack_2c;
  }
  *param_1 = uStack_20;
  param_1[1] = uStack_1c;
  param_1[2] = iStack_28;
  return param_1;
}


