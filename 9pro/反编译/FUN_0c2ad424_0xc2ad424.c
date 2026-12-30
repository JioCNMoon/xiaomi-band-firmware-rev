// FUN_0c2ad424 @ 0xc2ad424  (thumb)

void FUN_0c2ad424(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  char *pcVar6;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  char *unaff_r7;
  
  FUN_0c1c2cf2();
  FUN_0c2ea340();
  pcVar6 = unaff_r7 + 8;
  if (*unaff_r7 == '\x01') {
    if (iRam200cf5d4 == 0) {
      iRam200cf5d4 = FUN_0c3cce60(0xe0000006,0x2c6d29da);
    }
    FUN_0c3ce890(iRam200cf5d4);
    uVar1 = FUN_0c1deba0(*unaff_r6);
    ingore_call_or_msg(uVar1,0x2c6d0179);
    FUN_0c1bafe2(uVar1,2,0,0x28);
    uVar2 = FUN_0c1debbc(*unaff_r6);
    unaff_r7[8] = '\0';
    unaff_r7[9] = '\0';
    unaff_r7[10] = '\0';
    unaff_r7[0xb] = '\0';
    unaff_r7[0xc] = '\0';
    unaff_r7[0xd] = '\0';
    unaff_r7[0xe] = '\0';
    unaff_r7[0xf] = '\0';
    unaff_r7[0x10] = '\0';
    unaff_r7[0x11] = '\0';
    unaff_r7[0x12] = '\0';
    unaff_r7[0x13] = '\0';
    unaff_r7[0x14] = '\0';
    unaff_r7[0x15] = '\0';
    unaff_r7[0x16] = '\0';
    unaff_r7[0x17] = '\0';
    FUN_0c471dd4(pcVar6);
    iVar3 = func_0x0c434c78(pcVar6,0x2c6af562);
    if (iVar3 != 0) {
      iVar3 = func_0x0c434c78(pcVar6,0x2c6af575);
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = 2;
      }
    }
    FUN_0c06b0e8(6,0x2c6d2f7f,0x2c6d2f6e,0x2c6d4e2c);
    if (iVar3 == 2) {
      uVar4 = 0x200c90b8;
    }
    else {
      uVar4 = 0x200ba28c;
    }
    uVar4 = FUN_0c2f3b20(uVar4);
    FUN_0c1c305a(uVar2,uVar4,0);
    FUN_0c1b913a(uVar2,0x130);
    FUN_0c1c308a(uVar2,2,0);
    watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
    uVar1 = FUN_0c0645e0(0x2c6d29f8);
    vibrate_custom_timer_cb(uVar2,uVar1);
    uVar1 = FUN_0c1debbc(*unaff_r6);
    uVar2 = FUN_0c2f3b20(0x200ceb68);
    FUN_0c1c305a(uVar1,uVar2,0);
    FUN_0c1bafe2(uVar1,5,0,0xffffffe2);
    uRam200cf2d0 = 3;
    check_support_language(uVar1,0x2c7af0ac);
    if (iRam200cf580 == 0) {
      iRam200cf580 = FUN_0c1da288(&UNK_0c330fe1,1000,uVar1);
    }
    unaff_r7[8] = '\0';
    unaff_r7[9] = '\0';
    unaff_r7[10] = '\0';
    unaff_r7[0xb] = '\0';
    unaff_r7[0xc] = '\0';
    unaff_r7[0xd] = '\0';
    unaff_r7[0xe] = '\0';
    unaff_r7[0xf] = '\0';
    unaff_r7[0x10] = '\0';
    unaff_r7[0x11] = '\0';
    unaff_r7[0x12] = '\0';
    unaff_r7[0x13] = '\0';
    cVar5 = '\x14';
  }
  else {
    FUN_0c1c2cf2(*unaff_r6);
    uVar1 = get_appid_by_widgetid(*unaff_r6);
    *unaff_r6 = uVar1;
    FUN_0c06b0e8(6,0x2c6d2f9c,0x2c6d2f15,0x2c6d4e6b);
    *(undefined4 *)(unaff_r7 + 8) = unaff_r5;
    cVar5 = '\x04';
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  }
  unaff_r7[8] = cVar5;
  FUN_0c3ddc68(pcVar6);
  return;
}


