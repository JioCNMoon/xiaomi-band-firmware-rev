// sports_wxpay_qrcode_create @ 0xc0fbd86  (thumb)

void sports_wxpay_qrcode_create
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 8) = param_4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  ignore_btn_event_cb(param_1,param_2,unaff_r7 + 8);
  return;
}


