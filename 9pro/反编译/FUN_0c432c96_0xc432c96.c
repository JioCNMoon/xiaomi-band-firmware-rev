// FUN_0c432c96 @ 0xc432c96  (thumb)

void FUN_0c432c96(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 *unaff_r8;
  
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4)
  ;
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
    uVar2 = FUN_0c29b746(*unaff_r8);
    check_support_language(uVar5,0x2c6ce08f,uVar2,0x200cec94);
    iVar3 = FUN_0c1bb09c(uVar1);
    iVar4 = FUN_0c1bb09c(uVar5);
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar3 + iVar4) / 2),0x12d)
    ;
    watch_sport_swim_outdoor(uVar1,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
    watch_sport_swim_outdoor(uVar5,uVar1,0x14,0);
  }
  else {
    FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
    FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
  }
  return;
}


