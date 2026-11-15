// notify_calendar_icon_with_num @ 0xc11d6f8  (thumb)

void notify_calendar_icon_with_num(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char cVar6;
  short sVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined2 uStack_32;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  uint uStack_2c;
  uint uStack_28;
  byte bStack_24;
  
  func_0x0c4349c0(&uStack_30,0,0x10);
  bVar2 = bRam200bcf04;
  if (cRam200bcf4b == '\x03') {
    uVar9 = (uint)bRam200bcf03;
    uStack_2f = 2;
    if (uVar9 == 6) {
      bVar8 = 0x14;
    }
    else if (uVar9 == 0) {
      bVar8 = 0x14;
    }
    else {
      bVar8 = 4;
    }
    if ((bRam200bcf04 & 0xf) == 0xf) {
      bVar8 = bVar8 | 1;
    }
    uStack_30 = (char)param_1;
    iVar3 = func_0x0c44e05c(uRam200bcef5);
    uStack_28 = (uint)uRam200bcf98;
    if ((iVar3 != 0) && (*(char *)(iVar3 + 10) != '\0')) {
      if (uStack_28 == 0) {
        bVar8 = bVar8 | 0x80;
      }
      else {
        bVar8 = bVar8 | 0x81;
      }
    }
    bStack_24 = bVar8;
    if (param_1 == 0) {
      bStack_24 = bVar8 | 2;
    }
    uStack_2c = uStack_28;
    if (bVar2 == 0) {
      uVar10 = (uint)bRam200bcf55 + (uVar9 + 2) * 8;
      for (uVar9 = 0; (uVar9 & 0xff) < (uint)bRam200bcf54; uVar9 = uVar9 + 1) {
        uVar10 = *(byte *)(uVar9 * 4 + 0x200bd058) + uVar10 & 0xffff;
      }
      uRam200bcf9a = 0;
      uVar9 = (uint)uRam200bcf96;
      if ((uVar10 - 0x40 < 0xbc1) && ((cRam200bcf01 == -0x1f || (cRam200bcf01 == '\0')))) {
        for (; uVar9 < uVar10; uVar9 = uVar9 + 1 & 0xffff) {
          iVar3 = media_data_read_song_file(uVar9);
          if (iVar3 == 0) {
            bRam200bcf4f = (byte)((uVar9 << 0x11) >> 0x18);
            if ((uint)bRam200bcf4e != (uVar9 << 0x11) >> 0x18) {
              FUN_0c11c3a0();
              bRam200bcf4e = bRam200bcf4f;
            }
            if ((*(byte *)(((uVar9 << 0x19) >> 0x1c) + 0x200bcf66) &
                *(byte *)((uVar9 & 7) + 0x2c653d0e)) != 0) break;
            uRam200bcf9a = uRam200bcf9a + 1;
          }
        }
        if ((0xfe < uRam200bcf9a) && ((uint)uRam200bcf96 - (uint)uRam200bcf94 == 1)) {
          sVar7 = 1;
          if (uRam200bcf9a != 0xff) {
            sVar7 = 2;
          }
          uRam200bcf9a = uRam200bcf9a - sVar7;
        }
        uStack_2c = (uint)uRam200bcf9a;
      }
      else {
        uStack_2c = 0x2e;
        uRam200bcf9a = 0x2e;
      }
    }
    if (uStack_2c < uStack_28) {
      uStack_2c = uStack_28;
      bStack_24 = bStack_24 | 1;
    }
    if (-1 < (int)((uint)bStack_24 << 0x1f)) {
      if (param_1 == 0) {
        bVar2 = 0x60;
      }
      else {
        bVar2 = 0x20;
      }
      bStack_24 = bStack_24 | bVar2;
    }
    uVar4 = draw_notifications_main_list(0x43);
    puVar5 = &uStack_30;
  }
  else {
    if (cRam200bcf4b == -3) {
      uStack_32 = sRam200bcfa0;
    }
    else {
      uStack_33 = 2;
      bVar2 = uStack_32._1_1_;
      if (cRam200bcf4b == '\x01') {
        uStack_32 = CONCAT11(uStack_32._1_1_,bRam200bcf55);
      }
      else {
        bVar1 = false;
        cVar6 = '\0';
        uStack_32 = (ushort)uStack_32._1_1_ << 8;
        for (uVar9 = 0; (uVar9 & 0xff) < (uint)bRam200bcf54; uVar9 = uVar9 + 1) {
          cVar6 = cVar6 + *(char *)((bRam200bcf54 + 0x58) * 4 + 0x200bcef8);
          bVar1 = true;
        }
        if (bVar1) {
          uStack_32 = CONCAT11(bVar2,cVar6);
        }
      }
    }
    uStack_34 = (char)param_1;
    uVar4 = draw_notifications_main_list(0x44);
    puVar5 = &uStack_34;
  }
  (*pcRam200bd0b4)(uVar4,puVar5);
  return;
}


