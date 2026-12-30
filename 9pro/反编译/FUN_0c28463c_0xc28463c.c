// FUN_0c28463c @ 0xc28463c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c28463c(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar9;
  bool bVar10;
  
  param_3 = param_3 - (int)unaff_r6;
  FUN_0c2ea340(0xc);
  cVar3 = *(char *)(unaff_r7 + 2);
  if (cVar3 != '\x01') {
    check_support_language(*unaff_r4,0x2c6bc2c8,unaff_r7[6],unaff_r7[5]);
    goto LAB_0c284400;
  }
  iVar6 = unaff_r7[6];
  if (iVar6 < 0xc) {
    if (iVar6 == 0) {
      unaff_r7[6] = 0xc;
    }
    uVar9 = *unaff_r4;
    if (((cRam200c9008 != '\0') && (cRam200c9008 != '$')) && (cRam200c9008 != '\x1d')) {
      uVar4 = 0x2c6a35cd;
      *unaff_r7 = unaff_r7[6];
      unaff_r7[1] = unaff_r7[5];
      goto LAB_0c2843ee;
    }
    uVar4 = 0x2c6a35cd;
LAB_0c2843d4:
    uVar5 = FUN_0c0645e0(uVar4);
    uVar7 = unaff_r7[6];
    uVar4 = 0x2c6c1b8a;
  }
  else {
    bVar10 = iVar6 != 0xc;
    if (bVar10) {
      iVar6 = iVar6 + -0xc;
    }
    if (bVar10) {
      unaff_r7[6] = iVar6;
    }
    uVar9 = *unaff_r4;
    if (((cRam200c9008 == '\0') || (cRam200c9008 == '$')) || (cRam200c9008 == '\x1d')) {
      uVar4 = 0x2c6a35c2;
      goto LAB_0c2843d4;
    }
    uVar4 = 0x2c6a35c2;
    *unaff_r7 = unaff_r7[6];
    unaff_r7[1] = unaff_r7[5];
LAB_0c2843ee:
    FUN_0c0645e0(uVar4);
    uVar5 = *unaff_r7;
    uVar7 = unaff_r7[1];
    uVar4 = _FUN_0c28463c;
  }
  check_support_language(uVar9,uVar4,uVar5,uVar7);
LAB_0c284400:
  uVar9 = async_cb();
  FUN_0c1c303a(*unaff_r4,uVar9,0);
  FUN_0c2eee14(*unaff_r4,0x200c90a8,0xff,0);
  FUN_0c1c308a(*unaff_r4,2,0);
  FUN_0c1b913a(*unaff_r4,0x130);
  get_connect_state(*unaff_r4,3);
  watch_sport_swim_outdoor(*unaff_r4,*unaff_r6,0xe,0);
  uVar9 = FUN_0c1debbc(param_3);
  uRam200ce6ac = uVar9;
  uVar4 = FUN_0c0645e0(0x2c6c1ba0);
  vibrate_custom_timer_cb(uVar9,uVar4);
  FUN_0c1b913a(uRam200ce6ac,0x130);
  uVar9 = async_cb();
  FUN_0c1c303a(uRam200ce6ac,uVar9,0);
  FUN_0c2eee14(uRam200ce6ac,0x200c90a8,0xff,0);
  FUN_0c1c308a(uRam200ce6ac,2,0);
  get_connect_state(uRam200ce6ac,0);
  watch_sport_swim_outdoor(uRam200ce6ac,*unaff_r4,0xe,0);
  FUN_0c3dbc30(0,unaff_r7 + 0xf);
  iRam200ce6b4 = FUN_0c1debbc(param_3);
  FUN_0c1b913a(iRam200ce6b4,0x130);
  get_connect_state(iRam200ce6b4,0);
  FUN_0c1c308a(iRam200ce6b4,2,0);
  iVar6 = iRam200ce6b4;
  if (cVar3 == '\x01') {
    iVar8 = unaff_r7[0x11];
    if (iVar8 < 0xc) {
      if (iVar8 == 0) {
        unaff_r7[0x11] = 0xc;
      }
      uVar9 = 0x2c6c1bd9;
      iVar6 = iRam200ce6b4;
    }
    else {
      bVar10 = iVar8 != 0xc;
      if (bVar10) {
        iVar8 = iVar8 + -0xc;
      }
      uVar9 = 0x2c6c1bb7;
      if (bVar10) {
        unaff_r7[0x11] = iVar8;
      }
    }
  }
  else {
    uVar9 = 0x2c6c1bfb;
  }
  uVar9 = FUN_0c0645e0(uVar9);
  check_support_language(iVar6,uVar9,unaff_r7[0x11],unaff_r7[0x10]);
  uVar9 = async_cb();
  iVar6 = iRam200ce6b4;
  FUN_0c1c303a(iRam200ce6b4,uVar9,0);
  FUN_0c2eee14(iVar6,0x200ba28c,0x99,0);
  watch_sport_swim_outdoor(iRam200ce6b4,uRam200ce6ac,0xe,0);
  FUN_0c1bc880(iRam200ce6b4);
  sVar1 = *(short *)(iRam200ce6b4 + 0x1a);
  sVar2 = *(short *)(iRam200ce6b4 + 0x16);
  uRam200ce6a8 = lv_led(param_3);
  FUN_0c1baf58(uRam200ce6a8,0xa0,0x50);
  FUN_0c1c309a(uRam200ce6a8,0x28,0);
  FUN_0c1c2f3a(uRam200ce6a8,0xff277af7,0);
  FUN_0c1c2f4a(uRam200ce6a8,0xff,0);
  FUN_0c3bda96(uRam200ce6a8,0x2c689de2);
  FUN_0c06b0e8(6,0x2c6c1c28,0x2c6c1c1d,0x2c6c3b10);
  if ((short)((sVar1 + 1) - sVar2) < 0x7e) {
    FUN_0c1bafe2(uRam200ce6a8,5,0,0xfffffffc);
  }
  else {
    watch_sport_swim_outdoor(uRam200ce6a8,iRam200ce6b4,0xe,0);
  }
  close_sync_timer(uRam200ce6a8,&UNK_0c304279,7,0);
  uRam200a9df8 = FUN_0c28b810(&UNK_0c304201,5,0x2c6c33b9);
  return;
}


