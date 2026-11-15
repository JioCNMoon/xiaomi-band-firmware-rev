// lvx_notification_free_data @ 0xc3967dc  (thumb)

void lvx_notification_free_data(undefined4 param_1,short param_2,short param_3)

{
  short sVar1;
  int unaff_r4;
  int unaff_r5;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    param_3 = param_3 + 0x168;
  }
  sVar1 = param_2;
  if (unaff_r5 < 0) {
    sVar1 = param_3;
    param_3 = param_2;
  }
  func_0x0c1dc944(param_1,sVar1,param_3);
  *(undefined1 *)(unaff_r4 + 0x25a) = 0;
  return;
}


