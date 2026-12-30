// FUN_0c252474 @ 0xc252474  (thumb)

undefined4 * FUN_0c252474(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69a1a5,0x2c6923b3,0x2c6afc26);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0c1bc880();
    puVar1 = (undefined4 *)FUN_0c252378(param_2);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0c1f02b4(param_1);
      playback_audio_callback(puVar2,0x70);
      FUN_0c1b916c(puVar2,0x27d1);
      FUN_0c434002(puVar2,8);
      system_network_init(puVar2,*puVar1,puVar1[1],puVar1[2],0,0,*(undefined1 *)(puVar1 + 4));
      FUN_0c24995c(puVar2,0x130);
      close_sync_timer(puVar2,&UNK_0c2d23b9,0,param_2);
      FUN_0c1bbaba(puVar2,0x10);
    }
  }
  return puVar2;
}


