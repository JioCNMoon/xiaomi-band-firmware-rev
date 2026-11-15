/* lvx_notification_update_message_icon @ 0xc4224c0 */

void lvx_notification_update_message_icon
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *unaff_r7;
  undefined4 in_cr2;
  
  coprocessor_store(3,in_cr2,param_2);
  unaff_r7[1] = unaff_r7 + 3;
  *(undefined1 *)unaff_r7 = param_4;
  *(undefined1 *)(unaff_r7 + 9) = 0xb;
  *(undefined2 *)((int)unaff_r7 + 0x26) = 0xd;
  unaff_r7[10] = *unaff_r7;
  unaff_r7[0xb] = unaff_r7[1];
  unaff_r7[0xc] = unaff_r7[2];
  func_0x0c9e5330(unaff_r7 + 9);
  return;
}

