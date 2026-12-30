// FUN_0c42ae78 @ 0xc42ae78  (thumb)

void FUN_0c42ae78(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar3 = FUN_0c41d874(0x2c6a2f79,0);
  puVar1 = puRam200cc880;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  uRam200cc6a4 = (undefined1)iVar3;
  uVar4 = FUN_0c4340b0(uRam200cc51c,uRam200cc9b4,1,0);
  *puVar1 = uVar4;
  FUN_0c1f01a2(*puRam200cc880,0xffffffff);
  puVar1 = puRam200cc880;
  uVar4 = FUN_0c1f02b4(uRam200cc51c);
  puVar2 = puRam200cc880;
  puVar1[2] = uVar4;
  uVar5 = puVar2[2];
  uVar4 = FUN_0c0645e0(0x2c76bca5);
  system_network_init(uVar5,0,uVar4,0,0,0,1);
  FUN_0c1f67f8(puRam200cc880[2],2);
  uVar4 = *(undefined4 *)(puRam200cc880[2] + 0x60);
  close_sync_timer(uVar4,&UNK_0c2c828d,7,0);
  FUN_0c1f02ec(puRam200cc880[2],uRam200cc6a4);
  FUN_0c1bbaba(uVar4,4);
  watch_sport_swim_outdoor(puRam200cc880[2],*puRam200cc880,0xe,0,8);
  uVar4 = FUN_0c1debbc(uRam200cc51c);
  get_connect_state(uVar4,0);
  uVar5 = FUN_0c0645e0(0x2c76bcc0);
  vibrate_custom_timer_cb(uVar4,uVar5);
  uVar5 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar4,uVar5,0);
  FUN_0c1c308a(uVar4,1,0);
  FUN_0c1c303a(uVar4,0xff999999,0);
  FUN_0c1b913a(uVar4,0x130);
  watch_sport_swim_outdoor(uVar4,puRam200cc880[2],0xe,0,8);
  return;
}


