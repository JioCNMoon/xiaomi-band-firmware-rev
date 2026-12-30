// FUN_0c221b50 @ 0xc221b50  (thumb)

void FUN_0c221b50(undefined4 param_1)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r9;
  
  close_sync_timer(param_1,&UNK_0c29ebad,7);
  FUN_0c3bdaba();
  FUN_0c2f3b20(0x200ba28c);
  FUN_0c3bdb54();
  FUN_0c0645e0(0x2c69c54e);
  FUN_0c3bdb78();
  FUN_0c1bba44();
  FUN_0c1bbaba();
  FUN_0c1baf58();
  watch_sport_swim_outdoor();
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c69c8c7);
  FUN_0c1bba44(uVar1,0x20000);
  FUN_0c1bafe2(uVar1,2);
  *(int *)(unaff_r4 + 0x48) = unaff_r5;
  if (unaff_r5 != 0) {
    close_sync_timer();
    FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x48),0x2000);
    if ((*(uint *)(unaff_r4 + 0x880) & 0xffff0000) == 0) {
      FUN_0c1bbaba(*(undefined4 *)(unaff_r4 + 0x48),1);
    }
    else {
      FUN_0c1bba44();
    }
  }
  *(undefined4 *)(unaff_r4 + 0x4c) = uVar1;
  *(undefined **)(unaff_r4 + 0x50) = &UNK_0c29ebcf;
  if (unaff_r9 != *(int *)(unaff_r4 + 0x880)) {
    *(int *)(unaff_r4 + 0x880) = unaff_r9;
    FUN_0c21eefc();
  }
  FUN_0c21f4d8();
  return;
}


