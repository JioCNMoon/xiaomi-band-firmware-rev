/* alipay_ble_breadcast_adv_data @ 0xc33301c */

int alipay_ble_breadcast_adv_data(int param_1,int param_2,int param_3,byte *param_4)

{
  do {
    param_4 = param_4 + 1;
    param_1 = param_1 + (uint)*param_4;
  } while ((byte *)(param_3 + param_2) != param_4);
  return param_1;
}

