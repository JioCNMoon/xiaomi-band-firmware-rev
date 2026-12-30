// FUN_0c250244 @ 0xc250244  (thumb)

void FUN_0c250244(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = puRam200cd064;
  uVar2 = FUN_0c4340b0(param_1,uRam200cd154,1,0);
  *puVar1 = uVar2;
  puVar1 = puRam200cd064;
  uVar2 = FUN_0c2498f8(param_1,uRam200cd148,0,1);
  puVar1[2] = uVar2;
  watch_sport_swim_outdoor(puRam200cd064[2],*puRam200cd064,0xe,0,0);
  FUN_0c1bbaba(puRam200cd064[2],2);
  FUN_0c1f67f8(puRam200cd064[2],0);
  uVar2 = *(undefined4 *)(puRam200cd064[2] + 0x60);
  close_sync_timer(uVar2,&UNK_0c2d31c5,7,0);
  FUN_0c1bbaba(uVar2,4);
  uRam200cd210 = FUN_0c1debbc(param_1);
  FUN_0c1b913a(uRam200cd210,0x130);
  FUN_0c2eee14(uRam200cd210,0x200ca520,0x99,0);
  vibrate_custom_timer_cb(uRam200cd210,uRam200cd150);
  watch_sport_swim_outdoor(uRam200cd210,puRam200cd064[2],0xe,0,8);
  puVar1 = puRam200cd064;
  uVar2 = FUN_0c2498f8(param_1,uRam200cd14c,0,0);
  puVar1[3] = uVar2;
  watch_sport_swim_outdoor(puRam200cd064[3],uRam200cd210,0xe,0,0x14);
  close_sync_timer(puRam200cd064[3],&UNK_0c2d31c5,7,1);
  return;
}


