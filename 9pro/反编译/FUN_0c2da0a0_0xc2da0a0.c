// FUN_0c2da0a0 @ 0xc2da0a0  (thumb)

void FUN_0c2da0a0(undefined4 param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  FUN_0c06b0e8(param_1,0x2c6e36dd);
  FUN_0c06b0e8(7,0x2c6e36ee,*(undefined4 *)(unaff_r5 + 0xb8));
  FUN_0c06b0e8(7,0x2c6e36fd,*(undefined4 *)(unaff_r5 + 0xc0));
  FUN_0c06b0e8(7,0x2c6e3712,*(undefined4 *)(unaff_r5 + 200));
  FUN_0c06b0e8(7,0x2c6e372b,(int)*(char *)(unaff_r5 + 0xc5));
  FUN_0c06b0e8(7,0x2c6e3749,*(undefined4 *)(unaff_r5 + 0xcc));
  FUN_0c06b0e8(7,0x2c6e375c,*(undefined4 *)(unaff_r5 + 0xd0));
  iVar8 = iRam200cb8ec;
  cVar1 = *(char *)(unaff_r5 + 0xbc);
  if (cVar1 == '\x01') {
    uVar2 = FUN_0c1d7f7a(0x200a28ac);
    iVar8 = iRam200d06ac;
    if (0x13 < uVar2) {
      if (iRam200d06ac == 0) {
        FUN_0c06b0e8(3,0x2c6e3190);
        return;
      }
      uVar3 = FUN_0c1c073c(iRam200d06ac,1);
      uVar6 = 0x2c6e37fc;
      goto LAB_0c2da126;
    }
    iVar7 = interconnect_state_clear(iRam200d06ac);
    uVar3 = FUN_0c1bf09c(iVar8);
    FUN_0c1f0074(uVar3,0);
    FUN_0c1bbaba(uVar3,0x10);
    uVar6 = async_cb();
    FUN_0c1c2f3a(uVar3,uVar6,0);
    FUN_0c1c2f4a(uVar3,0x19,0);
    FUN_0c1c2faa(uVar3,0);
    FUN_0c1c309a(uVar3,0x18,0);
    FUN_0c1baf58(uVar3,0x144,0x7c);
    uVar6 = FUN_0c1c073c(iRam200d06ac,iVar7 + -2);
    watch_sport_swim_outdoor(uVar3,uVar6,0xe,0);
    FUN_0c269448(uVar3);
    puVar5 = (undefined2 *)FUN_0c071170(0x30);
    func_0x0c4349c0(puVar5,0,0x30);
    iVar8 = func_0x0c434888(*(undefined4 *)(unaff_r5 + 0xd0));
    uVar6 = FUN_0c1d78e8(iVar8 + 1);
    *(undefined4 *)(puVar5 + 8) = uVar6;
    if (*(int *)(unaff_r5 + 0xd0) == 0) {
      iVar8 = func_0x0c434888();
      FUN_0c0675c0(uVar6,0x2c6e3829,iVar8 + 1);
    }
    else {
      iVar8 = func_0x0c434888();
      FUN_0c068350(uVar6,iVar8 + 1,0x2c64bb12,*(undefined4 *)(unaff_r5 + 0xd0));
    }
    uVar6 = FUN_0c1deba0(uVar3);
    ingore_call_or_msg(uVar6,0x2c6e3836);
    FUN_0c1bafe2(uVar6,1,10,0x26);
    uVar6 = FUN_0c1debbc(uVar3);
    close_audio_opus();
    uVar4 = async_cb();
    FUN_0c1c303a(uVar6,uVar4,0);
    FUN_0c1c304a(uVar6,0xff,0);
    FUN_0c1baf58(uVar6,0xf0,0x2a);
    FUN_0c1bafe2(uVar6,1,0x4b,0x10);
    FUN_0c1c308a(uVar6,1,0);
    vibrate_custom_timer_cb(uVar6,*(undefined4 *)(puVar5 + 8));
    func_0x0c4349c0(unaff_r7 + 0xc,0,0x2c);
    CURL_SSLVERSION_TLSv1_2
              (*(undefined4 *)(unaff_r5 + 0xc0),0x2c6e37ae,unaff_r7 + 0x11,unaff_r7 + 0x10);
    FUN_0c06b0e8(7,0x2c6e385b,unaff_r7[0x11],unaff_r7[0x10]);
    uVar3 = FUN_0c1debbc(uVar3);
    func_0x0c4349c0(unaff_r7 + 6,0,0x16);
    if ((int)unaff_r7[0xe] < 0xd) {
      uVar6 = 0x2c6e3895;
    }
    else {
      uVar6 = 0x2c6e388e;
    }
    FUN_0c068350(unaff_r7 + 6,0x16,0x2c6c1b8a,uVar6);
    FUN_0c06b0e8(7,0x2c6e389c,unaff_r7 + 6);
    close_audio_opus(uVar3);
    FUN_0c1c303a(uVar3,0xff999999,0);
    FUN_0c1c304a(uVar3,0xff,0);
    FUN_0c1baf58(uVar3,0xf0,0x2a);
    FUN_0c1bafe2(uVar3,1,0x4b,0x42);
    FUN_0c1c308a(uVar3,1,0);
    vibrate_custom_timer_cb(uVar3,unaff_r7 + 6);
    *puVar5 = (short)unaff_r7[0x11];
    *(char *)(puVar5 + 1) = (char)unaff_r7[0x10];
    *(char *)((int)puVar5 + 3) = (char)unaff_r7[0xf];
    *(char *)(puVar5 + 2) = (char)unaff_r7[0xe];
    *(char *)((int)puVar5 + 5) = (char)unaff_r7[0xd];
    uVar3 = unaff_r7[0xc];
    *(undefined1 *)(puVar5 + 6) = 0;
    *(char *)((int)puVar5 + 7) = (char)uVar3;
    puVar5[0xb] = 0x301;
    puVar5[0x14] = 0;
    puVar5[0xc] = 0x101;
    isUndefined(puVar5,1);
    FUN_0c2d3b58(1);
    FUN_0c1d8498(*(undefined4 *)(puVar5 + 8));
    FUN_0c1d8498(puVar5);
    FUN_0c066740(0x200d0648,8);
    uRam200d0648 = 0x3c;
    goto LAB_0c2da71e;
  }
  if (cVar1 != '\x02') {
    if (cVar1 != '\0') {
      return;
    }
    FUN_0c06b0e8(7,0x2c6e376e,iRam200cb8ec);
    if (iVar8 < 10) {
      func_0x0c4349c0(unaff_r7 + 0xc,0,0x2c);
      FUN_0c1c2cf2(iRam200d06ac);
      uVar3 = FUN_0c1debbc(iRam200d06ac);
      close_audio_opus();
      uVar6 = async_cb();
      FUN_0c1c303a(uVar3,uVar6,0);
      FUN_0c1c304a(uVar3,0x99,0);
      get_connect_state(uVar3,0);
      FUN_0c1b913a(uVar3,0x130);
      FUN_0c1c308a(uVar3,1,0);
      FUN_0c1bafe2(uVar3,1,10,0x18);
      vibrate_custom_timer_cb(uVar3,0x200d0364);
      uVar6 = FUN_0c1debbc(iRam200d06ac);
      close_audio_opus();
      uVar4 = async_cb();
      FUN_0c1c303a(uVar6,uVar4,0);
      FUN_0c1c304a(uVar6,0xff,0);
      get_connect_state(uVar6,0);
      FUN_0c1b913a(uVar6,0x130);
      FUN_0c1c308a(uVar6,1,0);
      watch_sport_swim_outdoor(uVar6,uVar3,0xe,0);
      vibrate_custom_timer_cb(uVar6,uRam200d06a4);
      uVar3 = FUN_0c1bf09c(iRam200d06ac);
      FUN_0c1f0074(uVar3,0,0);
      FUN_0c1bbaba(uVar3,0x10);
      uVar4 = async_cb();
      FUN_0c1c2f3a(uVar3,uVar4,0);
      FUN_0c1c2f4a(uVar3,0x19,0);
      FUN_0c1c2faa(uVar3,0,0);
      FUN_0c1c309a(uVar3,0x18,0);
      FUN_0c1baf58(uVar3,0x144,0x74);
      watch_sport_swim_outdoor(uVar3,uVar6,0xe,0);
      FUN_0c269448(uVar3);
      uVar6 = FUN_0c1bef90(0x2c68daf8,uVar3);
      pag_main_anim_state_changed_cb();
      FUN_0c1baf58(uVar6,0x50,0x30);
      FUN_0c1bafe2(uVar6,8,0xfffffff6,0);
      start_sport_cb(uVar6,1);
      close_sync_timer(uVar6,&UNK_0c3572c9,0,0);
      uVar6 = FUN_0c1debbc(uVar3);
      func_0x0c4349c0(unaff_r7 + 6,0,6);
      func_0x0c4349f0(unaff_r7 + 6,*(int *)(unaff_r5 + 0xc0) + 0xb,5);
      FUN_0c4336a0(uVar6);
      uVar4 = async_cb();
      FUN_0c1c303a(uVar6,uVar4,0);
      FUN_0c1c304a(uVar6,0xff,0);
      FUN_0c1baf58(uVar6,0xd8,0x2a);
      FUN_0c1bafe2(uVar6,1,10,0xc);
      FUN_0c1c308a(uVar6,1,0);
      vibrate_custom_timer_cb(uVar6,unaff_r7 + 6);
      uVar3 = FUN_0c1debbc(uVar3);
      FUN_0c42a2f4();
      FUN_0c1c303a(uVar3,0xff999999,0);
      FUN_0c1baf58(uVar3,0xd8,0x2a);
      FUN_0c1bafe2(uVar3,1,10,0x3e);
      FUN_0c1c308a(uVar3,1,0);
      vibrate_custom_timer_cb
                (uVar3,*(undefined4 *)((*(char *)(unaff_r5 + 0xc5) + 1) * 4 + 0x2c6e53f8));
      FUN_0c06b0e8(7,0x2c6e379d,*(undefined4 *)(unaff_r5 + 0xc0));
      CURL_SSLVERSION_TLSv1_2
                (*(undefined4 *)(unaff_r5 + 0xc0),0x2c6e37ae,unaff_r7 + 0x11,unaff_r7 + 0x10);
      unaff_r7[4] = 0xffffffff;
      unaff_r7[5] = 0xffffffff;
      func_0x0c4349c0(0x200d0328,0);
      uRam200d032c = unaff_r7[0xe];
      uRam200d0328 = unaff_r7[0xd];
      uRam200d0330 = 1;
      iVar8 = (int)*(char *)(unaff_r5 + 0xc5);
      if (iVar8 == 6) {
        CURL_SSLVERSION_TLSv1_2(*(undefined4 *)(unaff_r5 + 200),0x2c6e37c1);
        FUN_0c06b0e8(7,0x2c6e37d7,*unaff_r7,unaff_r7[1]);
        iVar8 = unaff_r7[4];
        iVar7 = unaff_r7[5];
        if (iVar8 == -1) {
          iVar8 = 0;
        }
        if (iVar7 == -1) {
          iVar7 = 0;
        }
        unaff_r7[4] = iVar8;
        iVar9 = *(int *)(unaff_r7[3] * 4 + 0x2c6e5090);
        iVar8 = *(int *)(iVar8 * 4 + 0x2c6e5090);
        unaff_r7[5] = iVar7;
        iRam200d033c = iVar9 + iVar8 + *(int *)(iVar7 * 4 + 0x2c6e5090);
      }
      else if (iVar8 == 5) {
        iRam200d033c = 0x60;
      }
      else {
        iRam200d033c = *(int *)((iVar8 + 1) * 4 + 0x2c6e4e8c);
      }
      FUN_0c23d610(0x200d0328);
      FUN_0c2d85e8(iRam200d06ac);
      return;
    }
    uVar3 = FUN_0c1c073c(iRam200d06ac,1);
    uVar6 = 0x2c6e3784;
LAB_0c2da126:
    vibrate_custom_timer_cb(uVar3,uVar6);
    return;
  }
  FUN_0c06b0e8(7,0x2c6e379d,*(undefined4 *)(unaff_r5 + 0xcc));
  CURL_SSLVERSION_TLSv1_2(*(undefined4 *)(unaff_r5 + 0xcc),0x2c6e38b0,unaff_r7 + 4,unaff_r7 + 5);
  iVar7 = unaff_r7[4] * 0xe10 + unaff_r7[5] * 0x3c + unaff_r7[6];
  iVar8 = iVar7 >> 0x1f;
  unaff_r7[0xc] = iVar7;
  unaff_r7[0xd] = iVar8;
  if (iVar8 < (int)(uint)(iVar7 == 0)) {
    uVar3 = 0x2c6e38c0;
LAB_0c2da780:
    FUN_0c06b0e8(4,uVar3,0x2c6e38ba,0x2c6e4e24);
  }
  else {
    if (cRam200cac14 != '\0') {
      uVar3 = 0x2c6e38eb;
      goto LAB_0c2da780;
    }
    iRam200cac00 = iVar7;
    iRam200cac04 = iVar8;
    FUN_0c45fde8(unaff_r7 + 0xc);
    test_server_read_request_callback();
  }
  FUN_0c066740(0x200d0648,8);
  uRam200d0648 = 0x26;
LAB_0c2da71e:
  uRam200d064c = 0;
  FUN_0c428df0();
  return;
}


