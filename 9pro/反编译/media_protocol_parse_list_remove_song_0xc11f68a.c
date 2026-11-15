// media_protocol_parse_list_remove_song @ 0xc11f68a  (thumb)

undefined4
media_protocol_parse_list_remove_song(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  char cVar1;
  uint uVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  int *unaff_r4;
  uint unaff_r5;
  int iVar6;
  int unaff_r7;
  byte bVar7;
  int iVar8;
  undefined2 *unaff_r11;
  
code_r0x0c11f68a:
  iVar5 = *unaff_r4;
  *(short *)(iVar5 + 0x20) = (short)unaff_r5;
  unaff_r11[4] = (short)unaff_r5;
  *unaff_r11 = param_3;
  pbVar3 = *(byte **)(iVar5 + 0x1c);
  puRam200bd5a4 = &UNK_0c19c045;
  puRam200bd5a8 = unaff_r11;
  *(byte **)(unaff_r11 + 2) = pbVar3;
  uRam200bd5b4 = 0x311;
  uRam200bd5b8 = 0x200bd5a4;
  uRam200bd5bc = 8;
  if ((*(char *)(iVar5 + 0x51) == '\0') && ((*pbVar3 & 0x60) != 0x60)) {
    func_0x0c476708(*(undefined4 *)(iVar5 + 0x58));
    iVar5 = *unaff_r4;
    *(undefined1 *)(iVar5 + 0x50) = 1;
    func_0x0c480378(*(undefined4 *)(iVar5 + 0x58));
    iVar5 = page_setting_layout(*(undefined4 *)(*unaff_r4 + 0x54),2);
    if (iVar5 != 0) {
      func_0x0c476708(*(undefined4 *)(*unaff_r4 + 0x58));
      iVar5 = *unaff_r4;
      *(undefined1 *)(iVar5 + 0x50) = 0;
      func_0x0c480378(*(undefined4 *)(iVar5 + 0x58));
    }
  }
  uVar4 = *(ushort *)(*unaff_r4 + 0x20);
  if (0xff < uVar4) {
    uVar4 = 0x100;
  }
  FUN_0c11309c(0x2c64d945,*(undefined4 *)(*unaff_r4 + 0x1c),uVar4);
  func_0x0c44e7b0(0x200bd5b4);
LAB_0c11f5ca:
  bVar7 = 0;
LAB_0c11f4f6:
  do {
    while( true ) {
      if (*(char *)(*unaff_r4 + 8) == '\0') {
        return 0;
      }
      FUN_0c10fcfc(*(undefined4 *)(*unaff_r4 + 0x44));
      iVar5 = *unaff_r4;
      cVar1 = *(char *)(iVar5 + 0x10);
      if (cVar1 == '\x01') break;
      func_0x0c06e82c(10000,cVar1,cVar1);
    }
    iVar8 = *(int *)(iVar5 + 0x38);
  } while (iVar8 == 0);
  iVar6 = *(int *)(iVar5 + 0x1c);
  iVar5 = save_icon_apply_next();
  if ((iVar5 == 0) && (iVar5 = FUN_0c11e680(), iVar5 == 0)) {
    func_0x0c2fe1b4(iVar8,2);
  }
  uVar2 = media_data_hand_choose_song();
  uVar2 = uVar2 & 0xffff;
  if (uVar2 != 0) {
    unaff_r5 = 0;
    goto LAB_0c11f652;
  }
  iVar5 = FUN_0c11e680();
  if (iVar5 != 0) {
    uRam200bd490 = (undefined1)uVar2;
    if (cRam200bd27a == '\0') {
      unaff_r5 = 3;
    }
    else if (cRam200bbc31 == '\x01') {
      unaff_r5 = 4;
    }
    else {
      unaff_r5 = 3;
    }
    iVar5 = func_0x0c2ff458(iVar8,iVar6,unaff_r5);
    if (iVar5 == 0) {
      if (cRam200bd27a == '\0') {
LAB_0c11f5dc:
        iVar5 = *(byte *)(iVar6 + 2) + 3;
      }
      else {
        if ((cRam200bbc31 == '\x01') && (unaff_r5 == 3)) {
          iVar5 = func_0x0c2ff458(iVar8,iVar6 + 3);
          if (iVar5 != 0) goto LAB_0c11f59a;
          if (cRam200bd27a == '\0') goto LAB_0c11f5dc;
        }
        if ((cRam200bd279 == '\0') && (cRam200bbc31 == '\x01')) {
          iVar5 = *(byte *)(iVar6 + 3) + 5;
        }
        else {
          iVar5 = *(byte *)(iVar6 + 2) + 4;
        }
      }
      uVar2 = iVar5 - unaff_r5 & 0xffff;
      if (uVar2 != 0) {
        *(uint *)(unaff_r7 + 4) = uVar2;
        iVar5 = func_0x0c2ff458(iVar8,iVar6 + unaff_r5);
        if (iVar5 != 0) goto LAB_0c11f59a;
        unaff_r5 = unaff_r5 + *(int *)(unaff_r7 + 4);
      }
    }
    else {
LAB_0c11f59a:
      unaff_r5 = 0xffffffff;
    }
    func_0x0c2fe1b4(iVar8,2,3);
    iVar5 = save_icon_apply_next();
    if (iVar5 == 0) {
      func_0x0c2fe1b4(iVar8,2,1);
    }
    if (unaff_r5 != 0xffffffff) goto code_r0x0c11f5bc;
  }
  if (4 < bVar7) {
    uRam200bd5cc = 0x14;
    puRam200bd5a4 = &UNK_0c19c045;
    puRam200bd5a8 = (undefined2 *)0x200bd5cc;
    uRam200bd5b4 = 0x311;
    uRam200bd5b8 = 0x200bd5a4;
    uRam200bd5bc = 8;
    func_0x0c44e7b0();
    return 0;
  }
  bVar7 = bVar7 + 1;
  func_0x0c480384(*(undefined4 *)(*unaff_r4 + 0x44));
  goto LAB_0c11f4f6;
code_r0x0c11f5bc:
  if ((int)unaff_r5 < 0x105) goto LAB_0c11f652;
  func_0x0c480384(*(undefined4 *)(*unaff_r4 + 0x44));
  goto LAB_0c11f5ca;
LAB_0c11f652:
  uVar2 = (uint)*(ushort *)(*unaff_r4 + 0x20);
  if (uVar2 < (unaff_r5 & 0xffff)) {
    unaff_r5 = uVar2;
  }
  func_0x0c4349f0(*(undefined4 *)(*unaff_r4 + 0x1c),iVar6,unaff_r5);
  iVar5 = *unaff_r4;
  *(undefined1 *)(iVar5 + 0x10) = 0;
  if (((*(char *)(iVar5 + 9) == '\0') && ((**(byte **)(iVar5 + 0x1c) & 0xe0) != 0)) &&
     (iVar5 = FUN_0c111f94(*(undefined4 *)(iVar5 + 0xc)), iVar5 == 0)) {
    *(undefined1 *)(*unaff_r4 + 0xb) = 0;
  }
  param_3 = 0;
  goto code_r0x0c11f68a;
}


