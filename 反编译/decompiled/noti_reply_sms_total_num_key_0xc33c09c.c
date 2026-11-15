/* noti_reply_sms_total_num_key @ 0xc33c09c */

void noti_reply_sms_total_num_key
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int unaff_r4;
  
  *(undefined1 *)(unaff_r4 + 0x3fc) = param_3;
  *(undefined1 *)(unaff_r4 + 0x3f8) = param_4;
  return;
}

