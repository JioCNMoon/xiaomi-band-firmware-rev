/* lvx_notification_remove_message_list @ 0xc42265c */

undefined4
lvx_notification_remove_message_list(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r6;
  
  if ((SBORROW4(unaff_r6,0xb9)) &&
     (param_1 = param_1 - 1 & 0xff, param_4 = iRam0c4226ac, 10 < param_1)) {
    func_0x0c130d74(3,uRam0c4226a8,uRam0c4226a4,uRam0c4226a0);
    return 0;
  }
  uVar1 = func_0x0c422900(*(undefined4 *)(param_4 + param_1 * 4));
  return uVar1;
}

