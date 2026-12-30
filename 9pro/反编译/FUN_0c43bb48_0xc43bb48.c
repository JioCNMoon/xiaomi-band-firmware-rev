// FUN_0c43bb48 @ 0xc43bb48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43bb48(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r5;
  int unaff_r7;
  byte *unaff_r11;
  undefined8 unaff_d8;
  
  FUN_0c1c303a();
  FUN_0c2eee14();
  FUN_0c2272b8();
  FUN_0c1c2eca();
  watch_sport_swim_outdoor();
  if (1 < *unaff_r11 - 3) {
    watch_sport_swim_outdoor();
    goto FUN_0c43be18;
  }
  iVar1 = func_0x0c434888(**(undefined4 **)(unaff_r11 + 0xc));
  if (iVar1 != 0) {
    unaff_r5 = FUN_0c1debbc();
    vibrate_custom_timer_cb(unaff_r5,**(undefined4 **)(unaff_r11 + 0xc));
    FUN_0c2eee14(unaff_r5,0x200ba28c,0xff,0);
    uVar2 = FUN_0c2272a0(*(int *)(unaff_r11 + 0xc) + 5);
    FUN_0c1c303a(unaff_r5,uVar2,0);
    FUN_0c2272b8(unaff_r5,**(undefined4 **)(unaff_r11 + 0xc));
    FUN_0c1c2eca(unaff_r5,0x120,0);
    watch_sport_swim_outdoor(unaff_r5);
  }
  if (unaff_r11[0x10] == 0) goto FUN_0c43be18;
  uVar2 = FUN_0c1bf09c();
  FUN_0c1f0074(uVar2,0);
  FUN_0c1c2faa(uVar2,0);
  FUN_0c1baf58(uVar2,0x138,0x18);
  FUN_0c1bbaba(uVar2,0x10);
  uVar3 = FUN_0c1c13a8();
  FUN_0c1c2f3a(uVar2,uVar3,0);
  watch_sport_swim_outdoor(uVar2,unaff_r5,0xe,0);
  uVar3 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  unaff_d8 = CONCAT44(uVar3,0xffffffff);
  if (unaff_r11[0x13] == 0) {
    if (*(char *)(*(int *)(unaff_r11 + 0xc) + 4) != '\0') {
      pbVar4 = (byte *)(*(int *)(unaff_r11 + 0xc) + 5);
      goto LAB_0c43bc5c;
    }
  }
  else {
    pbVar4 = unaff_r11 + 0x14;
LAB_0c43bc5c:
    uVar5 = FUN_0c2272a0(pbVar4);
    unaff_d8 = CONCAT44(uVar3,uVar5);
  }
  *(uint *)(unaff_r7 + 4) = (uint)unaff_r11[0x12];
  uVar3 = (undefined4)unaff_d8;
  if (unaff_r11[0x11] == 2) {
    iVar1 = **(int **)(unaff_r11 + 4);
    if (iVar1 != 0) {
      uVar5 = func_0x0c434888(0x2c6a019b);
      iVar1 = FUN_0c066608(iVar1,0x2c6a019b,uVar5);
      if (iVar1 == 0) {
        uVar3 = 0xff0d84ff;
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
      if (iVar1 == 0) {
        uVar5 = 100;
      }
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar3);
      *(undefined4 *)(unaff_r7 + 4) = uVar5;
    }
    uVar5 = FUN_0c3c8430(uVar2);
    FUN_0c1baf58(uVar5,0x86,0x14);
    FUN_0c1dbc78(uVar5,0,100);
    FUN_0c1dbc38(uVar5,0);
    FUN_0c1c2f3a(uVar5,0xff222222,0);
    FUN_0c1c2f4a(uVar5,0xff,0);
    uVar3 = (undefined4)unaff_d8;
    FUN_0c1c2f3a(uVar5,uVar3,0x20000);
    FUN_0c1c309a(uVar5,10,0);
    FUN_0c1c309a(uVar5,10,0x20000);
    FUN_0c1bafe2(uVar5,7,0);
    uVar6 = FUN_0c1deba0(uVar2);
    ingore_call_or_msg(uVar6,0x2c76f5da);
    FUN_0c44f130(uVar6,0xff);
    FUN_0c44f140(uVar6,0xff222222);
    watch_sport_swim_outdoor(uVar6,uVar5,0x14,6);
    uVar7 = FUN_0c3c8430(uVar2);
    FUN_0c1baf58(uVar7,100,0x14);
    FUN_0c1dbc78(uVar7,0,100);
    FUN_0c1dbc38(uVar7,0,0);
    FUN_0c1c2f3a(uVar7,0xff222222,0);
    FUN_0c1c2f4a(uVar7,0xff,0);
    FUN_0c1c2f3a(uVar7,uVar3,0x20000);
    FUN_0c1c309a(uVar7,10,0);
    FUN_0c1c309a(uVar7,10,0x20000);
    watch_sport_swim_outdoor(uVar7,uVar6,0x14,6);
    uVar2 = FUN_0c1deba0(uVar2);
    ingore_call_or_msg(uVar2,0x2c76f602);
    FUN_0c44f130(uVar2,0xff);
    FUN_0c44f140(uVar2,0xff222222);
    watch_sport_swim_outdoor(uVar2,uVar7,0x14,6);
    if (*(int *)(unaff_r7 + 4) < 0x32) {
      FUN_0c1dbc38(uVar5,*(int *)(unaff_r7 + 4) << 1,0);
      ingore_call_or_msg(uVar6,0x2c76f602);
    }
    else {
      if (*(int *)(unaff_r7 + 4) == 0x32) {
        FUN_0c1dbc38(uVar5,100,0);
        uVar5 = 0x2c76f62b;
      }
      else {
        if (99 < *(int *)(unaff_r7 + 4)) {
          if (*(int *)(unaff_r7 + 4) != 100) goto FUN_0c43be18;
          FUN_0c1dbc38(uVar5,100,0);
          FUN_0c1dbc38(uVar7,*(undefined4 *)(unaff_r7 + 4),0);
          ingore_call_or_msg(uVar6,_FUN_0c43bfd0);
          FUN_0c44f140(uVar6,uVar3);
          ingore_call_or_msg(uVar2,0x2c76f62b);
          goto LAB_0c43bee2;
        }
        FUN_0c1dbc38(uVar5,100,0);
        FUN_0c1dbc38(uVar7,(*(int *)(unaff_r7 + 4) + -0x32) * 2,0);
        uVar5 = _FUN_0c43bfd0;
      }
      ingore_call_or_msg(uVar6,uVar5);
      FUN_0c44f140(uVar6,uVar3);
    }
    ingore_call_or_msg(uVar2,0x2c76f602);
  }
  else {
    if (unaff_r11[0x11] != 1) goto FUN_0c43be18;
    uVar5 = FUN_0c3c8430(uVar2);
    FUN_0c1baf58(uVar5,0x17a,0x14);
    FUN_0c1dbc78(uVar5,0,100);
    FUN_0c1dbc38(uVar5,0);
    FUN_0c1c2f3a(uVar5,0xff222222,0);
    FUN_0c1c2f4a(uVar5,0xff,0);
    FUN_0c1c2f3a(uVar5,uVar3,0x20000);
    FUN_0c1bafe2(uVar5,7,0);
    uVar2 = FUN_0c1deba0(uVar2);
    ingore_call_or_msg(uVar2,0x2c76f602);
    FUN_0c44f130(uVar2,0xff);
    FUN_0c44f140(uVar2,0xff222222);
    watch_sport_swim_outdoor(uVar2,uVar5,0x14,7);
    if (*(int *)(unaff_r7 + 4) < 100) {
      FUN_0c1dbc38(uVar5,*(int *)(unaff_r7 + 4),0);
      ingore_call_or_msg(uVar2,0x2c76f602);
      uVar3 = 0xff222222;
    }
    else {
      if (*(int *)(unaff_r7 + 4) != 100) goto FUN_0c43be18;
      FUN_0c1dbc38(uVar5,100,0);
      ingore_call_or_msg(uVar2,0x2c76f62b);
    }
LAB_0c43bee2:
    FUN_0c44f140(uVar2,uVar3);
  }
FUN_0c43be18:
  if (*unaff_r11 - 1 < 2) {
    FUN_0c1bbaba();
  }
  else {
    FUN_0c1bba44((int)((ulonglong)unaff_d8 >> 0x20),1);
  }
  FUN_0c0645e0(_FUN_0c43b368);
  uVar2 = FUN_0c22735c();
  close_sync_timer();
  watch_sport_swim_outdoor(uVar2);
  return;
}


