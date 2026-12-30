// onBackPress @ 0xc2e19dc  (thumb)

void onBackPress(void)

{
  undefined4 uVar1;
  int unaff_r8;
  
  watch_sport_swim_outdoor();
  uVar1 = FUN_0c2de80c();
  FUN_0c1bafe2(uVar1,2,0xffffffbf,200);
  uRam200d0b18 = FUN_0c2de80c();
  watch_sport_swim_outdoor(uRam200d0b18,uVar1,0x14);
  if (iRam200d07f8 != 0) {
    FUN_0c1d8698();
    iRam200d07f8 = unaff_r8;
  }
  iRam200d07f8 = FUN_0c1da288(&UNK_0c3618d9,2000,0);
  uVar1 = FUN_0c2de80c();
  FUN_0c1bafe2(uVar1,2,0xffffffbf,0x10c);
  uRam200d0b24 = FUN_0c2de80c();
  watch_sport_swim_outdoor(uRam200d0b24,uVar1,0x14);
  (*(code *)*puRam200a1d40)();
  return;
}


