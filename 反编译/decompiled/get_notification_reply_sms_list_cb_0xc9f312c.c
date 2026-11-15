/* get_notification_reply_sms_list_cb @ 0xc9f312c */

undefined4
get_notification_reply_sms_list_cb(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  
  iVar1 = param_3 + -3;
  *param_1 = param_3;
  param_1[1] = iVar1;
  param_1[2] = unaff_r5;
  param_1[3] = unaff_r6;
  param_1[4] = unaff_r5;
  param_1[5] = param_3;
  param_1[6] = iVar1;
  param_1[7] = unaff_r6;
  *(char *)((int)param_1 + 0x36) = (char)iVar1;
  param_1[8] = param_4;
  param_1[9] = iVar1;
  func_0x0c9f31a0(param_1 + 10);
  return 0;
}

