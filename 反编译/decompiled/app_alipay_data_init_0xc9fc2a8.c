/* app_alipay_data_init @ 0xc9fc2a8 */

undefined4 app_alipay_data_init(int param_1)

{
  undefined4 uVar1;
  int unaff_r5;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(unaff_r5 + 0x48))();
    func_0x0c13904c(param_1);
  }
  return uVar1;
}

