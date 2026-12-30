// lb_total @ 0xc1199a0  (thumb)

int lb_total(void)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  undefined1 auStack_c4 [176];
  
  cVar1 = cRam200bc6d4;
  if (iRam200bc6e8 == 0) {
    FUN_0c119280(0,0);
    launcher_page_get_icon_appid(0xb,auStack_c4);
    auStack_c4[0] = 0;
    media_data_write_manage_file();
    return 0;
  }
  FUN_0c115f74();
  iRam200bc6ec = FUN_0c071170(iRam200bc6e8);
  if (iRam200bc6ec == 0) {
    launcher_page_get_icon_appid(0xb,auStack_c4);
    auStack_c4[0] = 3;
    media_data_write_manage_file();
    return 3;
  }
  uRam200bc6f0 = 0;
  if (cVar1 == '\x02') {
    if (cRam200bc6d6 == '\0') {
      if (((cRam200bcef0 != '\x01') || (cRam200bcf15 == '\0')) ||
         ((ushort)iRam200bc6e8 < uRam200bcf98)) {
        uRam200bc6f0 = 0;
        return 3;
      }
      if (uRam200bcf98 == 0) {
        uRam200bc6f0 = 0;
        return 4;
      }
      uVar3 = uRam200bcf96 >> 2 & 0xfffc;
      uRam200bcf92 = 0;
      cRam200bcef1 = cRam200bc6d6;
      iRam200bcfa8 = iRam200bc6ec;
      if ((uVar3 == 4) && (cRam200bcf45 != '\0')) {
        cRam200bcef0 = 6;
        uRam200bcf16 = 4;
        message_ignore_cb(0x200bcf05);
        return 0;
      }
      iVar2 = FUN_0c11d5b0(uVar3);
      if (iVar2 == 0) {
        cRam200bcef0 = 6;
        return 0;
      }
      return iVar2;
    }
  }
  else {
    if (cVar1 == '\x03') {
      if (cRam200bcf04 != '\x01') {
        uRam200bc6f0 = 0;
        return 3;
      }
      if (bRam200bcf44 != 0) {
        uRam200bc6f0 = 0;
        return 4;
      }
      if (iRam200bcf4c != 0) {
        bRam200bcf8f = bRam200bcf8f & 0xfe;
        uRam200bcf60 = (uint)bRam200bcf44;
        iVar2 = FUN_0c44e0d0();
        return iVar2;
      }
      uRam200bc6f0 = 0;
      return 3;
    }
    if (cVar1 == '\x04') {
      iVar2 = draw_notifications_message_item();
      return iVar2;
    }
  }
  uRam200bc6f0 = 0;
  return 0xea;
}


