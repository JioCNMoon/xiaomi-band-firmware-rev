// FUN_0c1f0a60 @ 0xc1f0a60  (thumb)

void FUN_0c1f0a60(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  FUN_0c1c2f3a();
  FUN_0c1c2f4a();
  close_sync_timer();
  iVar1 = FUN_0c3be7dc();
  uVar2 = FUN_0c0645e0(0x2c68991a);
  get_type(iVar1,uVar2);
  FUN_0c1baf58(iVar1,0xf0,0x60);
  uVar2 = *(undefined4 *)(iVar1 + 0x68);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  FUN_0c2eee14(uVar2,0x200c90b8,0xff);
  FUN_0c1b913a(*(undefined4 *)(unaff_r7 + 4),0xdc);
  FUN_0c1c308a(*(undefined4 *)(unaff_r7 + 4),2);
  get_connect_state(*(undefined4 *)(unaff_r7 + 4),3);
  FUN_0c1c2f3a(iVar1,0xffffffff);
  FUN_0c1c2f4a(iVar1,0x19);
  close_sync_timer(iVar1,&UNK_0c270ec1,7,6);
  watch_sport_swim_outdoor();
  watch_sport_swim_outdoor();
  watch_sport_swim_outdoor();
  watch_sport_swim_outdoor(iVar1);
  return;
}


