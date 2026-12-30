// FUN_0c2c339c @ 0xc2c339c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c339c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar8;
  
  if (unaff_r6 == 0) {
    FUN_0c1c2784();
    *(undefined4 *)(unaff_r5 + 0xc) = 0;
    uVar1 = FUN_0c2a56ac();
    *(undefined4 *)(unaff_r5 + 0xc) = uVar1;
    FUN_0c1bafe2(uVar1,2);
    uVar1 = FUN_0c3be4e4(*(undefined4 *)(unaff_r5 + 0xc));
    *(undefined4 *)(unaff_r5 + 0x44) = uVar1;
    uVar2 = *(undefined4 *)(unaff_r5 + 0xc);
  }
  else {
    uVar2 = FUN_0c2bd048();
    uVar1 = FUN_0c3be4e4();
    *(undefined4 *)(unaff_r5 + 0x44) = uVar1;
  }
  FUN_0c2a5b1c(uVar2,uVar1);
  FUN_0c3be628(*(undefined4 *)(unaff_r5 + 0x44),0,5);
  close_sync_timer(*(undefined4 *)(unaff_r5 + 0x44),&UNK_0c3232c5,0x1b,0);
  uVar1 = FUN_0c3c0f74(*(undefined4 *)(unaff_r5 + 0x44),0xffff2750,1);
  *(undefined4 *)(*(int *)(unaff_r5 + 0x44) + 0x10) = uVar1;
  FUN_0c3be588(*(undefined4 *)(unaff_r5 + 0x44),0x3034);
  FUN_0c2c08e0(*(undefined4 *)(unaff_r5 + 0x44),0);
  if (unaff_r6 != 0) {
    FUN_0c3c86a4(*(undefined4 *)(unaff_r5 + 0xc));
  }
  FUN_0c1bba44(*(undefined4 *)(unaff_r5 + 0xc),1);
  iVar8 = *unaff_r4;
  if (*(int *)(iVar8 + 0x34) == 0) {
    uVar1 = FUN_0c1bf09c();
    iVar5 = *unaff_r4;
    *(undefined4 *)(iVar8 + 0x34) = uVar1;
    FUN_0c1baf58(*(undefined4 *)(iVar5 + 0x34),0x130,0x59);
    FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x34),2,0,0xe5);
    FUN_0c1f0074(*(undefined4 *)(*unaff_r4 + 0x34),0,0);
    FUN_0c1c309a(*(undefined4 *)(*unaff_r4 + 0x34),0,0);
    FUN_0c1c2faa(*(undefined4 *)(*unaff_r4 + 0x34),0,0);
    uVar2 = *(undefined4 *)(*unaff_r4 + 0x34);
    uVar1 = FUN_0c1c13a8();
    FUN_0c1c2f3a(uVar2,uVar1,0);
    FUN_0c1c2f4a(*(undefined4 *)(*unaff_r4 + 0x34),0xff,0);
    FUN_0c1bbaba(*(undefined4 *)(*unaff_r4 + 0x34),0x10);
    render_categories_list_item(*(undefined4 *)(*unaff_r4 + 0x34),0);
    uVar1 = FUN_0c1debbc(*(undefined4 *)(*unaff_r4 + 0x34));
    FUN_0c1b913a(uVar1,0x130);
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    uVar2 = FUN_0c2f3b20(0x200c90c0);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1c308a(uVar1,2,0);
    uVar1 = FUN_0c1debbc(*(undefined4 *)(*unaff_r4 + 0x34));
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1bafe2(uVar1,5,0,0);
    FUN_0c1c303a(uVar1,0xff999999,0);
    uVar2 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1c308a(uVar1,2,0);
    FUN_0c2c1df0();
    FUN_0c2c1e8c(*(undefined4 *)(*unaff_r4 + 0x34));
  }
  if (*(int *)(unaff_r5 + 0x2c) == 0) {
    uVar1 = FUN_0c1debbc();
    *(undefined4 *)(unaff_r5 + 0x2c) = uVar1;
    uVar2 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1c303a(*(undefined4 *)(unaff_r5 + 0x2c),0xff999999,0);
    FUN_0c1c308a(*(undefined4 *)(unaff_r5 + 0x2c),2,0);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x2c);
    uVar1 = FUN_0c0645e0(0x2c6d8c3a);
    vibrate_custom_timer_cb(uVar2,uVar1);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r5 + 0x2c),2,0,0x102);
    FUN_0c1bba44(*(undefined4 *)(unaff_r5 + 0x2c),1);
  }
  if (*(int *)(unaff_r5 + 0x1c) == 0) {
    uVar1 = FUN_0c1debbc();
    *(undefined4 *)(unaff_r5 + 0x1c) = uVar1;
    FUN_0c1b913a(uVar1,0x130);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x1c);
    uVar1 = FUN_0c2f3b20(0x200c9c9c);
    FUN_0c1c305a(uVar2,uVar1,0);
    FUN_0c1c303a(*(undefined4 *)(unaff_r5 + 0x1c),0xff666666,0);
    FUN_0c1c308a(*(undefined4 *)(unaff_r5 + 0x1c),2,0);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r5 + 0x1c),2,0,0x148);
    FUN_0c1bba44(*(undefined4 *)(unaff_r5 + 0x1c),1);
    get_connect_state(*(undefined4 *)(unaff_r5 + 0x1c),3);
  }
  if (*(int *)(unaff_r5 + 0x30) == 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0;
    uVar1 = FUN_0c1debbc();
    *(undefined4 *)(unaff_r5 + 0x30) = uVar1;
    FUN_0c1b913a(uVar1,0x130);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x30);
    uVar1 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar2,uVar1,*(undefined4 *)(unaff_r7 + 4));
    uVar2 = *(undefined4 *)(unaff_r5 + 0x30);
    uVar1 = FUN_0c0645e0(0x2c6d8cd5);
    vibrate_custom_timer_cb(uVar2,uVar1);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r5 + 0x30),2,*(undefined4 *)(unaff_r7 + 4),0xe4);
    FUN_0c1bba44(*(undefined4 *)(unaff_r5 + 0x30),1);
  }
  uVar1 = FUN_0c1f0224();
  *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
  FUN_0c1baf58(uVar1,0x130,0x27d1);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x14);
  uVar1 = FUN_0c2f3b20(0x200cba94);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar1 = async_cb();
  FUN_0c1f1e9c(uVar2,*(undefined4 *)(unaff_r7 + 4),uVar1,0x2c62996e);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x14);
  uVar1 = FUN_0c2f3b20(0x200c9cac);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  uVar1 = async_cb();
  FUN_0c1f1e9c(uVar2,*(undefined4 *)(unaff_r7 + 4),uVar1,0x2c62996e);
  FUN_0c1bba44(*(undefined4 *)(unaff_r5 + 0x14),1);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r5 + 0x14),2,0,0x109);
  uVar1 = healthStepProgress(*(undefined4 *)(unaff_r5 + 0x14));
  *(undefined4 *)(unaff_r5 + 0x18) = uVar1;
  healthStepKiloMeter(uVar1,0x200ab810,1);
  healthHeartRate(*(undefined4 *)(unaff_r5 + 0x18),0);
  FUN_0c472374(*(undefined4 *)(unaff_r5 + 0x18));
  uVar1 = FUN_0c1debbc();
  *(undefined4 *)(unaff_r5 + 0x38) = uVar1;
  FUN_0c1b913a(uVar1,0x130);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x38);
  uVar1 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar1,0);
  uVar1 = async_cb();
  FUN_0c1c303a(*(undefined4 *)(unaff_r5 + 0x38),uVar1,0);
  FUN_0c1c308a(*(undefined4 *)(unaff_r5 + 0x38),2,0);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x38);
  uVar1 = FUN_0c0645e0(0x2c6d8d15);
  vibrate_custom_timer_cb(uVar2,uVar1);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r5 + 0x38),2,0,0xe5);
  FUN_0c1bba44(*(undefined4 *)(unaff_r5 + 0x38),1);
  uVar1 = FUN_0c3be7dc();
  *(undefined4 *)(unaff_r5 + 0x3c) = uVar1;
  uVar2 = FUN_0c0645e0(0x2c6d8d1f);
  get_type(uVar1,uVar2);
  uVar2 = *(undefined4 *)(unaff_r5 + 0x3c);
  uVar1 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar2,uVar1,0);
  FUN_0c1baf58(*(undefined4 *)(unaff_r5 + 0x3c),0x144,0x50);
  get_obj_act(*(undefined4 *)(unaff_r5 + 0x3c),0xb4,0x50);
  close_sync_timer(*(undefined4 *)(unaff_r5 + 0x3c),&UNK_0c3432d9,7,0);
  FUN_0c1bba44(*(undefined4 *)(unaff_r5 + 0x3c),1);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r5 + 0x3c),2,0,0x154);
  uVar1 = *(undefined4 *)(*(int *)(unaff_r5 + 0x3c) + 0x68);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  FUN_0c1b913a(uVar1,0x116);
  get_connect_state(*(undefined4 *)(unaff_r7 + 4),3);
  FUN_0c1c308a(*(undefined4 *)(unaff_r7 + 4),2,0);
  FUN_0c1c303a(*(undefined4 *)(unaff_r7 + 4),0xffff2750,0);
  FUN_0c1c2f3a(*(undefined4 *)(unaff_r7 + 4),0xff222222,0);
  if ((cRam200c9319 != '\x02') || (cRam200c931e != '\x02')) {
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    deal_json_write_watchface_list(unaff_r7 + 0xc);
    iVar8 = iRam200cf8f8;
    if ((*(int *)(unaff_r7 + 0xc) - 1U < 3) ||
       ((*(int *)(unaff_r7 + 0x10) - 1U < 3 || (*(int *)(unaff_r7 + 0x14) - 1U < 3)))) {
      if (iRam200cf8f8 == 0) {
        uVar1 = 0x2c6d8504;
LAB_0c2c3824:
        uVar7 = 0x2c6d998f;
        uVar4 = 0x2c6e44b8;
        uVar2 = 3;
      }
      else {
        iRam200cf7f0 = FUN_0c071170(0x14);
        if (iRam200cf7f0 == 0) {
          uVar1 = 0x2c6d8f17;
          goto LAB_0c2c3824;
        }
        FUN_0c066740(iRam200cf7f0,0x14);
        FUN_0c06b0e8(6,0x2c6d8f73,0x2c6d8999,0x2c6d998f);
        iVar5 = iRam200cf7f0;
        FUN_0c06b0e8(6,0x2c6d8f92,0x2c6d8999,0x2c6d997f);
        if (iRam200cf8e0 != 0) {
          uVar1 = FUN_0c1f02b4(iVar8);
          *(undefined4 *)(iVar5 + 8) = uVar1;
          uVar2 = FUN_0c0645e0(0x2c6da6ea);
          system_network_init(uVar1,0x2c6d8fb4,uVar2);
          close_sync_timer(*(undefined4 *)(iVar5 + 8),&UNK_0c3448ed,7,0xc);
          FUN_0c1f67f8(*(undefined4 *)(iVar5 + 8),2);
          if (iRam200cf8e8 != 0) goto LAB_0c2c399c;
LAB_0c2c39d2:
          if (iRam200cf8d0 == 0) goto LAB_0c2c382a;
LAB_0c2c39dc:
          uVar1 = FUN_0c1f02b4(iVar8);
          *(undefined4 *)(iVar5 + 0x10) = uVar1;
          uVar2 = FUN_0c0645e0(0x2c6d8d2a);
          system_network_init(uVar1,0x2c6d8fb4,uVar2);
          close_sync_timer(*(undefined4 *)(iVar5 + 0x10),&UNK_0c3448ed,7,0xe);
          FUN_0c1f67f8(*(undefined4 *)(iVar5 + 0x10),2);
          goto LAB_0c2c382a;
        }
        if (iRam200cf8e8 != 0) {
LAB_0c2c399c:
          uVar1 = FUN_0c1f02b4(iVar8);
          *(undefined4 *)(iVar5 + 0xc) = uVar1;
          uVar2 = FUN_0c0645e0(0x2c6da6f9);
          system_network_init(uVar1,0x2c6d8fb4,uVar2);
          close_sync_timer(*(undefined4 *)(iVar5 + 0xc),&UNK_0c3448ed,7,0xd);
          FUN_0c1f67f8(*(undefined4 *)(iVar5 + 0xc),2);
          goto LAB_0c2c39d2;
        }
        if (iRam200cf8d0 != 0) goto LAB_0c2c39dc;
        uVar2 = 6;
        uVar7 = 0x2c6d997f;
        uVar4 = 0x2c6d8fde;
        uVar1 = 0x2c6d8fe8;
      }
      FUN_0c06b0e8(uVar2,uVar1,uVar4,uVar7);
    }
  }
LAB_0c2c382a:
  iVar8 = iRam200cf8f8;
  if (0 < iRam200cff00) {
    if (iRam200cf8f8 == 0) {
      uVar4 = 0x2c6e44b8;
      uVar2 = 0x2c6d8504;
      uVar1 = 0x2c6d9970;
    }
    else {
      iRam200cff04 = FUN_0c071170(0x60);
      if (iRam200cff04 == 0) {
        uVar4 = 0x2c6e44b8;
        uVar2 = 0x2c6d9008;
        uVar1 = _FUN_0c2c3c74;
      }
      else {
        FUN_0c066740(iRam200cff04,0x60);
        iVar3 = FUN_0c1bf09c(iVar8);
        FUN_0c2cc314();
        FUN_0c1f0074(iVar3,0);
        iVar5 = iRam200cff04;
        FUN_0c06b0e8(6,0x2c6d9065,0x2c6da1a8,0x2c6d994c);
        if (iRam200cfef8 == 0) {
          uVar1 = FUN_0c0645e0(0x2c6da160);
          iRam200cfef8 = FUN_0c2a5720(iVar3,0x2c6d8d32,uVar1);
          FUN_0c2bd0bc(iRam200cfef8,iVar5,uRam200cfefc);
        }
        if (iVar3 != 0) {
          if (iRam200cf820 != 0) {
            setCurrentTarget();
          }
          *(undefined4 *)(unaff_r7 + 0xc) = 5;
          iRam200cf820 = FUN_0c435e6c(0x1e,0x2c6d90b3,iVar8,iVar3);
          goto LAB_0c2c384a;
        }
        uVar1 = 0x2c6d985d;
        uVar4 = 0x2c6cd16f;
        uVar2 = 0x2c6cd2a8;
      }
    }
    FUN_0c06b0e8(3,uVar2,uVar4,uVar1);
  }
LAB_0c2c384a:
  iVar8 = iRam200cf8f8;
  if (iRam200cf8f8 == 0) {
    uVar1 = 0x2c6d8504;
LAB_0c2c385c:
    FUN_0c06b0e8(3,uVar1,0x2c6e44b8,0x2c6d993a);
  }
  else {
    iRam200cfe28 = FUN_0c071170(8);
    if (iRam200cfe28 == 0) {
      uVar1 = 0x2c6d8556;
      goto LAB_0c2c385c;
    }
    FUN_0c066740(iRam200cfe28,8);
    iRam200cfe20 = FUN_0c071170(0xc);
    if (iRam200cfe20 == 0) {
      uVar1 = 0x2c6d63ac;
      goto LAB_0c2c385c;
    }
    FUN_0c066740(iRam200cfe20,0xc);
    iVar5 = iRam200cfe20;
    uVar1 = FUN_0c3bdbdc(iVar8);
    *(undefined4 *)(iVar5 + 8) = uVar1;
    FUN_0c2c1ccc();
    if (iRam200cfe28 != 0) {
      FUN_0c3be6bc(*(undefined4 *)(iVar5 + 8),1);
      FUN_0c2a5a98(*(undefined4 *)(iVar5 + 8));
      FUN_0c1baf58(*(undefined4 *)(iVar5 + 8),0x150,0x27d1);
      FUN_0c1f0074(*(undefined4 *)(iVar5 + 8),0);
    }
  }
  if (((cRam200c932b == '\0') || (*unaff_r4 == 0)) || (*(char *)(*unaff_r4 + 0x24) == '\0'))
  goto LAB_0c2c38c2;
  FUN_0c06b0e8(6,0x2c6d90c2,0x2c6e44b8,0x2c6d98e9);
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0;
  deal_json_write_watchface_list(unaff_r7 + 0xc);
  iVar8 = *(int *)(unaff_r7 + 0xc);
  if (iVar8 == 1) {
    piVar6 = (int *)0x200cf8e4;
LAB_0c2c3896:
    uRam200c9323 = *(undefined4 *)(*piVar6 + 0x18);
    uRam200c9327 = 0;
  }
  else {
    if (iVar8 == 2) {
      piVar6 = (int *)0x200cf8ec;
      goto LAB_0c2c3896;
    }
    if (iVar8 == 3) {
      piVar6 = (int *)0x200cf8d4;
      goto LAB_0c2c3896;
    }
  }
  cRam200c932b = '\0';
  *(undefined1 *)(*unaff_r4 + 0x24) = 0;
  FUN_0c2c0b04();
  FUN_0c45d498(0x200c9319);
  FUN_0c06b0e8(6,0x2c6d90dc,0x2c6e44b8,0x2c6d98e9);
LAB_0c2c38c2:
  FUN_0c472374(*(undefined4 *)(*unaff_r4 + 0x40));
  FUN_0c06b0e8(6,0x2c6d9114,0x2c6e44b8,0x2c6d9c19);
  uRam200cfd2c = 1;
  FUN_0c2c2f00();
  FUN_0c2c0750();
  FUN_0c2c1c6c(1);
  if (iRam200cfdec != 0) {
    *(byte *)(iRam200cfdec + 0x14) = *(byte *)(iRam200cfdec + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  if (iRam200cfe04 != 0) {
    *(byte *)(iRam200cfe04 + 0x14) = *(byte *)(iRam200cfe04 + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  if (iRam200cfe40 == 0) {
    iRam200cfe40 = FUN_0c3dbca6(0x2c67306c,&UNK_0c34407d);
    FUN_0c06b0e8(6,0x2c6d9127,0x2c6e44b8,0x2c6d9e86);
  }
  FUN_0c06b0e8(6,0x2c6d9149,0x2c6e44b8,0x2c6d99d2);
  FUN_0c2a8e38();
  return;
}


