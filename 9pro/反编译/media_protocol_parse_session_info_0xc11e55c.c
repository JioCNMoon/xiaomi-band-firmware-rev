// media_protocol_parse_session_info @ 0xc11e55c  (thumb)

void media_protocol_parse_session_info(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int in_r3;
  undefined4 *unaff_r4;
  undefined1 unaff_r6;
  undefined1 *unaff_r7;
  
  iVar3 = parsing_protobuf(*(undefined2 *)(in_r3 + 2));
  if (iVar3 != 0) {
    iVar4 = unaff_r4[6];
    func_0x0c4349f0(iVar3,iVar4,(uint)*(ushort *)(iVar4 + 4) + (uint)*(ushort *)(iVar4 + 2) + 8);
    iVar4 = add_notification_reply_sms_cb(iVar3);
    if (iVar4 == 0) {
      judge_top_hide_icon(unaff_r4 + 7,0x6a,*unaff_r4);
      return;
    }
    FUN_0c10e620(iVar3);
  }
  *(undefined1 *)(unaff_r4 + 5) = 1;
  bVar1 = *(byte *)((int)unaff_r4 + 0x16);
  if (bVar1 < 10) {
    *unaff_r7 = unaff_r6;
    cVar2 = *(char *)(bVar1 + 0x2c653d16);
    if (cVar2 == 'd') {
      unaff_r7[0xc] = 8;
      reset_swipe_line(unaff_r7 + 0xc);
    }
    (*(code *)unaff_r4[0x71])(cVar2);
  }
  return;
}


