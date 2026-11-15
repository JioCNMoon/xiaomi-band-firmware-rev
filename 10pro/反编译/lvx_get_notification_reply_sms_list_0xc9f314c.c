// lvx_get_notification_reply_sms_list @ 0xc9f314c  (FUN_0c3a2658)

undefined4
lvx_get_notification_reply_sms_list
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c130d20(6,0x2ccbc08c,0x2cb89a74,0x2cdc1f10,param_4);
  func_0x0c61d138(*param_1);
  if ((code *)param_1[0x26] != (code *)0x0) {
    (*(code *)param_1[0x26])(param_1);
  }
  func_0x0c9f32cc(*param_1);
  func_0x0c138ff8(param_1);
  return 0;
}


