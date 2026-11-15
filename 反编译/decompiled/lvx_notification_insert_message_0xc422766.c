/* lvx_notification_insert_message @ 0xc422766 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_notification_insert_message(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_r5;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  *unaff_r5 = param_2;
  uStack00000008 = _DAT_0c42279c;
  uStack0000000c = param_1;
  func_0x0c6f85d8();
  func_0x0c130d74(4,uRam0c4227a8,uRam0c4227a4,uRam0c4227a0);
  return 1;
}

