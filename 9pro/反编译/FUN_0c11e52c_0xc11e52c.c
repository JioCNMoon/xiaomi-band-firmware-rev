// FUN_0c11e52c @ 0xc11e52c  (thumb)

void FUN_0c11e52c(undefined1 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [8];
  
  auStack_28[0] = param_1;
  if (cRam200bcf04 == '\x02') {
    if (bRam200bcf06 == 6) {
      media_wgt12_hight_cb();
      return;
    }
    if (uRam200bd0b8 < 5) {
      uRam200bd0b8 = uRam200bd0b8 + 1;
      iVar2 = FUN_0c11e4e0(*(undefined2 *)(iRam200bcf08 + 2));
      if (iVar2 != 0) {
        func_0x0c4349f0(iVar2,iRam200bcf08,
                        (uint)*(ushort *)(iRam200bcf08 + 4) + (uint)*(ushort *)(iRam200bcf08 + 2) +
                        8);
        iVar3 = add_notification_reply_sms_cb(iVar2);
        if (iVar3 == 0) {
          judge_top_hide_icon(0x200bcf0c,0x6a,uRam200bcef0);
          return;
        }
        FUN_0c10e620(iVar2);
      }
    }
    cRam200bcf04 = '\x01';
    if (9 < bRam200bcf06) {
      cRam200bcf04 = 1;
      return;
    }
    cVar1 = *(char *)(bRam200bcf06 + 0x2c653d16);
    if (cVar1 == 'd') {
      auStack_1c[0] = 8;
      reset_swipe_line(auStack_1c);
    }
  }
  else {
    cVar1 = 'j';
  }
  (*pcRam200bd0b4)(cVar1,auStack_28);
  return;
}


