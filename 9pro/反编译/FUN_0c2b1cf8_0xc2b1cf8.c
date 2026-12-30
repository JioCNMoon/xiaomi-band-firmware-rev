// FUN_0c2b1cf8 @ 0xc2b1cf8  (thumb)

void FUN_0c2b1cf8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  
  FUN_0c3be6bc(param_2,1);
  uStack_24 = 0x30000;
  uRam200cf5dc = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c32e65d,&uStack_24);
  FUN_0c1bbaba(param_2,0x10);
  uRam200cf36c = FUN_0c1bf09c(param_2);
  FUN_0c1bafe2(uRam200cf36c,2,0);
  FUN_0c1baf58(uRam200cf36c,0x150,0x1e0);
  uVar1 = FUN_0c1c13a8();
  FUN_0c1c2f3a(uRam200cf36c,uVar1,0);
  FUN_0c1c2faa(uRam200cf36c,0);
  FUN_0c1f0074(uRam200cf36c,0);
  FUN_0c1bbaba(uRam200cf36c,0x10);
  uVar1 = FUN_0c1f0224(uRam200cf36c);
  uVar4 = 0xffffbb00;
  if (param_3 == 0x50) {
    uVar2 = FUN_0c0645e0(0x2c6d2c19);
  }
  else {
    uVar2 = FUN_0c0645e0(0x2c6d2c65);
    uVar4 = 0xffff8a05;
  }
  uVar3 = FUN_0c2f3b20(0x200ca8d0);
  FUN_0c1f1e9c(uVar1,uVar3,uVar4,0x2c7af0ac,param_3);
  uVar3 = FUN_0c2f3b20(0x200cf390);
  FUN_0c1f1e9c(uVar1,uVar3,uVar4,0x2c6584fa,uVar2);
  FUN_0c1bafe2(uVar1,2,0,0x10e);
  uVar1 = FUN_0c1debbc(uRam200cf36c);
  FUN_0c1b913a(uVar1,0x138);
  FUN_0c1bafe2(uVar1,2,0,0x14b);
  FUN_0c1c303a(uVar1,0xffffffff,0);
  uVar4 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar4,0);
  FUN_0c1c308a(uVar1,2,0);
  get_connect_state(uVar1,0);
  uVar4 = FUN_0c0645e0(0x2c6d3bcc);
  vibrate_custom_timer_cb(uVar1,uVar4);
  uRam200cf33e = 1;
  uVar1 = FUN_0c1deba0(uRam200cf36c);
  ingore_call_or_msg(uVar1,0x2c6d447f);
  FUN_0c1bafe2(uVar1,2,0,0x6e);
  FUN_0c1bba44(uVar1,2);
  uRam200cf2d8 = FUN_0c1bf09c(param_2);
  FUN_0c1baf58(uRam200cf2d8,0x148,0x27d1);
  FUN_0c1c2f3a(uRam200cf2d8,0xff000000,0);
  FUN_0c1c2faa(uRam200cf2d8,0);
  FUN_0c1f0074(uRam200cf2d8,0);
  nuttx_audio_decode_open(uRam200cf2d8,0);
  FUN_0c1bafe2(uRam200cf2d8,2,0,0x1e0);
  FUN_0c2b1a54(uRam200cf2d8,param_3,0);
  uRam200cf2d4 = FUN_0c1deba0(param_2);
  ingore_call_or_msg(uRam200cf2d4,0x2c6d441b);
  FUN_0c1bba44(uRam200cf2d4,1);
  FUN_0c1bafe2(uRam200cf2d4,2,0,0x18);
  close_sync_timer(uVar1,&UNK_0c32b9b1,7,0);
  if (iRam200cf5b8 != 0) {
    FUN_0c1d8698();
    iRam200cf5b8 = 0;
  }
  iRam200cf5b8 = FUN_0c1da288(&UNK_0c32ba31,0x514,0);
  return;
}


