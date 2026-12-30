// quickapp_launch_app @ 0xc432594  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quickapp_launch_app(undefined4 param_1)

{
  ushort uVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  FUN_0c06b0e8(6,_lv_style_remove_prop,0x2c6cd062,0x2c76db3b);
  FUN_0c0669b4(0x200cec94,0x2c6cd0d5);
  uVar1 = *(ushort *)(iRam200b9684 + 0xa0c);
  iRam200ceba0 = FUN_0c1debbc(param_1);
  if (iRam200ceba0 == 0) {
    return;
  }
  FUN_0c42a2f4();
  iVar4 = iRam200ceba0;
  uVar3 = FUN_0c29bdb0(iRam200cec8c);
  check_support_language(iVar4,0x2c64bb12,uVar3);
  FUN_0c1c308a(iRam200ceba0,2,0);
  FUN_0c1bafe2(iRam200ceba0,2,0x10,0xc);
  iRam200ceba4 = FUN_0c1deba0(param_1);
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
  watch_sport_swim_outdoor(iRam200ceba4,iRam200ceba0,0x11,0,0);
  iRam200ceba8 = FUN_0c1debbc(param_1);
  if (iRam200ceba8 == 0) {
    return;
  }
  FUN_0c2eee14(iRam200ceba8,0x200c9cac,0x99,0);
  FUN_0c1b913a(iRam200ceba8,0x130);
  get_connect_state(iRam200ceba8,0);
  FUN_0c1bafe2(iRam200ceba8,2,0,0x3b);
  uStack_58 = num_connects(0);
  piVar9 = _lv_touchpad_interface_init;
  FUN_0c0712d4(&uStack_58,&iStack_4c);
  FUN_0c06b0e8(6,0x2c76d145,0x2c6cd062,0x2c76dbc7,iStack_38,iStack_3c,iStack_40,iStack_44,iStack_48,
               iStack_4c,piVar9[5],piVar9[4],piVar9[3],piVar9[2],piVar9[1],*piVar9);
  iVar4 = iRam200ceba8;
  if (((iStack_38 == piVar9[5]) && (iStack_3c == piVar9[4])) && (iStack_40 == piVar9[3])) {
    uVar7 = ((iStack_44 * 0x3c + iStack_48) * 0x3c + iStack_4c) -
            ((piVar9[2] * 0x3c + piVar9[1]) * 0x3c + *piVar9);
  }
  else {
    uVar7 = (((iStack_44 + 0x18) * 0x3c + iStack_48) * 0x3c + iStack_4c) -
            ((piVar9[2] * 0x3c + piVar9[1]) * 0x3c + *piVar9);
  }
  if (uVar7 < 0xe10) {
    if ((int)uVar7 < 0x3c) {
      iVar8 = FUN_0c0645e0(0x2c76d1cb);
      uVar3 = 0x2c64bb12;
    }
    else {
      iVar8 = (int)uVar7 / 0x3c;
      uVar3 = FUN_0c0645fa(0x2c76d1b6,0x2c76d1a0);
    }
    check_support_language(iVar4,uVar3,iVar8);
  }
  else {
    iVar8 = piVar9[2];
    iVar10 = piVar9[1];
    uVar3 = FUN_0c0645e0(0x2c76d180);
    check_support_language(iVar4,0x2c76d194,iVar8,iVar10,uVar3);
  }
  FUN_0c1c308a(iRam200ceba8,2,0);
  iVar4 = FUN_0c1debbc(param_1);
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
  iVar4 = FUN_0c1debbc(param_1);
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
  watch_sport_swim_outdoor(iRam200cebb0,iRam200cebac,0x14,0,0xffffffe9);
  iRam200cebb4 = FUN_0c1debbc(param_1);
  if (iRam200cebb4 == 0) {
    return;
  }
  FUN_0c2eee14(iRam200cebb4,0x200c9c9c,0x99,0);
  iVar4 = iRam200cebb4;
  if (cRam200c9008 == '\x11') {
    uStack_5c = FUN_0c29b720();
    uVar3 = FUN_0c29b746(iRam200cec8c);
  }
  else {
    uStack_5c = FUN_0c29b746(iRam200cec8c);
    uVar3 = FUN_0c29b720(iRam200cec8c);
  }
  check_support_language(iVar4,0x2c6ce08a,uStack_5c,0x200cec94,uVar3,0x200cec94);
  FUN_0c1c308a(iRam200cebb4,2,0);
  FUN_0c1bafe2(iRam200cebb4,2,0,0x12d);
  iRam200cebbc = FUN_0c1debbc(param_1);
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
    iVar8 = iRam200cec8c + 0xeb;
    iVar4 = FUN_0c29bd10(iVar8,0x2c62996e);
    if (iVar4 != 0) {
      iRam200cebc0 = FUN_0c1debbc(param_1);
      if (iRam200cebc0 == 0) {
        return;
      }
      FUN_0c4336dc();
      check_support_language(iRam200cebc0,0x2c64bb12,iVar8);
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
  uStack_58 = uVar12;
  FUN_0c0712d4(&uStack_58,&iStack_4c);
  lVar13 = FUN_0c0712f4(0x200c8d30);
  iVar4 = (int)((ulonglong)lVar13 >> 0x20);
  iVar8 = (int)((ulonglong)(lVar13 + 0xe0f) >> 0x20);
  bVar11 = (uint)(lVar13 + 0xe0f) < (uint)uStack_58;
  if (((int)((iVar8 - uStack_58._4_4_) - (uint)bVar11) < 0 ==
       (SBORROW4(iVar8,uStack_58._4_4_) != SBORROW4(iVar8 - uStack_58._4_4_,(uint)bVar11))) &&
     (bVar11 = (uint)uStack_58 < (uint)lVar13,
     (int)((uStack_58._4_4_ - iVar4) - (uint)bVar11) < 0 ==
     (SBORROW4(uStack_58._4_4_,iVar4) != SBORROW4(uStack_58._4_4_ - iVar4,(uint)bVar11)))) {
    FUN_0c06b0e8(6,0x2c76d1f8,0x2c6cd062,0x2c76d780);
    iRam200cebc4 = FUN_0c1d8e0c(param_1);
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
    if (cRam200a9fac == '\0') {
      uVar3 = 0x2c7af0ac;
      piVar9 = (int *)(int)*(short *)(iRam200cec8c + 0xd4);
    }
    else {
      iStack_4c = 0;
      iStack_48 = 0;
      iStack_44 = 0;
      iStack_40 = 0;
      if (iRam200cec8c != 0) {
        func_0x0c4349f0(&iStack_4c,iRam200cec8c + 0xda,6);
      }
      uVar3 = 0x2c64bb12;
      piVar9 = &iStack_4c;
    }
    check_support_language(iRam200cebc8,uVar3,piVar9);
    FUN_0c1bafe2(iRam200cebc8,9,0);
    bVar11 = true;
  }
  else {
    FUN_0c06b0e8(3,0x2c76d20b,0x2c6cd062,0x2c76d780,iStack_38,iStack_3c,iStack_40,iStack_44,
                 iStack_48,iStack_4c,piVar9[5],piVar9[4],piVar9[3],piVar9[2],piVar9[1],*piVar9);
    iVar4 = FUN_0c1debbc(param_1);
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
    iRam200cebcc = FUN_0c1deba0(param_1);
    if (iRam200cebcc == 0) {
      return;
    }
    bVar11 = false;
    ingore_call_or_msg(iRam200cebcc,0x2c76d267);
    FUN_0c1bba44(iRam200cebcc,2);
    close_sync_timer(iRam200cebcc,&UNK_0c314015,7,0);
    watch_sport_swim_outdoor(iRam200cebcc,iRam200cebd0,0x11,0xfffffffc,0);
  }
  iVar4 = FUN_0c2e6c74();
  if (iVar4 != 0) {
    FUN_0c1c308a(iRam200ceba0,3,0);
    FUN_0c1bafe2(iRam200ceba0,2,0xfffffff0,0xc);
    watch_sport_swim_outdoor(iRam200ceba4,iRam200ceba0,0x14,0,0);
    if (!bVar11) {
      FUN_0c1c308a(iRam200cebd0,3,0);
      FUN_0c1bafe2(iRam200cebd0,2,0xffffffec,0x1ab);
      watch_sport_swim_outdoor(iRam200cebcc,iRam200cebd0,0x14,4,0);
    }
  }
  if (cRam200c9008 == '\t') {
    FUN_0c1bafe2(iRam200cebac,2,0x1b,0x82);
    watch_sport_swim_outdoor(iRam200cebb0,iRam200cebac,0x11,0,0xffffffe9);
    iVar4 = iRam200cebb4;
    uVar3 = FUN_0c29b720(iRam200cec8c);
    check_support_language(iVar4,0x2c6ce08f,uVar3,0x200cec94);
    uVar3 = FUN_0c1debbc(param_1);
    FUN_0c2eee14(uVar3,0x200c9c9c,0xff,0);
    check_support_language(uVar3,0x2c64bb12,0x2c65f041);
    uVar6 = FUN_0c1debbc(param_1);
    FUN_0c2eee14(uVar6,0x200c9c9c,0xff,0);
    uVar5 = FUN_0c29b746(iRam200cec8c);
    check_support_language(uVar6,0x2c6ce08f,uVar5,0x200cec94);
    iVar4 = FUN_0c1bb09c(uVar3);
    iVar8 = FUN_0c1bb09c(uVar6);
    FUN_0c1bafe2(iRam200cebb4,2,(int)(short)-(short)((iVar4 + iVar8) / 2),0x12d);
    watch_sport_swim_outdoor(uVar3,iRam200cebb4,0x14,0,0);
    watch_sport_swim_outdoor(uVar6,uVar3,0x14,0,0);
  }
  else {
    FUN_0c1c30aa(iRam200cebac,0);
    FUN_0c1c30aa(iRam200cebb4,0);
  }
  return;
}


