// draw_focusv2_express_message_page @ 0xc11c94c  (thumb)

int draw_focusv2_express_message_page(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined1 auStack_2c [8];
  
  uVar7 = (uint)bRam200bcf03;
  uRam200bcf92 = 0;
  if (uRam200bcf9c < 0xff) {
    uVar6 = 1;
    uStack_30 = CONCAT11(uStack_30._1_1_,(char)param_1);
  }
  else {
    if (param_1 == 0) {
      uStack_30 = 0;
    }
    else {
      uStack_30 = CONCAT11((char)((uint)param_1 >> 8),0xff);
    }
    uVar6 = 3;
    uStack_2e = (char)param_1;
  }
  func_0x0c4349f0(auStack_2c,0x200bcf79,4);
  uVar4 = uRam200bcf94 & 3;
  uVar5 = ((uint)uRam200bcf94 << 0x16) >> 0x18;
LAB_0c11c9a4:
  if (uRam200bcf92 == 0) {
    if (uVar5 < (uVar7 + 2) * 2) {
      do {
        uVar3 = uVar4 & 0xff;
        if (uVar3 == 4) goto LAB_0c11ca0e;
        if (uRam200bcf9c <= uRam200bcf92) break;
        iVar2 = media_data_read_song_file(uVar5 * 4 + uVar4 & 0xffff);
        if (iVar2 == 0) {
          uVar1 = (uint)uRam200bcf92;
          uRam200bcf92 = uRam200bcf92 + 1;
          auStack_2c[uVar4] = *(undefined1 *)((int)&uStack_30 + uVar1);
        }
        uVar3 = uVar3 + 1 & 0xff;
        uVar4 = uVar4 + 1;
      } while (uRam200bcf92 != uVar6);
      do {
        uVar4 = uVar3 & 0xff;
        if (uVar4 == 4) goto LAB_0c11ca0e;
        if (uRam200bcf9c + uVar6 <= (uint)uRam200bcf92) goto LAB_0c11ca10;
        iVar2 = media_data_read_song_file(uVar5 * 4 + uVar3 & 0xffff);
        if (iVar2 == 0) {
          uVar4 = (uint)uRam200bcf92;
          uRam200bcf92 = uRam200bcf92 + 1;
          auStack_2c[uVar3] = *(undefined1 *)(iRam200bcfa4 + (uVar4 - uVar6));
        }
        uVar3 = uVar3 + 1;
      } while( true );
    }
    iVar2 = 3;
  }
  else {
    FUN_0c11c148(uVar5,auStack_2c,param_2);
    iVar2 = media_protocol_parse_list_query_song(uVar5,auStack_2c);
    if (iVar2 == 0) {
      uRam200bcf45 = 0;
    }
  }
  return iVar2;
LAB_0c11ca0e:
  uVar4 = 4;
LAB_0c11ca10:
  if (uRam200bcf92 == 0) {
    uVar5 = uVar5 + 1 & 0xff;
    if (uRam200bcf8a == uVar5) {
      func_0x0c4349f0(auStack_2c,0x200bcf81,4);
    }
    uVar4 = 0;
  }
  goto LAB_0c11c9a4;
}


