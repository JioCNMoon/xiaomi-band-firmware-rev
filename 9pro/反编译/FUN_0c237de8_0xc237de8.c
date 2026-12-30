// FUN_0c237de8 @ 0xc237de8  (thumb)

void FUN_0c237de8(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8186);
  uStack00000000 = 2;
  uVar1 = FUN_0c237230();
  *(undefined4 *)(unaff_r4 + 0x3c) = uVar1;
  FUN_0c1baf58(uVar1,0x144,0x50);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2b673d,7,0);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x30),2,0,0x44);
  uStack00000000 = 0x1c;
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x34),*(undefined4 *)(unaff_r4 + 0x30),0xe,0);
  uStack00000000 = 4;
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(unaff_r4 + 0x34),0xe,0);
  FUN_0c1bafe2(*(undefined4 *)(unaff_r4 + 0x3c),5,0,0xfffffffc);
  FUN_0c06b0e8(6,0x2c6a51c1,0x2c6a5183,0x2c6a8638);
  return;
}


