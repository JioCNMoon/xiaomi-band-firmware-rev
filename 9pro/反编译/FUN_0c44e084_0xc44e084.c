// FUN_0c44e084 @ 0xc44e084  (thumb)

int FUN_0c44e084(undefined1 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  
  unaff_r4[0x72] = param_4;
  func_0x0c4349f0(unaff_r4[6],param_2,
                  (uint)*(ushort *)(param_2 + 4) + (uint)*(ushort *)(param_2 + 2) + 8);
  *(undefined1 *)((int)unaff_r4 + 0x16) = param_1;
  *unaff_r4 = param_3;
  *(undefined1 *)(unaff_r4 + 5) = 2;
  iVar1 = add_notification_reply_sms_cb(param_2);
  if (iVar1 == 0) {
    judge_top_hide_icon(unaff_r4 + 7,0x6a,param_3);
  }
  else {
    *(undefined1 *)(unaff_r4 + 5) = 1;
  }
  return iVar1;
}


