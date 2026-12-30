// FUN_0c4325a4 @ 0xc4325a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4325a4(undefined4 param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *unaff_r7;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  
  FUN_0c06b0e8(param_1,_lv_style_remove_prop);
  FUN_0c0669b4(0x200cec94,0x2c6cd0d5);
  uVar1 = *(ushort *)(iRam200b9684 + 0xa0c);
  iRam200ceba0 = FUN_0c1debbc();
  if (iRam200ceba0 == 0) {
    return;
  }
  FUN_0c42a2f4();
  iVar4 = iRam200ceba0;
  uVar3 = FUN_0c29bdb0(iRam200cec8c);
  check_support_language(iVar4,0x2c64bb12,uVar3);
  FUN_0c1c308a(iRam200ceba0,2,0);
  FUN_0c1bafe2(iRam200ceba0,2,0x10,0xc);
  iRam200ceba4 = FUN_0c1deba0();
  if (iRam200ceba4 == 0) {
    return;
  }
  if (uVar1 < 2) {
    ingore_call_or_msg(iRam200ceba4,0x2c6ccda6);
  }
  else {
    ingore_call_or_msg(iRam200ceba4,0x2c76d126);
    FUN_0c1bba44(iRam200ceba4,2);
    close_sync_timer(iRam200ceba4,&UNK_0c314059,7,0);
    FUN_0c1bba44(iRam200ceba0,2);
    close_sync_timer(iRam200ceba0,&UNK_0c314059,7,0);
  }
  iVar4 = FUN_0c1bb09c(iRam200ceba0);
  if (0x81 < iVar4) {
    get_connect_state(iRam200ceba0,3);
    FUN_0c1b913a(iRam200ceba0,0x82);
  }
  watch_sport_swim_outdoor(iRam200ceba4,iRam200ceba0,0x11,0);
  iRam200ceba8 = FUN_0c1debbc();
  if (iRam200ceba8 == 0) {
    return;
  }
  FUN_0c2eee14(iRam200ceba8,0x200c9cac,0x99,0);
  FUN_0c1b913a(iRam200ceba8,0x130);
  get_connect_state(iRam200ceba8,0);
  FUN_0c1bafe2(iRam200ceba8,2,0,0x3b);
  uVar12 = num_connects(0);
  piVar8 = _lv_touchpad_interface_init;
  *(undefined8 *)(unaff_r7 + 2) = uVar12;
  FUN_0c0712d4(unaff_r7 + 2,unaff_r7 + 5);
  FUN_0c06b0e8(6,0x2c76d145,0x2c6cd062,0x2c76dbc7);
  iVar4 = iRam200ceba8;
  if (((unaff_r7[10] == piVar8[5]) && (unaff_r7[9] == piVar8[4])) && (unaff_r7[8] == piVar8[3])) {
    uVar7 = ((unaff_r7[7] * 0x3c + unaff_r7[6]) * 0x3c + unaff_r7[5]) -
            ((piVar8[2] * 0x3c + piVar8[1]) * 0x3c + *piVar8);
  }
  else {
    uVar7 = (((unaff_r7[7] + 0x18) * 0x3c + unaff_r7[6]) * 0x3c + unaff_r7[5]) -
            ((piVar8[2] * 0x3c + piVar8[1]) * 0x3c + *piVar8);
  }
  if (uVar7 < 0xe10) {
    if ((int)uVar7 < 0x3c) {
      iVar9 = FUN_0c0645e0(0x2c76d1cb);
      uVar3 = 0x2c64bb12;
    }
    else {
      unaff_r7[1] = (int)uVar7 / 0x3c;
      uVar3 = FUN_0c0645fa(0x2c76d1b6,0x2c76d1a0);
      iVar9 = unaff_r7[1];
    }
    check_support_language(iVar4,uVar3,iVar9);
  }
  else {
    iVar9 = piVar8[1];
    *unaff_r7 = piVar8[2];
    unaff_r7[1] = iVar9;
    FUN_0c0645e0(0x2c76d180);
    check_support_language(iVar4,0x2c76d194,*unaff_r7,unaff_r7[1]);
  }
  FUN_0c1c308a(iRam200ceba8,2,0);
  iVar4 = FUN_0c1debbc();
  if (iVar4 == 0) {
    iRam200cebac = iVar4;
    return;
  }
  iRam200cebac = iVar4;
  uVar3 = FUN_0c2f3b20(0x200cd838);
  FUN_0c1c305a(iVar4,uVar3,0);
  iVar4 = iRam200cebac;
  sVar2 = FUN_0c29b6d0((int)*(short *)(iRam200cec8c + 0xca));
  check_support_language(iVar4,0x2c7af0ac,(int)sVar2);
  FUN_0c1c308a(iRam200cebac,2,0);
  FUN_0c1bafe2(iRam200cebac,2,0,0x82);
  iVar4 = FUN_0c1debbc();
  if (iVar4 == 0) {
    iRam200cebb0 = iVar4;
    return;
  }
  iRam200cebb0 = iVar4;
  uVar3 = FUN_0c2f3b20(0x200cdb20);
  FUN_0c1c305a(iVar4,uVar3,0);
  uVar3 = async_cb();
  FUN_0c1c303a(iRam200cebb0,uVar3,0);
  FUN_0c1c304a(iRam200cebb0,0x66,0);
  check_support_language(iRam200cebb0,0x2c64bb12,0x200cec94);
  watch_sport_swim_outdoor(iRam200cebb0,iRam200cebac,0x14,0);
  iRam200cebb4 = FUN_0c1debbc();
  if (iRam200cebb4 == 0) {
    return;
  }
  FUN_0c2eee14(iRam200cebb4,0x200c9c9c,0x99,0);
  iVar4 = iRam200cebb4;
  if (cRam200c9008 == '\x11') {
    iVar9 = FUN_0c29b720();
    unaff_r7[1] = iVar9;
    FUN_0c29b746(iRam200cec8c);
  }
  else {
    iVar9 = FUN_0c29b746(iRam200cec8c);
    unaff_r7[1] = iVar9;
    FUN_0c29b720(iRam200cec8c);
  }
  check_support_language(iVar4,0x2c6ce08a,unaff_r7[1],0x200cec94);
  FUN_0c1c308a(iRam200cebb4,2,0);
  FUN_0c1bafe2(iRam200cebb4,2,0,0x12d);
  iRam200cebbc = FUN_0c1debbc();
  if (iRam200cebbc == 0) {
    return;
  }
  FUN_0c42a2f4();
  iVar4 = iRam200cebbc;
  uVar3 = FUN_0c29b4f8(*(undefined2 *)(iRam200cec8c + 200));
  check_support_language(iVar4,0x2c64bb12,uVar3);
  FUN_0c1c308a(iRam200cebbc,2,0);
  iVar4 = FUN_0c1bb09c(iRam200cebbc);
  if (0xef < iVar4) {
    get_connect_state(iRam200cebbc,3);
    FUN_0c1b913a(iRam200cebbc,0xf0);
  }
  FUN_0c1bafe2(iRam200cebbc,2,0,0x101);
  if (iRam200cec8c == 0) {
    uVar3 = 4;
    uVar6 = 0x2c6cc50e;
  }
  else {
    iVar9 = iRam200cec8c + 0xeb;
    iVar4 = FUN_0c29bd10(iVar9,0x2c62996e);
    if (iVar4 != 0) {
      iRam200cebc0 = FUN_0c1debbc();
      if (iRam200cebc0 == 0) {
        return;
      }
      FUN_0c4336dc();
      check_support_language(iRam200cebc0,0x2c64bb12,iVar9);
      FUN_0c1c308a(iRam200cebc0,2,0);
      iVar4 = FUN_0c1bb09c(iRam200cebc0);
      if (0xef < iVar4) {
        get_connect_state(iRam200cebc0,3);
        FUN_0c1b913a(iRam200cebc0,0xf0);
      }
      if (cRam200a9f58 == '\0') {
        uVar3 = 0x176;
      }
      else {
        uVar3 = 0x170;
      }
      FUN_0c1bafe2(iRam200cebc0,2,0,uVar3);
      goto LAB_0c432944;
    }
    uVar3 = 6;
    uVar6 = 0x2c76d1df;
  }
  FUN_0c06b0e8(uVar3,uVar6,0x2c6cd062,0x2c76d92f);
LAB_0c432944:
  uVar12 = num_connects(0);
  *(undefined8 *)(unaff_r7 + 2) = uVar12;
  FUN_0c0712d4(unaff_r7 + 2,unaff_r7 + 5);
  lVar13 = FUN_0c0712f4(0x200c8d30);
  iVar4 = (int)((ulonglong)lVar13 >> 0x20);
  uVar7 = unaff_r7[2];
  iVar9 = unaff_r7[3];
  iVar10 = (int)((ulonglong)(lVar13 + 0xe0f) >> 0x20);
  bVar11 = (uint)(lVar13 + 0xe0f) < uVar7;
  if (((int)((iVar10 - iVar9) - (uint)bVar11) < 0 ==
       (SBORROW4(iVar10,iVar9) != SBORROW4(iVar10 - iVar9,(uint)bVar11))) &&
     (bVar11 = uVar7 < (uint)lVar13,
     (int)((iVar9 - iVar4) - (uint)bVar11) < 0 ==
     (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)bVar11)))) {
    FUN_0c06b0e8(6,0x2c76d1f8,0x2c6cd062,0x2c76d780);
    iRam200cebc4 = FUN_0c1d8e0c();
    if (iRam200cebc4 == 0) {
      return;
    }
    FUN_0c1ba638();
    uVar3 = async_cb();
    FUN_0c1c2f3a(iRam200cebc4,uVar3,0);
    FUN_0c1c2f4a(iRam200cebc4,0x33,0);
    FUN_0c1c309a(iRam200cebc4,0x3c,0);
    FUN_0c1baf58(iRam200cebc4,0x60,0x32);
    FUN_0c1bafe2(iRam200cebc4,2,0,0x1a2);
    iRam200cebc8 = FUN_0c1debbc(iRam200cebc4);
    if (iRam200cebc8 == 0) {
      return;
    }
    FUN_0c433b20();
    iVar4 = iRam200cec8c;
    if (cRam200a9fac == '\0') {
      uVar3 = 0x2c7af0ac;
      piVar8 = (int *)(int)*(short *)(iRam200cec8c + 0xd4);
    }
    else {
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      if (iVar4 != 0) {
        func_0x0c4349f0(unaff_r7 + 5,iVar4 + 0xda,6);
      }
      uVar3 = 0x2c64bb12;
      piVar8 = unaff_r7 + 5;
    }
    check_support_language(iRam200cebc8,uVar3,piVar8);
    FUN_0c1bafe2(iRam200cebc8,9,0);
    bVar11 = true;
  }
  else {
    FUN_0c06b0e8(3,0x2c76d20b,0x2c6cd062,0x2c76d780);
    iVar4 = FUN_0c1debbc();
    if (iVar4 == 0) {
      iRam200cebd0 = iVar4;
      return;
    }
    iRam200cebd0 = iVar4;
    uVar3 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(iVar4,uVar3,0);
    FUN_0c1c303a(iRam200cebd0,0xffe5e5e5,0);
    iVar4 = iRam200cebd0;
    uVar3 = FUN_0c0645e0(0x2c76d252);
    check_support_language(iVar4,0x2c64bb12,uVar3);
    FUN_0c1c308a(iRam200cebd0,2,0);
    FUN_0c1bba44(iRam200cebd0,2);
    close_sync_timer(iRam200cebd0,&UNK_0c314015,7,0);
    iVar4 = FUN_0c1bb09c(iRam200cebd0);
    if (iVar4 < 0xf3) {
      iVar4 = (int)(short)((short)(iVar4 / 2) + -0x8e);
    }
    else {
      get_connect_state(iRam200cebd0,3);
      FUN_0c1b913a(iRam200cebd0,0xf3);
      iVar4 = -0x14;
    }
    FUN_0c1bafe2(iRam200cebd0,6,iVar4,0xfffffffc);
    iRam200cebcc = FUN_0c1deba0();
    if (iRam200cebcc == 0) {
      return;
    }
    bVar11 = false;
    ingore_call_or_msg(iRam200cebcc,0x2c76d267);
    FUN_0c1bba44(iRam200cebcc,2);
    close_sync_timer(iRam200cebcc,&UNK_0c314015,7,0);
    watch_sport_swim_outdoor(iRam200cebcc,iRam200cebd0,0x11,0xfffffffc);
  }
  iVar4 = FUN_0c2e6c74();
  if (iVar4 != 0) {
    FUN_0c1c308a(iRam200ceba0,3,0);
    FUN_0c1bafe2(iRam200ceba0,2,0xfffffff0,0xc);
    watch_sport_swim_outdoor(iRam200ceba4,iRam200ceba0,0x14);
    if (!bVar11) {
      FUN_0c1c308a(iRam200cebd0,3,0);
      FUN_0c1bafe2(iRam200cebd0,2,0xffffffec,0x1ab);
      watch_sport_swim_outdoor(iRam200cebcc,iRam200cebd0,0x14,4);
    }
  }
  if (cRam200c9008 == '\t') {
    FUN_0c1bafe2(iRam200cebac,2,0x1b,0x82);
    watch_sport_swim_outdoor(iRam200cebb0,iRam200cebac,0x11,0);
    iVar4 = iRam200cebb4;
    uVar3 = FUN_0c29b720(iRam200cec8c);
    check_support_language(iVar4,0x2c6ce08f,uVar3,0x200cec94);
    uVar3 = FUN_0c1debbc();
    FUN_0c2eee14(uVar3,0x200c9c9c,0xff,0);
    check_support_language(uVar3,0x2c64bb12,0x2c65f041);
    uVar6 = FUN_0c1debbc();
    FUN_0c2eee14(uVar6,0x200c9c9c,0xff,0);
    uVar5 = FUN_0c29b746(iRam200cec8c);
    check_support_language(uVar6,0x2c6ce08f,uVar5,0x200cec94);
    iVar4 = FUN_0c1bb09c(uVar3);
    iVar9 = FUN_0c1bb09c(uVar6);
    FUN_0c1bafe2(iRam200cebb4,2,(int)(short)-(short)((iVar4 + iVar9) / 2),0x12d);
    watch_sport_swim_outdoor(uVar3,iRam200cebb4,0x14,0);
    watch_sport_swim_outdoor(uVar6,uVar3,0x14,0);
  }
  else {
    FUN_0c1c30aa(iRam200cebac,0);
    FUN_0c1c30aa(iRam200cebb4,0);
  }
  return;
}


