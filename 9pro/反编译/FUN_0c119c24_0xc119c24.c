// FUN_0c119c24 @ 0xc119c24  (thumb)

undefined4 FUN_0c119c24(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  undefined1 uStack_38;
  
  puVar4 = auStack_50;
  iVar5 = *(int *)(param_1 + 8);
  if ((cRam200bc6fc != 'L') && ((uRam200bc6d4 & 0xffff00ff) == 2)) {
    if (iRam200bbe80 != 0) {
      FUN_0c10e620();
      iRam200bbe80 = 0;
      return 1;
    }
    return 1;
  }
  uRam200bc6e0 = 0;
  uRam200bc6d4 = CONCAT13(*(undefined1 *)(iVar5 + 2),
                          CONCAT12(*(undefined1 *)(iVar5 + 0x10),
                                   CONCAT11(*(undefined1 *)(iVar5 + 0x27),*(undefined1 *)(iVar5 + 1)
                                           )));
  uRam200bc6b0 = 0x25;
  cRam200bc6fc = 0x4c;
  uRam200bc710 = 0x2000;
  func_0x0c4349c0(auStack_50,0,0x10);
  if (*(char *)(param_1 + 0xc) != '\0') {
    uRam200bc710 = uRam200bc710 | 0x100;
  }
  if (*(char *)(iVar5 + 0x27) == '\x01') {
    if (*(byte *)(iVar5 + 1) - 2 < 2) goto LAB_0c119cd0;
LAB_0c119cb4:
    uRam200bc6d4 = CONCAT31(uRam200bc6d4._1_3_,0xff);
  }
  else {
    if ((*(char *)(iVar5 + 0x27) == '\x02') && (*(char *)(iVar5 + 1) != '\x04')) goto LAB_0c119cb4;
LAB_0c119cd0:
    if ((uRam200bc6d4 & 0xff) != 0xff) {
      if (*(byte *)(iVar5 + 1) == 2) {
        if (*(char *)(iVar5 + 0x10) == '\0') {
LAB_0c119ce4:
          func_0x0c4349c0(0x200bcef0,0,0x1c4);
          uRam200bd0bc = 0;
          puRam200bd0b4 = &UNK_0c199799;
          cVar1 = *(char *)(iVar5 + 1);
          if (cVar1 == '\x02') {
            if (*(char *)(iVar5 + 2) != '\0') {
              puRam200bd0b4 = (undefined *)0x0;
              uRam200bd0bc = 0;
              return 1;
            }
            cVar1 = *(char *)(iVar5 + 0x10);
            if (cVar1 != '\0') {
              puRam200bd0b4 = (undefined *)0x0;
              uRam200bd0bc = 0;
              return 1;
            }
            uRam200bcef0 = 1;
            cRam200bcf15 = cVar1;
            if ((iRam200bcf20 == 0) &&
               (iRam200bcf20 = app_home_slient_back(0x12), iRam200bcf20 == 0)) {
              puRam200bd0b4 = (undefined *)0x0;
              return 1;
            }
            if ((iRam200bcf24 == 0) &&
               (iRam200bcf24 = app_home_slient_back(0x12), iRam200bcf24 == 0)) {
              puRam200bd0b4 = (undefined *)0x0;
              return 1;
            }
            FUN_0c117b74(&UNK_0c19e1a9);
            draw_notifications_main_list();
            uRam200bcf48 = 0;
          }
          else if (cVar1 == '\x03') {
            if (*(char *)(iVar5 + 2) != '\x02') {
              puRam200bd0b4 = (undefined *)0x0;
              uRam200bd0bc = 0;
              return 1;
            }
            bVar2 = *(byte *)(iVar5 + 0x1f);
            bVar3 = *(byte *)(iVar5 + 0x20);
            func_0x0c4349f0(0x200bcf86,iVar5 + 0x17,8);
            uRam200bcf44 = 4;
            uRam200bcf04 = 1;
            iRam200bcef8 = *(int *)((uint)(bVar2 >> 6) * 4 + 0x2c650410);
            iRam200bcef4 = (bVar2 & 7) * iRam200bcef8 + iRam200bcef8;
            iRam200bcef8 = (((uint)bVar2 << 0x1a) >> 0x1d) * iRam200bcef8 + iRam200bcef8;
            iRam200bcf00 = *(int *)((uint)(bVar3 >> 6) * 4 + 0x2c650410);
            iRam200bcefc = (bVar3 & 7) * iRam200bcf00 + iRam200bcf00;
            iRam200bcf00 = (((uint)bVar3 << 0x1a) >> 0x1d) * iRam200bcf00 + iRam200bcf00;
            uRam200bcf8f = 0;
            if ((iRam200bcf08 == 0) &&
               (iRam200bcf08 = app_home_slient_back(0xc0), iRam200bcf08 == 0)) {
              uRam200bcf04 = 0;
              iRam200bcf08 = 0;
              puRam200bd0b4 = (undefined *)0x0;
              return 1;
            }
            FUN_0c117b74(&UNK_0c19e9b9);
          }
          else {
            if (cVar1 != '\x04') {
              puRam200bd0b4 = (undefined *)0x0;
              uRam200bd0bc = 0;
              return 1;
            }
            if (*(char *)(iVar5 + 2) != '\0') {
              puRam200bd0b4 = (undefined *)0x0;
              uRam200bd0bc = 0;
              return 1;
            }
            FUN_0c117b74(&UNK_0c19d0f9);
            uRam200bcef0 = 1;
            uRam200bcef2 = 0x20;
            iRam200bcf24 = CONCAT22(iRam200bcf24._2_2_,0xf);
            uRam200bcf30 = 0xff00ff;
          }
          if ((uRam200bc6d4 & 0xff) == 2) {
            func_0x0c4349f0(auStack_50,iVar5 + 6,*(undefined1 *)(iVar5 + 5));
            puVar4 = auStack_50;
          }
          else if ((uRam200bc6d4 & 0xff) == 3) {
            uStack_38 = 0x15;
            FUN_0c119aac(auStack_40);
            return 1;
          }
          goto LAB_0c119d4e;
        }
      }
      else if (*(byte *)(iVar5 + 1) - 3 < 2) goto LAB_0c119ce4;
    }
  }
  FUN_0c117b74(&UNK_0c197df9);
  puVar4 = (undefined1 *)0x0;
LAB_0c119d4e:
  media_adjustable_vol(0,puVar4);
  return 1;
}


