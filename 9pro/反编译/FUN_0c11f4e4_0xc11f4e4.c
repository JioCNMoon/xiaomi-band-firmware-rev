//  @ 0xc11f4e4  (thumb)

undefined4 FUN_0c11f4e4(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  
  bVar8 = 0;
  do {
    while( true ) {
      do {
        while( true ) {
          if (*(char *)(iRam200bcd7c + 8) == '\0') {
            return 0;
          }
          FUN_0c10fcfc(*(undefined4 *)(iRam200bcd7c + 0x44));
          cVar2 = *(char *)(iRam200bcd7c + 0x10);
          if (cVar2 == '\x01') break;
          func_0x0c06e82c(10000,cVar2,cVar2);
        }
        iVar9 = *(int *)(iRam200bcd7c + 0x38);
      } while (iVar9 == 0);
      iVar7 = *(int *)(iRam200bcd7c + 0x1c);
      iVar3 = save_icon_apply_next();
      if ((iVar3 == 0) && (iVar3 = FUN_0c11e680(), iVar3 == 0)) {
        func_0x0c2fe1b4(iVar9,2);
      }
      uVar4 = media_data_hand_choose_song();
      uVar4 = uVar4 & 0xffff;
      if (uVar4 == 0) break;
      uVar4 = 0;
LAB_0c11f652:
      if ((uint)*(ushort *)(iRam200bcd7c + 0x20) < (uVar4 & 0xffff)) {
        uVar4 = (uint)*(ushort *)(iRam200bcd7c + 0x20);
      }
      func_0x0c4349f0(*(undefined4 *)(iRam200bcd7c + 0x1c),iVar7,uVar4);
      iVar9 = iRam200bcd7c;
      *(undefined1 *)(iRam200bcd7c + 0x10) = 0;
      if (((*(char *)(iVar9 + 9) == '\0') && ((**(byte **)(iVar9 + 0x1c) & 0xe0) != 0)) &&
         (iVar9 = FUN_0c111f94(*(undefined4 *)(iVar9 + 0xc)), iVar9 == 0)) {
        *(undefined1 *)(iRam200bcd7c + 0xb) = 0;
      }
      iVar9 = iRam200bcd7c;
      uRam200bd5d4 = (undefined2)uVar4;
      *(undefined2 *)(iRam200bcd7c + 0x20) = uRam200bd5d4;
      uRam200bd5cc = 0;
      pbRam200bd5d0 = *(byte **)(iVar9 + 0x1c);
      puRam200bd5a4 = &UNK_0c19c045;
      uRam200bd5a8 = 0x200bd5cc;
      uRam200bd5b4 = 0x311;
      uRam200bd5b8 = 0x200bd5a4;
      uRam200bd5bc = 8;
      if ((*(char *)(iVar9 + 0x51) == '\0') && ((*pbRam200bd5d0 & 0x60) != 0x60)) {
        func_0x0c476708(*(undefined4 *)(iVar9 + 0x58));
        puVar1 = (undefined4 *)(iRam200bcd7c + 0x58);
        *(undefined1 *)(iRam200bcd7c + 0x50) = 1;
        func_0x0c480378(*puVar1);
        iVar9 = page_setting_layout(*(undefined4 *)(iRam200bcd7c + 0x54),2);
        if (iVar9 != 0) {
          func_0x0c476708(*(undefined4 *)(iRam200bcd7c + 0x58));
          puVar1 = (undefined4 *)(iRam200bcd7c + 0x58);
          *(undefined1 *)(iRam200bcd7c + 0x50) = 0;
          func_0x0c480378(*puVar1);
        }
      }
      uVar5 = *(ushort *)(iRam200bcd7c + 0x20);
      if (0xff < uVar5) {
        uVar5 = 0x100;
      }
      FUN_0c11309c(0x2c64d945,*(undefined4 *)(iRam200bcd7c + 0x1c),uVar5);
      func_0x0c44e7b0(0x200bd5b4);
LAB_0c11f5ca:
      bVar8 = 0;
    }
    iVar3 = FUN_0c11e680();
    if (iVar3 != 0) {
      uRam200bd490 = (undefined1)uVar4;
      if (cRam200bd27a == '\0') {
        uVar4 = 3;
      }
      else if (cRam200bbc31 == '\x01') {
        uVar4 = 4;
      }
      else {
        uVar4 = 3;
      }
      iVar3 = func_0x0c2ff458(iVar9,iVar7,uVar4);
      if (iVar3 == 0) {
        if (cRam200bd27a == '\0') {
LAB_0c11f5dc:
          iVar3 = *(byte *)(iVar7 + 2) + 3;
        }
        else {
          if ((cRam200bbc31 == '\x01') && (uVar4 == 3)) {
            iVar3 = func_0x0c2ff458(iVar9,iVar7 + 3);
            if (iVar3 != 0) goto LAB_0c11f59a;
            if (cRam200bd27a == '\0') goto LAB_0c11f5dc;
          }
          if ((cRam200bd279 == '\0') && (cRam200bbc31 == '\x01')) {
            iVar3 = *(byte *)(iVar7 + 3) + 5;
          }
          else {
            iVar3 = *(byte *)(iVar7 + 2) + 4;
          }
        }
        uVar6 = iVar3 - uVar4 & 0xffff;
        if (uVar6 != 0) {
          iVar3 = func_0x0c2ff458(iVar9,iVar7 + uVar4);
          if (iVar3 != 0) goto LAB_0c11f59a;
          uVar4 = uVar4 + uVar6;
        }
      }
      else {
LAB_0c11f59a:
        uVar4 = 0xffffffff;
      }
      func_0x0c2fe1b4(iVar9,2,3);
      iVar3 = save_icon_apply_next();
      if (iVar3 == 0) {
        func_0x0c2fe1b4(iVar9,2,1);
      }
      if (uVar4 != 0xffffffff) {
        if ((int)uVar4 < 0x105) goto LAB_0c11f652;
        func_0x0c480384(*(undefined4 *)(iRam200bcd7c + 0x44));
        goto LAB_0c11f5ca;
      }
    }
    if (4 < bVar8) {
      uRam200bd5cc = 0x14;
      puRam200bd5a4 = &UNK_0c19c045;
      uRam200bd5a8 = 0x200bd5cc;
      uRam200bd5b4 = 0x311;
      uRam200bd5b8 = 0x200bd5a4;
      uRam200bd5bc = 8;
      func_0x0c44e7b0();
      return 0;
    }
    bVar8 = bVar8 + 1;
    func_0x0c480384(*(undefined4 *)(iRam200bcd7c + 0x44));
  } while( true );
}


