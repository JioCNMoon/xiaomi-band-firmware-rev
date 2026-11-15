// on_notifications_message_item_clicked @ 0xc11cab4  (thumb)

undefined4 on_notifications_message_item_clicked(uint param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uStack_38;
  undefined1 uStack_36;
  undefined1 auStack_34 [8];
  
  if (uRam200bcf9c < 0xff) {
    uVar10 = 1;
  }
  else {
    uVar10 = 3;
  }
  uVar8 = (uint)bRam200bcf03;
  func_0x0c4349f0(auStack_34,0x200bcf7d,4);
  uVar9 = (uint)uRam200bcf92;
  uVar8 = (uVar8 + 2) * 2;
  if (uVar9 < uVar10) {
    if (uRam200bcf9c < 0xff) {
      uVar10 = 1;
      uStack_38 = CONCAT11(uStack_38._1_1_,(char)param_2);
    }
    else {
      if (param_2 == 0) {
        uStack_38 = 0;
      }
      else {
        uStack_38 = CONCAT11((char)((uint)param_2 >> 8),0xff);
      }
      uVar10 = 3;
      uStack_36 = (char)param_2;
    }
    for (; param_1 < uVar8; param_1 = param_1 + 1 & 0xffff) {
      uVar11 = (param_1 & 0x3fff) * 4;
      uVar7 = 0;
      puVar4 = auStack_34;
      uVar5 = uVar11;
      do {
        if (uVar7 == 4) goto LAB_0c11cc04;
        if (uRam200bcf9c <= uRam200bcf92) break;
        iVar2 = media_data_read_song_file(uVar5);
        if (iVar2 == 0) {
          uVar1 = (uint)uRam200bcf92;
          uRam200bcf92 = uRam200bcf92 + 1;
          *puVar4 = *(undefined1 *)((int)&uStack_38 + uVar1);
        }
        uVar7 = uVar7 + 1 & 0xff;
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 + 1 & 0xffff;
      } while (uRam200bcf92 != uVar10);
      while (((uVar7 & 0xff) < 4 && ((uint)uRam200bcf92 < uRam200bcf9c + uVar10))) {
        iVar2 = media_data_read_song_file(uVar11 + uVar7 & 0xffff);
        if (iVar2 == 0) {
          uVar5 = (uint)uRam200bcf92;
          uRam200bcf92 = uRam200bcf92 + 1;
          auStack_34[uVar7] = *(undefined1 *)(iRam200bcfa4 + (uVar5 - uVar10));
        }
        uVar7 = uVar7 + 1;
      }
LAB_0c11cc04:
      if (uRam200bcf92 != uVar9) break;
    }
  }
  else {
    for (; param_1 < uVar8; param_1 = param_1 + 1 & 0xffff) {
      uVar5 = param_1 << 2;
      cVar6 = '\0';
      puVar4 = auStack_34;
      while( true ) {
        if ((cVar6 == '\x04') || (uRam200bcf9c + uVar10 <= (uint)uRam200bcf92)) break;
        iVar2 = media_data_read_song_file(uVar5 & 0xffff);
        if (iVar2 == 0) {
          uVar7 = (uint)uRam200bcf92;
          uRam200bcf92 = uRam200bcf92 + 1;
          *puVar4 = *(undefined1 *)(iRam200bcfa4 + (uVar7 - uVar10));
        }
        cVar6 = cVar6 + '\x01';
        uVar5 = (uVar5 & 0xffff) + 1;
        puVar4 = puVar4 + 1;
      }
      if (uVar9 != uRam200bcf92) break;
    }
  }
  if (uRam200bcf92 == uVar9) {
    uVar3 = 3;
  }
  else {
    FUN_0c11c148(param_1,auStack_34,param_3);
    uVar3 = media_protocol_parse_list_query_song(param_1,auStack_34);
  }
  return uVar3;
}


