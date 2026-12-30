// FUN_0c279c2c @ 0xc279c2c  (thumb)

void FUN_0c279c2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  short unaff_r10;
  uint *puVar5;
  uint *unaff_r11;
  undefined8 uVar6;
  undefined8 uVar7;
  
  do {
    watch_sport_swim_outdoor(unaff_r6,unaff_r5,param_3);
    watch_sport_swim_outdoor(unaff_r9,unaff_r5,1);
    watch_sport_swim_outdoor(unaff_r8,unaff_r5,3);
    FUN_0c1c308a(unaff_r8,3);
    puVar5 = unaff_r11;
    while( true ) {
      FUN_0c1bafe2(unaff_r5,2);
      unaff_r10 = unaff_r10 + 0x4d;
      unaff_r7[4] = unaff_r7[4] + -4;
      unaff_r7[5] = unaff_r7[5] + -4;
      if (unaff_r10 == 0x1ef) {
        return;
      }
      unaff_r5 = FUN_0c1bf09c(*unaff_r7);
      FUN_0c1baf58(unaff_r5,0x128,0x3d);
      FUN_0c1c2faa(unaff_r5);
      FUN_0c1c2f0a(unaff_r5);
      FUN_0c1c2f1a(unaff_r5);
      FUN_0c1c2eea(unaff_r5);
      FUN_0c1c2efa(unaff_r5);
      FUN_0c1c2f3a(unaff_r5,0xff222222);
      render_categories_list_item(unaff_r5);
      FUN_0c1bea14(unaff_r5);
      uVar2 = FUN_0c1bf09c(unaff_r5);
      FUN_0c1c2faa();
      FUN_0c1baf58(uVar2,0x128,0x14);
      FUN_0c1c2f3a(uVar2,0xff373737);
      FUN_0c1c309a(uVar2,6);
      FUN_0c1bbaba(uVar2,0x10);
      watch_sport_swim_outdoor(uVar2,unaff_r5,5);
      unaff_r6 = FUN_0c1bf09c(unaff_r5);
      FUN_0c1c2faa();
      if (unaff_r7[2] != 0) {
        uVar6 = FUN_0c485fe4(*puVar5);
        uVar6 = FUN_0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40728000);
        uVar7 = FUN_0c485fe4(unaff_r7[2]);
        FUN_0c48632c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
        FUN_0c486638();
      }
      FUN_0c1baf58(unaff_r6);
      uVar3 = *(uint *)unaff_r7[3];
      unaff_r7[3] = (uint *)unaff_r7[3] + 1;
      FUN_0c1c2f3a(unaff_r6,uVar3 | 0xff000000);
      FUN_0c1c309a(unaff_r6,6);
      FUN_0c1bbaba(unaff_r6,0x10);
      unaff_r9 = FUN_0c1debbc(unaff_r5);
      FUN_0c1c2f3a(unaff_r9,0xff222222);
      uVar2 = FUN_0c2f3b20(0x200c9c9c);
      FUN_0c1c305a(unaff_r9,uVar2);
      if ((byte)(*(char *)(unaff_r7[1] + 0xa2) - 1U) < 10) {
        puVar4 = (undefined4 *)unaff_r7[4];
      }
      else {
        puVar4 = (undefined4 *)unaff_r7[5];
      }
      uVar2 = FUN_0c0645e0(*puVar4);
      vibrate_custom_timer_cb(unaff_r9,uVar2);
      FUN_0c1b913a(unaff_r9,0xa4);
      get_connect_state(unaff_r9,3);
      unaff_r8 = FUN_0c1debbc(unaff_r5);
      FUN_0c1b913a(unaff_r8,0x7c);
      FUN_0c1c2f3a(unaff_r8,0xff222222);
      uVar2 = FUN_0c2f3b20(0x200cdeb0);
      FUN_0c1c305a(unaff_r8,uVar2);
      FUN_0c1c30aa(unaff_r8);
      unaff_r11 = puVar5 + 1;
      check_support_language(unaff_r8,0x2c6bd1c8,*puVar5 / 0xe10);
      iVar1 = FUN_0c2e6c94();
      if (iVar1 == 0) break;
      watch_sport_swim_outdoor(unaff_r6,unaff_r5,6);
      watch_sport_swim_outdoor(unaff_r9,unaff_r5,3);
      watch_sport_swim_outdoor(unaff_r8,unaff_r5,1);
      FUN_0c1c308a(unaff_r8,1);
      puVar5 = unaff_r11;
    }
    param_3 = 4;
  } while( true );
}


