// FUN_0c253afc @ 0xc253afc  (thumb)

void FUN_0c253afc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 uVar5;
  
  watch_sport_swim_outdoor();
  uVar4 = *unaff_r5;
  FUN_0c0645e0(0x2c6ae0b7);
  uVar4 = FUN_0c2513ac(uVar4);
  watch_sport_swim_outdoor(uVar4,param_1,0xe);
  uVar1 = FUN_0c2513ac(*unaff_r5,1,*(undefined4 *)(unaff_r6 + 0x24));
  watch_sport_swim_outdoor(uVar1,uVar4,0xe);
  uVar4 = *unaff_r5;
  FUN_0c0645e0(0x2c6ae0cc);
  uVar4 = FUN_0c2513ac(uVar4);
  watch_sport_swim_outdoor(uVar4,uVar1,0xe);
  func_0x0c4349f0(unaff_r7 + 4,unaff_r6 + -0xa0,0x14);
  FUN_0c06b0e8(6,0x2c6aec40,0x2c6655dc,0x2c6af905);
  uVar1 = FUN_0c2513ac(*unaff_r5,1,unaff_r7 + 4);
  watch_sport_swim_outdoor(uVar1,uVar4,0xe);
  uVar4 = *unaff_r5;
  FUN_0c0645e0(0x2c6ae0d9);
  uVar4 = FUN_0c2513ac(uVar4);
  watch_sport_swim_outdoor(uVar4,uVar1,0xe);
  uVar1 = FUN_0c2513ac(*unaff_r5,1,unaff_r6 + -0x20);
  watch_sport_swim_outdoor(uVar1,uVar4,0xe);
  uVar4 = *unaff_r5;
  FUN_0c0645e0(0x2c6ae0ee);
  uVar4 = FUN_0c2513ac(uVar4);
  watch_sport_swim_outdoor(uVar4,uVar1,0xe);
  uVar1 = FUN_0c2513ac(*unaff_r5,1,unaff_r6 + -0x60);
  watch_sport_swim_outdoor(uVar1,uVar4,0xe);
  uVar4 = *unaff_r5;
  FUN_0c0645e0(0x2c6ae0fe);
  uVar4 = FUN_0c2513ac(uVar4);
  watch_sport_swim_outdoor(uVar4,uVar1,0xe);
  uVar1 = FUN_0c2513ac(*unaff_r5,1,unaff_r6 + -0xc0);
  watch_sport_swim_outdoor(uVar1,uVar4,0xe);
  uVar5 = *unaff_r5;
  uVar4 = FUN_0c0645e0(0x2c6adf11);
  iVar2 = FUN_0c2580d0(uVar5,uVar4);
  watch_sport_swim_outdoor(iVar2,uVar1,0xe);
  close_sync_timer(iVar2,&UNK_0c2d038d,7);
  FUN_0c1c2efa(*unaff_r5,0x20);
  iVar3 = FUN_0c2e6c74();
  if (iVar3 != 0) {
    FUN_0c1b916c(*(undefined4 *)(iVar2 + 0x50),0x34);
  }
  FUN_0c25813c(uRam200cd134);
  return;
}


