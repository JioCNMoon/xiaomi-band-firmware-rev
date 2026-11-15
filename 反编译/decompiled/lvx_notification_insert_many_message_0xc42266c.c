/* lvx_notification_insert_many_message @ 0xc42266c */

undefined4 lvx_notification_insert_many_message(byte param_1)

{
  undefined4 uVar1;
  
  if (10 < param_1) {
    func_0x0c130d74(3,uRam0c4226a8,uRam0c4226a4,uRam0c4226a0,0xb);
    return 0;
  }
  uVar1 = func_0x0c422900(*(undefined4 *)(iRam0c4226ac + (uint)param_1 * 4));
  return uVar1;
}

