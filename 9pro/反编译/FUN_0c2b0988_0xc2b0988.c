// FUN_0c2b0988 @ 0xc2b0988  (thumb)

void FUN_0c2b0988(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_r4;
  short unaff_r5;
  undefined4 uVar3;
  int unaff_r9;
  
  sVar1 = (unaff_r5 + 1) - *(short *)(param_1 + 0x16);
  if (sVar1 < 0x55) {
    watch_sport_swim_outdoor(param_1,*(undefined4 *)(unaff_r4 + 0x3c),0xe);
  }
  else {
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x38));
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x3c));
    if (0x7e < sVar1) {
      uVar3 = *(undefined4 *)(unaff_r4 + 0x44);
      uVar2 = FUN_0c2f3b20(0x200c9098);
      FUN_0c1c305a(uVar3,uVar2);
    }
    FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x44),2,0,0xb2);
  }
  FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x54),0x144,0x50);
  FUN_0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x54),0xff,0);
  FUN_0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x54),0xff222222,0);
  FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0x58),0x144,0x50);
  FUN_0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x58),0xff,0);
  FUN_0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x58),0xff222222,0);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x54),5,0,0xffffffa8);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x58),*(undefined4 *)(unaff_r4 + 0x54),0xe,0);
  *(int *)(unaff_r9 + 8) = unaff_r4;
  FUN_0c2af71c(2,0);
  return;
}


