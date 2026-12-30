// FUN_0c2b8760 @ 0xc2b8760  (thumb)

void FUN_0c2b8760(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char acStack_20 [12];
  
  FUN_0c06b0e8(6,0x2c6d629f,0x2c6af358,0x2c6d7358);
  uRam200cf344 = 0;
  FUN_0c476a30(uRam200a1d04);
  FUN_0c3be6bc(param_2,1);
  uVar1 = FUN_0c0645e0(0x2c6d34ff);
  uRam200cf758 = FUN_0c4340b0(param_2,uVar1,0,0);
  uRam200cf374 = FUN_0c1bf09c(param_2);
  FUN_0c1baf58(uRam200cf374,0x150,0x27d1);
  FUN_0c1c2f4a(uRam200cf374,0,0);
  FUN_0c1c2faa(uRam200cf374,0,0);
  FUN_0c1f0074(uRam200cf374,0,0);
  FUN_0c1c2efa(uRam200cf374,0x20,0);
  compass_test(uRam200cf374,1);
  FUN_0c1c96dc(uRam200cf374,0,2);
  nuttx_audio_decode_open(uRam200cf374,8);
  watch_sport_swim_outdoor(uRam200cf374,uRam200cf758,0xe,0,0);
  FUN_0c2b85b0(uRam200cf374);
  if (iRam200cf74c != 0) {
    dateMonthLow();
    iRam200cf74c = 0;
  }
  iRam200cf74c = bg_grad_stop(0xc0001,&UNK_0c333009,0);
  if (iRam200cf750 != 0) {
    dateMonthLow();
    iRam200cf750 = 0;
  }
  iRam200cf750 = bg_grad_stop(0xc0004,&UNK_0c333009,0);
  if (iRam200cf754 != 0) {
    dateMonthLow();
    iRam200cf754 = 0;
  }
  iRam200cf754 = bg_grad_stop(0xc0005,&UNK_0c333009);
  FUN_0c2ea340(acStack_20,9);
  uRam200cf33c = acStack_20[0] == '\x01';
  if ((bool)uRam200cf33c) {
    FUN_0c2b2d1c();
  }
  uRam200cf2d2 = 1;
  return;
}


