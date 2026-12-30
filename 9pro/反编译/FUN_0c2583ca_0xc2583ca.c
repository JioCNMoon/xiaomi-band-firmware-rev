// FUN_0c2583ca @ 0xc2583ca  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c2583ca(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c258170(1);
  FUN_0c1c2f4a(uRam200cd128,0xff,0);
  if (iRam200cd13c != 0) {
    FUN_0c1c2784();
    iRam200cd13c = 0;
  }
  FUN_0c1c2cf2(uRam200cd128);
  uVar2 = uRam200cd134;
  uRam200cd124 = 0;
  uVar1 = FUN_0c0645e0(_FUN_0c2585c8);
  iRam200cd13c = miwear_dfx_file_manager_set_sync_buffer_to_file_space(uVar2,uVar1,1,&UNK_0c2d91e1);
  render_categories_list_item(uRam200cd128,0);
  FUN_0c1c2efa(uRam200cd128,0x14,0);
  uVar2 = uRam200cd128;
  uVar1 = FUN_0c0645e0(0x2c6ae1c1);
  uVar2 = FUN_0c2513ac(uVar2,0,uVar1);
  FUN_0c1bafe2(uVar2,2,0,0x44);
  uVar1 = FUN_0c2513ac(uRam200cd128,1,uRam200ca754);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
  uVar2 = uRam200cd128;
  uVar3 = FUN_0c0645e0(0x2c6ae1d4);
  uVar2 = FUN_0c2513ac(uVar2,0,uVar3);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  uVar1 = FUN_0c1deba0(uRam200cd128);
  ingore_call_or_msg(uVar1,0x2c6ae1e3);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
  uVar2 = uRam200cd128;
  uVar3 = FUN_0c0645e0(0x2c6ae22f);
  uVar3 = FUN_0c2513ac(uVar2,0,uVar3);
  watch_sport_swim_outdoor(uVar3,uVar1,0xe,0);
  uVar2 = uRam200cd128;
  uVar1 = FUN_0c0645e0(0x2c6ae244);
  uVar2 = FUN_0c2513ac(uVar2,1,uVar1);
  watch_sport_swim_outdoor(uVar2,uVar3,0xe,0);
  uVar1 = FUN_0c2513ac(uRam200cd128,0,0x2c6ae257);
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
  uVar3 = FUN_0c2513ac(uRam200cd128,1,0x2c6ae260);
  watch_sport_swim_outdoor(uVar3,uVar1,0xe,0);
  uVar2 = uRam200cd128;
  uVar1 = FUN_0c0645e0(0x2c6ae26d);
  uVar1 = FUN_0c2513ac(uVar2,0,uVar1);
  FUN_0c2eee14(uVar1,0x200ca520,0x99,0);
  FUN_0c1c308a(uVar1,2,0);
  watch_sport_swim_outdoor(uVar1,uVar3,0xd,0);
  uVar2 = uRam200cd128;
  uVar3 = FUN_0c0645e0(0x2c6ae280);
  uVar2 = FUN_0c2513ac(uVar2,0,uVar3);
  FUN_0c2eee14(uVar2,0x200ca520,0x99,0);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xd,0);
  FUN_0c25813c(uRam200cd134);
  return;
}


