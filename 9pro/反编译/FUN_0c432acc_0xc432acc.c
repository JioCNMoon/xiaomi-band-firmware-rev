// FUN_0c432acc @ 0xc432acc  (thumb)

void FUN_0c432acc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 *unaff_r8;
  
  FUN_0c1c305a();
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x34),0xffe5e5e5,0);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar1 = FUN_0c0645e0(0x2c76d252);
  check_support_language(uVar5,0x2c64bb12,uVar1);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),2,0);
  FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
  close_sync_timer(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c314015,7,0);
  iVar2 = FUN_0c1bb09c(*(undefined4 *)(unaff_r4 + 0x34));
  if (iVar2 < 0xf3) {
    iVar2 = (int)(short)((short)(iVar2 / 2) + -0x8e);
  }
  else {
    get_connect_state(*(undefined4 *)(unaff_r4 + 0x34),3);
    FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x34),0xf3);
    iVar2 = -0x14;
  }
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),6,iVar2,0xfffffffc);
  iVar2 = FUN_0c1deba0();
  *(int *)(unaff_r4 + 0x30) = iVar2;
  if (iVar2 != 0) {
    ingore_call_or_msg(iVar2,0x2c76d267);
    FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x30),2);
    close_sync_timer(*(undefined4 *)(unaff_r4 + 0x30),&UNK_0c314015,7,0);
    watch_sport_swim_outdoor
              (*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x11,0xfffffffc);
    iVar2 = FUN_0c2e6c74();
    if (iVar2 != 0) {
      FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 4),3,0);
      FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0xc);
      watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x14);
      FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),3,0);
      FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2,0xffffffec,0x1ab);
      watch_sport_swim_outdoor
                (*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4);
    }
    if (cRam200c9008 == '\t') {
      FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0x1b,0x82);
      watch_sport_swim_outdoor
                (*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x11,0);
      uVar5 = *(undefined4 *)(unaff_r4 + 0x18);
      uVar1 = FUN_0c29b720(*unaff_r8);
      check_support_language(uVar5,0x2c6ce08f,uVar1,0x200cec94);
      uVar1 = FUN_0c1debbc();
      FUN_0c2eee14(uVar1,0x200c9c9c,0xff,0);
      check_support_language(uVar1,0x2c64bb12,0x2c65f041);
      uVar5 = FUN_0c1debbc();
      FUN_0c2eee14(uVar5,0x200c9c9c,0xff,0);
      uVar3 = FUN_0c29b746(*unaff_r8);
      check_support_language(uVar5,0x2c6ce08f,uVar3,0x200cec94);
      iVar2 = FUN_0c1bb09c(uVar1);
      iVar4 = FUN_0c1bb09c(uVar5);
      FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar2 + iVar4) / 2),
                   0x12d);
      watch_sport_swim_outdoor(uVar1,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
      watch_sport_swim_outdoor(uVar5,uVar1,0x14,0);
    }
    else {
      FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
      FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
    }
  }
  return;
}


