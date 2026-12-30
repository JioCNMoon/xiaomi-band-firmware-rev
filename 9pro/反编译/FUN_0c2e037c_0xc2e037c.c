// FUN_0c2e037c @ 0xc2e037c  (thumb)

void FUN_0c2e037c(void)

{
  int unaff_r4;
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c1b913a();
  FUN_0c1bafe2();
  uVar2 = *(undefined4 *)(unaff_r4 + 0x54);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x58);
  FUN_0c1baf58(uVar2,0x144,0x50);
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c3bdb30(uVar2,0xff277af7);
  watch_sport_swim_outdoor(uVar2);
  watch_sport_swim_outdoor(uVar1,uVar2,0xd);
  return;
}


