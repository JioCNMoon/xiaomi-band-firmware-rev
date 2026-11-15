// lvx_notification_insert_many_message @ 0xc11dea4  (thumb)

void lvx_notification_insert_many_message(int param_1)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uStack_22;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  uVar7 = uRam200bcf90;
  switch(cRam200bcef1) {
  case '\n':
    func_0x0c4349f0(0x200bcf79,param_1,4);
    uVar7 = 0;
    if (uRam200bcf9c < 0xff) {
      sVar4 = 1;
    }
    else {
      sVar4 = 3;
    }
    uVar6 = uRam200bcf9c + sVar4;
    uVar1 = uRam200bcf94;
    while (uVar5 = (uint)uVar1, uVar7 < uVar6) {
      iVar2 = media_data_read_song_file(uVar5);
      if (iVar2 == 0) {
        uVar7 = uVar7 + 1;
      }
      uVar1 = uVar1 + 1;
    }
    iVar2 = uVar5 - 1;
    if (iVar2 < 0) {
      iVar2 = uVar5 + 2;
    }
    uRam200bcf8a = (ushort)((uint)(iVar2 << 0xe) >> 0x10);
    cRam200bcef1 = '\v';
    iVar2 = FUN_0c11d5b0();
    if (iVar2 == 0) {
      if (uRam200bcf9c < uRam200bcf9a) {
        while (uVar7 < (ushort)(uVar6 + 1)) {
          iVar2 = media_data_read_song_file(uVar5);
          if (iVar2 == 0) {
            uVar7 = uVar7 + 1;
          }
          uVar5 = uVar5 + 1 & 0xffff;
        }
        uRam200bcf90 = (short)uVar5 + -1;
        return;
      }
      uRam200bcf90 = 0;
      return;
    }
    goto code_r0x0c11df0c;
  case '\v':
    func_0x0c4349f0(0x200bcf81,param_1 + (((uint)uRam200bcf8a - (uint)uRam200bcf16) * 4 & 0xff),4);
    uStack_22 = uRam200bcf90 >> 2;
    if (uRam200bcf8a == uRam200bcf90 >> 2) {
      param_1 = 0x200bcf81;
      goto code_r0x0c11dfd0;
    }
    uVar7 = uRam200bcf90;
    uVar1 = uRam200bcf90;
    if (uRam200bcf90 != 0) {
      cRam200bcef1 = '\f';
      goto code_r0x0c11dfe4;
    }
    goto code_r0x0c11dfd8;
  case '\f':
    param_1 = param_1 + (((uint)(uRam200bcf90 >> 2) - (uint)uRam200bcf16) * 4 & 0xff);
code_r0x0c11dfd0:
    func_0x0c4349f0(0x200bcf85,param_1,4);
    uVar1 = 0;
    uVar7 = uVar1;
    goto code_r0x0c11dfd8;
  case '\r':
    func_0x0c4349f0(0x200bcf7d,param_1 + (((uint)uRam200bcf8c - (uint)uRam200bcf16) * 4 & 0xff),4);
    uStack_22 = uRam200bcf8c;
    uVar7 = 0;
code_r0x0c11e028:
    iVar2 = on_notifications_message_item_clicked(uStack_22,uVar7);
    break;
  case '\x0e':
  case '\x12':
    iVar2 = media_main_on_destroy(sRam200bcf18 + 1,&uStack_22);
    if (iVar2 != 1) {
      uVar7 = uRam200bcf9c;
      if (cRam200bcef1 != '\x12') {
        uVar7 = 0;
      }
      goto code_r0x0c11e028;
    }
    cRam200bcef1 = '\r';
    uRam200bcf8c = uStack_22;
code_r0x0c11dfe4:
    uStack_22 = uStack_22 & 0xfffc;
code_r0x0c11dfea:
    iVar2 = FUN_0c11d5b0(uStack_22);
    break;
  case '\x0f':
    uRam200bcf9e = uRam200bcf94 >> 2;
    iVar2 = media_main_on_destroy(uRam200bcf9e,&uStack_22);
    if (iVar2 == 1) {
      cRam200bcef1 = '\x10';
      goto code_r0x0c11dfea;
    }
    uVar7 = 1;
    uVar1 = uRam200bcf9c;
code_r0x0c11dfd8:
    iVar2 = draw_focusv2_express_message_page(uVar1,uVar7);
    break;
  case '\x10':
    func_0x0c4349f0(0x200bcf7d,param_1,4);
    iVar2 = on_notifications_message_item_clicked(uRam200bcf16,uRam200bcf9c,1);
    if (iVar2 == 0) {
      uRam200bcf9e = uRam200bcf16 + 1;
      return;
    }
    goto code_r0x0c11df0c;
  case '\x11':
    *(undefined1 *)((uRam200bcf90 & 3) + 0x200bcf85) = 0xfe;
    cRam200bcef1 = '\x13';
    iVar2 = media_protocol_parse_list_query_song(uVar7 >> 2,0x200bcf85);
    break;
  case '\x13':
    bVar3 = true;
    auStack_20[0] = false;
    goto code_r0x0c11df10;
  default:
    goto LAB_0c11df80;
  }
  if (iVar2 != 0) {
code_r0x0c11df0c:
    bVar3 = false;
    auStack_20[0] = true;
code_r0x0c11df10:
    if ((bool)auStack_20[0]) {
      auStack_20[0] = true;
    }
    uStack_1c = 0;
    if (bVar3) {
      if (uRam200bcf98 < 0xff) {
        if (0xfe < uRam200bcf9c) {
          sRam200bcf96 = sRam200bcf96 + 2;
        }
      }
      else if (uRam200bcf9c < 0xff) {
        sRam200bcf96 = sRam200bcf96 + -2;
      }
      uRam200bcf98 = uRam200bcf9c;
    }
    draw_notifications_main_list();
    (*pcRam200bd0b4)(0x46,auStack_20);
  }
LAB_0c11df80:
  return;
}


