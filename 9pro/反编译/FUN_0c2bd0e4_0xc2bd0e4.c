// FUN_0c2bd0e4 @ 0xc2bd0e4  (thumb)

void FUN_0c2bd0e4(void)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 in_r3;
  uint uVar5;
  uint *puVar6;
  int unaff_r4;
  undefined4 *puVar7;
  int unaff_r5;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint uVar11;
  short sVar12;
  uint uVar13;
  
  *(undefined2 *)(unaff_r7 + 0x20) = in_r3;
  *(undefined2 *)(unaff_r7 + 0x1e) = *(undefined2 *)(unaff_r5 + 0xc);
  *(undefined2 *)(unaff_r7 + 0x1c) = *(undefined2 *)(unaff_r5 + 0xe);
  *(undefined2 *)(unaff_r7 + 0x1a) = *(undefined2 *)(unaff_r5 + 0x10);
  iVar8 = 0;
  *(undefined2 *)(unaff_r7 + 0x18) = *(undefined2 *)(unaff_r5 + 0x12);
  uVar13 = 0;
  *(undefined4 **)(unaff_r7 + 0x14) = (undefined4 *)(unaff_r7 + 0x24);
  puVar7 = (undefined4 *)(unaff_r7 + 0x24);
  do {
    uVar3 = FUN_0c0645e0(*unaff_r8);
    uVar2 = *(ushort *)(unaff_r7 + 0x18 + iVar8 * 2);
    iVar8 = iVar8 + 1;
    *puVar7 = uVar3;
    uVar13 = uVar13 + uVar2;
    puVar7 = puVar7 + 1;
    unaff_r8 = unaff_r8 + 1;
  } while (iVar8 != 5);
  sVar12 = 0x62;
  *(int *)(unaff_r7 + 8) = unaff_r7 + 0x18;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x2c6d9fd0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2c6d9fbc;
  puVar7 = (undefined4 *)(unaff_r4 + 0x20);
  do {
    uVar3 = FUN_0c1bf09c();
    FUN_0c1baf58(uVar3,0x128,0x27d1);
    compass_test(uVar3,0);
    FUN_0c1c96dc(uVar3,5,2);
    FUN_0c1c2f4a(uVar3,0);
    FUN_0c1c2faa(uVar3,0);
    FUN_0c1c309a(uVar3,0);
    FUN_0c1f0074(uVar3,0);
    FUN_0c1c2f2a(uVar3,8,0);
    FUN_0c1bafe2(uVar3,2,0,(int)sVar12);
    uVar4 = FUN_0c1debbc(uVar3);
    puVar1 = puVar7 + 1;
    *puVar1 = uVar4;
    FUN_0c1b913a(uVar4,0x6a);
    get_connect_state(*puVar1,3);
    uVar9 = *puVar1;
    uVar4 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar9,uVar4,0);
    uVar4 = *puVar1;
    uVar9 = **(undefined4 **)(unaff_r7 + 0x14);
    *(undefined4 **)(unaff_r7 + 0x14) = *(undefined4 **)(unaff_r7 + 0x14) + 1;
    vibrate_custom_timer_cb(uVar4,uVar9);
    uVar4 = FUN_0c1debbc(uVar3);
    puVar7[0xb] = uVar4;
    uVar9 = FUN_0c2f3b20(0x200c9c9c);
    FUN_0c1c305a(uVar4,uVar9,0);
    uVar10 = (uint)**(ushort **)(unaff_r7 + 8);
    *(ushort **)(unaff_r7 + 8) = *(ushort **)(unaff_r7 + 8) + 1;
    if (uVar10 < 0x3c) {
      uVar4 = FUN_0c0645fa(0x2c6d79da,0x2c6d79d0,uVar10);
      uVar5 = uVar10;
LAB_0c2bd35c:
      FUN_0c068350(unaff_r7 + 0x138,0x100,uVar4,uVar5);
      vibrate_custom_timer_cb(puVar7[0xb],unaff_r7 + 0x138);
    }
    else {
      uVar5 = uVar10 / 0x3c;
      uVar11 = uVar10 % 0x3c;
      *(uint *)(unaff_r7 + 4) = uVar5;
      if (uVar11 == 0) {
        uVar4 = FUN_0c0645fa(0x2c6d79c6,0x2c6d79bb,uVar5);
        uVar5 = *(uint *)(unaff_r7 + 4);
        goto LAB_0c2bd35c;
      }
      uVar4 = FUN_0c0645fa(0x2c6d79c6,0x2c6d79bb,uVar5);
      FUN_0c068350(unaff_r7 + 0x138,0x100,uVar4,*(undefined4 *)(unaff_r7 + 4));
      uVar4 = FUN_0c0645fa(0x2c6d79da,0x2c6d79d0,uVar11);
      FUN_0c068350(unaff_r7 + 0x38,0x100,uVar4,uVar11);
      check_support_language(puVar7[0xb],0x2c77db45,unaff_r7 + 0x138,unaff_r7 + 0x38);
    }
    uVar4 = FUN_0c3c8430();
    puVar6 = *(uint **)(unaff_r7 + 0x10);
    puVar7[6] = uVar4;
    uVar5 = *puVar6;
    *(uint **)(unaff_r7 + 0x10) = puVar6 + 1;
    FUN_0c1c2f3a(uVar4,uVar5 | 0xff000000,0);
    uVar5 = **(uint **)(unaff_r7 + 0xc);
    uVar4 = puVar7[6];
    *(uint **)(unaff_r7 + 0xc) = *(uint **)(unaff_r7 + 0xc) + 1;
    FUN_0c1c2f3a(uVar4,uVar5 | 0xff000000,0x20000);
    FUN_0c1dbc78(puVar7[6],0,100);
    uVar11 = (uVar10 * 100) / uVar13;
    uVar5 = uVar11 & 0xff;
    if (uVar10 * 100 - uVar13 * uVar11 != 0) {
      uVar5 = uVar5 + 1 & 0xff;
    }
    FUN_0c1dbc38(puVar7[6],uVar5,0);
    FUN_0c1c309a(puVar7[6],6,0);
    FUN_0c1c309a(puVar7[6],6,0x10000);
    FUN_0c1c309a(puVar7[6],6,0x20000);
    FUN_0c1baf58(puVar7[6],0x128,0x14);
    watch_sport_swim_outdoor(puVar7[6],uVar3,2,0);
    sVar12 = sVar12 + 0x4d;
    puVar7 = puVar1;
    if (sVar12 == 0x1e3) {
      uVar3 = FUN_0c1deba0();
      FUN_0c1bba44(uVar3,2);
      ingore_call_or_msg(uVar3,0x2c6d79e3);
      close_sync_timer(uVar3,&UNK_0c3448ed,7,6);
      watch_sport_swim_outdoor(uVar3);
      return;
    }
  } while( true );
}


