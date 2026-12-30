// FUN_0c44e07e @ 0xc44e07e  (thumb)

int FUN_0c44e07e(undefined1 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  uRam200bd0b8 = param_4;
  func_0x0c4349f0(uRam200bcf08,param_2,
                  (uint)*(ushort *)(param_2 + 4) + (uint)*(ushort *)(param_2 + 2) + 8);
  uRam200bcf04 = 2;
  uRam200bcef0 = param_3;
  uRam200bcf06 = param_1;
  iVar1 = add_notification_reply_sms_cb(param_2);
  if (iVar1 == 0) {
    judge_top_hide_icon(0x200bcf0c,0x6a,param_3);
  }
  else {
    uRam200bcf04 = 1;
  }
  return iVar1;
}


