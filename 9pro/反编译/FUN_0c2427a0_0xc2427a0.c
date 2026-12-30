// FUN_0c2427a0 @ 0xc2427a0  (thumb)

undefined4 * FUN_0c2427a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69a1a5,0x2c6923b3,0x2c6ab94f);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0c1bc880();
    puVar1 = (undefined4 *)selectorArr(param_2);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0c1f02b4(param_1);
      playback_audio_callback(puVar2,0x70);
      FUN_0c1b916c(puVar2,0x27d1);
      FUN_0c434002(puVar2,8);
      system_network_init(puVar2,*puVar1,puVar1[1],puVar1[2],0,0,*(undefined1 *)(puVar1 + 4));
      if (puVar1[3] == 1) {
        FUN_0c24995c(puVar2,0x114);
        if (iRam200cc1bc == 0) {
          iRam200cc1bc = FUN_0c1bf09c(puVar2);
          FUN_0c1ba638();
          FUN_0c1baf58(iRam200cc1bc,0x14);
          FUN_0c1c309a(iRam200cc1bc,0x7fff,0);
          FUN_0c1c2f3a(iRam200cc1bc,0xffe52c20,0);
          FUN_0c1c2f4a(iRam200cc1bc,0xff,0);
          FUN_0c1bafe2(iRam200cc1bc,8,0xffffffe8,0);
        }
        uVar3 = FUN_0c4350d0();
        if (uVar3 < 0x15180) {
          FUN_0c1bbaba();
        }
        else {
          FUN_0c1bba44(iRam200cc1bc,1);
        }
      }
      else {
        FUN_0c24995c(puVar2,0x130);
      }
      close_sync_timer(puVar2,&UNK_0c2c26f9,0,param_2);
      FUN_0c1bbaba(puVar2,0x10);
    }
  }
  return puVar2;
}


