// sport_segment_go_next @ 0xc432620  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sport_segment_go_next(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  int *unaff_r7;
  int *unaff_r8;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  longlong lVar12;
  
  close_sync_timer(*(undefined4 *)(unaff_r4 + 8),&UNK_0c314059,7,0);
  FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 4),2);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 4),&UNK_0c314059,7,0);
  iVar2 = FUN_0c1bb09c(*(undefined4 *)(unaff_r4 + 4));
  if (0x81 < iVar2) {
    get_connect_state(*(undefined4 *)(unaff_r4 + 4),3);
    FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 4),0x82);
  }
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x11,0);
  iVar2 = FUN_0c1debbc();
  *(int *)(unaff_r4 + 0xc) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  FUN_0c2eee14(iVar2,0x200c9cac,0x99,0);
  FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0xc),0x130);
  get_connect_state(*(undefined4 *)(unaff_r4 + 0xc),0);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0xc),2,0,0x3b);
  uVar11 = num_connects(0);
  piVar6 = _lv_touchpad_interface_init;
  *(undefined8 *)(unaff_r7 + 2) = uVar11;
  FUN_0c0712d4(unaff_r7 + 2,unaff_r7 + 5);
  FUN_0c06b0e8(6,0x2c76d145,0x2c6cd062,0x2c76dbc7);
  if (((unaff_r7[10] == piVar6[5]) && (unaff_r7[9] == piVar6[4])) && (unaff_r7[8] == piVar6[3])) {
    uVar4 = ((unaff_r7[7] * 0x3c + unaff_r7[6]) * 0x3c + unaff_r7[5]) -
            ((piVar6[2] * 0x3c + piVar6[1]) * 0x3c + *piVar6);
  }
  else {
    uVar4 = (((unaff_r7[7] + 0x18) * 0x3c + unaff_r7[6]) * 0x3c + unaff_r7[5]) -
            ((piVar6[2] * 0x3c + piVar6[1]) * 0x3c + *piVar6);
  }
  uVar7 = *(undefined4 *)(unaff_r4 + 0xc);
  if (uVar4 < 0xe10) {
    if ((int)uVar4 < 0x3c) {
      iVar2 = FUN_0c0645e0(0x2c76d1cb);
      uVar8 = 0x2c64bb12;
    }
    else {
      unaff_r7[1] = (int)uVar4 / 0x3c;
      uVar8 = FUN_0c0645fa(0x2c76d1b6,0x2c76d1a0);
      iVar2 = unaff_r7[1];
    }
    check_support_language(uVar7,uVar8,iVar2);
  }
  else {
    iVar2 = piVar6[1];
    *unaff_r7 = piVar6[2];
    unaff_r7[1] = iVar2;
    FUN_0c0645e0(0x2c76d180);
    check_support_language(uVar7,0x2c76d194,*unaff_r7,unaff_r7[1]);
  }
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0xc),2,0);
  iVar2 = FUN_0c1debbc();
  *(int *)(unaff_r4 + 0x10) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  uVar7 = FUN_0c2f3b20(0x200cd838);
  FUN_0c1c305a(iVar2,uVar7,0);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x10);
  sVar1 = FUN_0c29b6d0((int)*(short *)(*unaff_r8 + 0xca));
  check_support_language(uVar7,0x2c7af0ac,(int)sVar1);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x10),2,0);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0,0x82);
  iVar2 = FUN_0c1debbc();
  *(int *)(unaff_r4 + 0x14) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  uVar7 = FUN_0c2f3b20(0x200cdb20);
  FUN_0c1c305a(iVar2,uVar7,0);
  uVar7 = async_cb();
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x14),uVar7,0);
  FUN_0c1c304a(*(undefined4 *)(unaff_r4 + 0x14),0x66,0);
  check_support_language(*(undefined4 *)(unaff_r4 + 0x14),0x2c64bb12,0x200cec94);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x14,0)
  ;
  iVar2 = FUN_0c1debbc();
  *(int *)(unaff_r4 + 0x18) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  FUN_0c2eee14(iVar2,0x200c9c9c,0x99,0);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x18);
  if (cRam200c9008 == '\x11') {
    iVar2 = FUN_0c29b720();
    unaff_r7[1] = iVar2;
    FUN_0c29b746(*unaff_r8);
  }
  else {
    iVar2 = FUN_0c29b746(*unaff_r8);
    unaff_r7[1] = iVar2;
    FUN_0c29b720(*unaff_r8);
  }
  check_support_language(uVar7,0x2c6ce08a,unaff_r7[1],0x200cec94);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x18),2,0);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,0,0x12d);
  iVar2 = FUN_0c1debbc();
  *(int *)(unaff_r4 + 0x20) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  FUN_0c42a2f4();
  uVar8 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar7 = FUN_0c29b4f8(*(undefined2 *)(*unaff_r8 + 200));
  check_support_language(uVar8,0x2c64bb12,uVar7);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x20),2,0);
  iVar2 = FUN_0c1bb09c(*(undefined4 *)(unaff_r4 + 0x20));
  if (0xef < iVar2) {
    get_connect_state(*(undefined4 *)(unaff_r4 + 0x20),3);
    FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x20),0xf0);
  }
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x20),2,0,0x101);
  if (*unaff_r8 == 0) {
    uVar7 = 4;
    uVar8 = 0x2c6cc50e;
  }
  else {
    iVar5 = *unaff_r8 + 0xeb;
    iVar2 = FUN_0c29bd10(iVar5,0x2c62996e);
    if (iVar2 != 0) {
      iVar2 = FUN_0c1debbc();
      *(int *)(unaff_r4 + 0x24) = iVar2;
      if (iVar2 == 0) {
        return;
      }
      FUN_0c4336dc();
      check_support_language(*(undefined4 *)(unaff_r4 + 0x24),0x2c64bb12,iVar5);
      FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x24),2,0);
      iVar2 = FUN_0c1bb09c(*(undefined4 *)(unaff_r4 + 0x24));
      if (0xef < iVar2) {
        get_connect_state(*(undefined4 *)(unaff_r4 + 0x24),3);
        FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x24),0xf0);
      }
      if (cRam200a9f58 == '\0') {
        uVar7 = 0x176;
      }
      else {
        uVar7 = 0x170;
      }
      FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x24),2,0,uVar7);
      goto LAB_0c432944;
    }
    uVar7 = 6;
    uVar8 = 0x2c76d1df;
  }
  FUN_0c06b0e8(uVar7,uVar8,0x2c6cd062,0x2c76d92f);
LAB_0c432944:
  uVar11 = num_connects(0);
  *(undefined8 *)(unaff_r7 + 2) = uVar11;
  FUN_0c0712d4(unaff_r7 + 2,unaff_r7 + 5);
  lVar12 = FUN_0c0712f4(0x200c8d30);
  iVar2 = (int)((ulonglong)lVar12 >> 0x20);
  uVar4 = unaff_r7[2];
  iVar5 = unaff_r7[3];
  iVar9 = (int)((ulonglong)(lVar12 + 0xe0f) >> 0x20);
  bVar10 = (uint)(lVar12 + 0xe0f) < uVar4;
  if (((int)((iVar9 - iVar5) - (uint)bVar10) < 0 ==
       (SBORROW4(iVar9,iVar5) != SBORROW4(iVar9 - iVar5,(uint)bVar10))) &&
     (bVar10 = uVar4 < (uint)lVar12,
     (int)((iVar5 - iVar2) - (uint)bVar10) < 0 ==
     (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar10)))) {
    FUN_0c06b0e8(6,0x2c76d1f8,0x2c6cd062,0x2c76d780);
    iVar2 = FUN_0c1d8e0c();
    *(int *)(unaff_r4 + 0x28) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    FUN_0c1ba638();
    uVar7 = async_cb();
    FUN_0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x28),uVar7,0);
    FUN_0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x28),0x33,0);
    FUN_0c1c309a(*(undefined4 *)(unaff_r4 + 0x28),0x3c,0);
    FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x28),0x60,0x32);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x28),2,0,0x1a2);
    iVar2 = FUN_0c1debbc(*(undefined4 *)(unaff_r4 + 0x28));
    *(int *)(unaff_r4 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    FUN_0c433b20();
    if (cRam200a9fac == '\0') {
      uVar7 = 0x2c7af0ac;
      piVar6 = (int *)(int)*(short *)(*unaff_r8 + 0xd4);
    }
    else {
      iVar2 = *unaff_r8;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      if (iVar2 != 0) {
        func_0x0c4349f0(unaff_r7 + 5,iVar2 + 0xda,6);
      }
      uVar7 = 0x2c64bb12;
      piVar6 = unaff_r7 + 5;
    }
    check_support_language(*(undefined4 *)(unaff_r4 + 0x2c),uVar7,piVar6);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),9,0);
    bVar10 = true;
  }
  else {
    FUN_0c06b0e8(3,0x2c76d20b,0x2c6cd062,0x2c76d780);
    iVar2 = FUN_0c1debbc();
    *(int *)(unaff_r4 + 0x34) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    uVar7 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(iVar2,uVar7,0);
    FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x34),0xffe5e5e5,0);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x34);
    uVar7 = FUN_0c0645e0(0x2c76d252);
    check_support_language(uVar8,0x2c64bb12,uVar7);
    FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),2,0);
    FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
    close_sync_timer(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c314015,7,0);
    iVar2 = FUN_0c1bb09c(*(undefined4 *)(unaff_r4 + 0x34));
    if (iVar2 < 0xf3) {
      iVar2 = (int)(short)((short)(iVar2 / 2) + -0x8e);
    }
    else {
      get_connect_state(*(undefined4 *)(unaff_r4 + 0x34),3);
      FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x34),0xf3);
      iVar2 = -0x14;
    }
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),6,iVar2,0xfffffffc);
    iVar2 = FUN_0c1deba0();
    *(int *)(unaff_r4 + 0x30) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    bVar10 = false;
    ingore_call_or_msg(iVar2,0x2c76d267);
    FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x30),2);
    close_sync_timer(*(undefined4 *)(unaff_r4 + 0x30),&UNK_0c314015,7,0);
    watch_sport_swim_outdoor
              (*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x11,0xfffffffc);
  }
  iVar2 = FUN_0c2e6c74();
  if (iVar2 != 0) {
    FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 4),3,0);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0xc);
    watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x14);
    if (!bVar10) {
      FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),3,0);
      FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2,0xffffffec,0x1ab);
      watch_sport_swim_outdoor
                (*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4);
    }
  }
  if (cRam200c9008 == '\t') {
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0x1b,0x82);
    watch_sport_swim_outdoor
              (*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x11,0);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x18);
    uVar7 = FUN_0c29b720(*unaff_r8);
    check_support_language(uVar8,0x2c6ce08f,uVar7,0x200cec94);
    uVar7 = FUN_0c1debbc();
    FUN_0c2eee14(uVar7,0x200c9c9c,0xff,0);
    check_support_language(uVar7,0x2c64bb12,0x2c65f041);
    uVar8 = FUN_0c1debbc();
    FUN_0c2eee14(uVar8,0x200c9c9c,0xff,0);
    uVar3 = FUN_0c29b746(*unaff_r8);
    check_support_language(uVar8,0x2c6ce08f,uVar3,0x200cec94);
    iVar2 = FUN_0c1bb09c(uVar7);
    iVar5 = FUN_0c1bb09c(uVar8);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar2 + iVar5) / 2),0x12d)
    ;
    watch_sport_swim_outdoor(uVar7,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
    watch_sport_swim_outdoor(uVar8,uVar7,0x14,0);
  }
  else {
    FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
    FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
  }
  return;
}


