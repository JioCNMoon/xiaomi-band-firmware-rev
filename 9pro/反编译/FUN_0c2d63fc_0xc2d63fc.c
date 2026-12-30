// FUN_0c2d63fc @ 0xc2d63fc  (thumb)

void FUN_0c2d63fc(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_0c06b0e8(6,0x2c69539b,0x2c6e4987,0x2c6e4b27);
  FUN_0c1c2cf2(iRam200d0650);
  FUN_0c1bc880(iRam200d0650);
  uVar5 = FUN_0c1bf09c(iRam200d0650);
  FUN_0c2f3a00();
  sVar1 = *(short *)(iRam200d0650 + 0x18);
  sVar2 = *(short *)(iRam200d0650 + 0x14);
  sVar3 = *(short *)(iRam200d0650 + 0x1a);
  sVar4 = *(short *)(iRam200d0650 + 0x16);
  FUN_0c1bba44(uVar5,0x10);
  render_categories_list_item(uVar5,0);
  FUN_0c1baf58(uVar5,(int)(short)((sVar1 + 1) - sVar2),(int)(short)((sVar3 + 1) - sVar4));
  FUN_0c1bba44(uVar5,2);
  close_sync_timer(uVar5,&UNK_0c35567d,7,0);
  uVar5 = FUN_0c1deba0(uVar5);
  ingore_call_or_msg(uVar5,0x2c6e2153);
  FUN_0c1bafe2(uVar5,2,0,0x9e);
  FUN_0c1bba44(uVar5,2);
  close_sync_timer(uVar5,&UNK_0c35567d,7,0);
  uVar6 = FUN_0c1debbc(iRam200d0650);
  FUN_0c2eee14(uVar6,0x200c90a8,0xff,0);
  uVar7 = FUN_0c0645e0(0x2c6e2171);
  vibrate_custom_timer_cb(uVar6,uVar7);
  FUN_0c1b913a(uVar6,0x130);
  FUN_0c1c308a(uVar6,2,0);
  watch_sport_swim_outdoor(uVar6,uVar5,0xe,0,0x10);
  FUN_0c1bba44(uVar6,2);
  close_sync_timer(uVar6,&UNK_0c35567d,7,0);
  uRam200d0320 = FUN_0c1da288(&UNK_0c355699,5000,0);
  FUN_0c3ce76c(0x2c6953f3,0x1b);
  return;
}


