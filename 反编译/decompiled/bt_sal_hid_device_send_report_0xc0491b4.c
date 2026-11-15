/* bt_sal_hid_device_send_report @ 0xc0491b4 */

void bt_sal_hid_device_send_report(undefined4 param_1,uint param_2)

{
  undefined4 uStack_c;
  
  uStack_c = param_2 & 0xffffff;
  func_0x0c048b78(param_1,0x3d,uStack_c);
  return;
}

