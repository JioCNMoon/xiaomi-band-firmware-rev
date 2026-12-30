// FUN_0c24f260 @ 0xc24f260  (thumb)

void FUN_0c24f260(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1f02b4();
  uRam200ccfb4 = uVar1;
  uVar2 = FUN_0c0645e0(0x2c6a8cad);
  system_network_init(uVar1,0,uVar2,0,0,0,8);
  FUN_0c1f67f8(uRam200ccfb4,2);
  watch_sport_swim_outdoor(uRam200ccfb4,uRam200ccfb0,0xe,0,0x14);
  close_sync_timer(uRam200ccfb4,&UNK_0c2cef99,7,2);
  uVar1 = FUN_0c1f02b4(param_1);
  uRam200ccfb8 = uVar1;
  uVar2 = FUN_0c0645e0(0x2c6a8cee);
  system_network_init(uVar1,0,uVar2,0,0,0,8);
  FUN_0c1f67f8(uRam200ccfb8,2);
  watch_sport_swim_outdoor(uRam200ccfb8,uRam200ccfb4,0xe,0,8);
  close_sync_timer(uRam200ccfb8,&UNK_0c2cef99,7,3);
  return;
}


