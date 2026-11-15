// alipay_get_productModel @ 0xc0f90f0  (thumb)

void alipay_get_productModel
               (undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

{
  alipay_ble_write(param_1,param_2,*param_3 * param_5,param_5 * param_4,param_4);
  *param_3 = param_4;
  return;
}


