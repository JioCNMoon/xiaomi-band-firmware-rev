/* init_default_notification_reply_sms @ 0xc9f3430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
init_default_notification_reply_sms(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_lr;
  
  *in_lr = param_1;
  in_lr[1] = param_2;
  in_lr[2] = param_3;
  func_0x0ca00a2c(_DAT_0c9f3460);
  return 0;
}

