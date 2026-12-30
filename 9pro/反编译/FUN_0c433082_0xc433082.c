// FUN_0c433082 @ 0xc433082  (thumb)

void FUN_0c433082(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  undefined4 *unaff_r8;
  
  check_support_language();
  uVar1 = FUN_0c1debbc();
  FUN_0c2eee14(uVar1,0x200c9c9c,0xff,0);
  check_support_language(uVar1,0x2c64bb12,0x2c65f041);
  uVar2 = FUN_0c1debbc();
  FUN_0c2eee14(uVar2,0x200c9c9c,0xff,0);
  uVar3 = FUN_0c29b746(*unaff_r8);
  check_support_language(uVar2,0x2c6ce08f,uVar3,0x200cec94);
  iVar4 = FUN_0c1bb09c(uVar1);
  iVar5 = FUN_0c1bb09c(uVar2);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar4 + iVar5) / 2),0x12d);
  watch_sport_swim_outdoor(uVar1,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0x14,0);
  return;
}


