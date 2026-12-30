// btm_create_bond @ 0xc208358  (thumb)

void btm_create_bond(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (iRam200ca80c == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696884,0x2c695390);
  }
  else {
    if (*(int *)(iRam200ca80c + 0x1c) << 0x1f < 0) {
      FUN_0c1bbaba(iRam200ca80c,1);
    }
    FUN_0c06b0e8(6,0x2c69539b,0x2c695608,0x2c696884);
    iVar5 = iRam200ca80c;
    if (iRam200ca80c != 0) {
      iVar5 = *(int *)(iRam200ca80c + 4);
    }
    FUN_0c1bbaba(iVar5,0x10);
    iVar5 = iRam200ca80c;
    if (iRam200ca80c != 0) {
      iVar5 = *(int *)(iRam200ca80c + 4);
    }
    FUN_0c1c2ca0(iVar5,0);
    uVar6 = FUN_0c1bf09c(iRam200ca80c);
    FUN_0c2f3a00();
    sVar1 = *(short *)(iRam200ca80c + 0x18);
    sVar2 = *(short *)(iRam200ca80c + 0x14);
    sVar3 = *(short *)(iRam200ca80c + 0x1a);
    sVar4 = *(short *)(iRam200ca80c + 0x16);
    FUN_0c1bbaba(uVar6,0x10);
    render_categories_list_item(uVar6,0);
    FUN_0c1baf58(uVar6,(int)(short)((sVar1 + 1) - sVar2),(int)(short)((sVar3 + 1) - sVar4));
    FUN_0c1bba44(uVar6,2);
    close_sync_timer(uVar6,&UNK_0c28746d,7,0);
    uVar6 = FUN_0c1deba0(uVar6);
    ingore_call_or_msg(uVar6,0x2c6953ba);
    FUN_0c1bafe2(uVar6,2,0,0x9e);
    FUN_0c1bba44(uVar6,2);
    close_sync_timer(uVar6,&UNK_0c28746d,7,0);
    uVar7 = FUN_0c1debbc(iRam200ca80c);
    FUN_0c2eee14(uVar7,0x200c90a8,0xff,0);
    uVar8 = FUN_0c0645e0(0x2c6953dc);
    vibrate_custom_timer_cb(uVar7,uVar8);
    get_connect_state(uVar7,0);
    FUN_0c1b913a(uVar7,0x130);
    FUN_0c1c308a(uVar7,2,0);
    watch_sport_swim_outdoor(uVar7,uVar6,0xe,0,0x10);
    FUN_0c1bba44(uVar7,2);
    close_sync_timer(uVar7,&UNK_0c28746d,7,0);
    uRam200ca7a0 = FUN_0c1da288(&UNK_0c287499,5000,0);
    FUN_0c3ce76c(0x2c6953f3,10);
  }
  return;
}


