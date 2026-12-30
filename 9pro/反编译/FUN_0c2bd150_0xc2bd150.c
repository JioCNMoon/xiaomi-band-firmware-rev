// FUN_0c2bd150 @ 0xc2bd150  (thumb)

void FUN_0c2bd150(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *unaff_r4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r7;
  uint uVar7;
  short unaff_r9;
  uint unaff_r11;
  
  do {
    FUN_0c1baf58(param_1,0x128,0x27d1);
    compass_test(param_1,0);
    FUN_0c1c96dc(param_1,5,2);
    FUN_0c1c2f4a(param_1,0);
    FUN_0c1c2faa(param_1,0);
    FUN_0c1c309a(param_1,0);
    FUN_0c1f0074(param_1,0);
    FUN_0c1c2f2a(param_1,8,0);
    FUN_0c1bafe2(param_1,2,0,(int)unaff_r9);
    uVar2 = FUN_0c1debbc(param_1);
    puVar1 = unaff_r4 + 1;
    *puVar1 = uVar2;
    FUN_0c1b913a(uVar2,0x6a);
    get_connect_state(*puVar1,3);
    uVar5 = *puVar1;
    uVar2 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar5,uVar2,0);
    uVar2 = *puVar1;
    uVar5 = **(undefined4 **)(unaff_r7 + 0x14);
    *(undefined4 **)(unaff_r7 + 0x14) = *(undefined4 **)(unaff_r7 + 0x14) + 1;
    vibrate_custom_timer_cb(uVar2,uVar5);
    uVar2 = FUN_0c1debbc(param_1);
    unaff_r4[0xb] = uVar2;
    uVar5 = FUN_0c2f3b20(0x200c9c9c);
    FUN_0c1c305a(uVar2,uVar5,0);
    uVar6 = (uint)**(ushort **)(unaff_r7 + 8);
    *(ushort **)(unaff_r7 + 8) = *(ushort **)(unaff_r7 + 8) + 1;
    if (uVar6 < 0x3c) {
      uVar2 = FUN_0c0645fa(0x2c6d79da,0x2c6d79d0,uVar6);
      uVar3 = uVar6;
LAB_0c2bd35c:
      FUN_0c068350(unaff_r7 + 0x138,0x100,uVar2,uVar3);
      vibrate_custom_timer_cb(unaff_r4[0xb],unaff_r7 + 0x138);
    }
    else {
      uVar3 = uVar6 / 0x3c;
      uVar7 = uVar6 % 0x3c;
      *(uint *)(unaff_r7 + 4) = uVar3;
      if (uVar7 == 0) {
        uVar2 = FUN_0c0645fa(0x2c6d79c6,0x2c6d79bb,uVar3);
        uVar3 = *(uint *)(unaff_r7 + 4);
        goto LAB_0c2bd35c;
      }
      uVar2 = FUN_0c0645fa(0x2c6d79c6,0x2c6d79bb,uVar3);
      FUN_0c068350(unaff_r7 + 0x138,0x100,uVar2,*(undefined4 *)(unaff_r7 + 4));
      uVar2 = FUN_0c0645fa(0x2c6d79da,0x2c6d79d0,uVar7);
      FUN_0c068350(unaff_r7 + 0x38,0x100,uVar2,uVar7);
      check_support_language(unaff_r4[0xb],0x2c77db45,unaff_r7 + 0x138,unaff_r7 + 0x38);
    }
    uVar2 = FUN_0c3c8430();
    puVar4 = *(uint **)(unaff_r7 + 0x10);
    unaff_r4[6] = uVar2;
    uVar3 = *puVar4;
    *(uint **)(unaff_r7 + 0x10) = puVar4 + 1;
    FUN_0c1c2f3a(uVar2,uVar3 | 0xff000000,0);
    uVar3 = **(uint **)(unaff_r7 + 0xc);
    uVar2 = unaff_r4[6];
    *(uint **)(unaff_r7 + 0xc) = *(uint **)(unaff_r7 + 0xc) + 1;
    FUN_0c1c2f3a(uVar2,uVar3 | 0xff000000,0x20000);
    FUN_0c1dbc78(unaff_r4[6],0,100);
    uVar7 = (uVar6 * 100) / unaff_r11;
    uVar3 = uVar7 & 0xff;
    if (uVar6 * 100 - unaff_r11 * uVar7 != 0) {
      uVar3 = uVar3 + 1 & 0xff;
    }
    FUN_0c1dbc38(unaff_r4[6],uVar3,0);
    FUN_0c1c309a(unaff_r4[6],6,0);
    FUN_0c1c309a(unaff_r4[6],6,0x10000);
    FUN_0c1c309a(unaff_r4[6],6,0x20000);
    FUN_0c1baf58(unaff_r4[6],0x128,0x14);
    watch_sport_swim_outdoor(unaff_r4[6],param_1,2,0);
    unaff_r9 = unaff_r9 + 0x4d;
    if (unaff_r9 == 0x1e3) {
      uVar2 = FUN_0c1deba0();
      FUN_0c1bba44(uVar2,2);
      ingore_call_or_msg(uVar2,0x2c6d79e3);
      close_sync_timer(uVar2,&UNK_0c3448ed,7,6);
      watch_sport_swim_outdoor(uVar2);
      return;
    }
    param_1 = FUN_0c1bf09c();
    unaff_r4 = puVar1;
  } while( true );
}


