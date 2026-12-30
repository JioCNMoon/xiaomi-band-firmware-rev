// FUN_0c432f4c @ 0xc432f4c  (thumb)

void FUN_0c432f4c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  ushort unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  ushort unaff_r9;
  undefined4 uVar4;
  
  close_sync_timer(*unaff_r5,0xc302575,7);
  FUN_0c28250c();
  FUN_0c282624();
  uVar4 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 4) = 0x2c6aff78;
  while( true ) {
    uVar1 = FUN_0c1d8e0c(uVar4);
    FUN_0c1ba638();
    *(int *)(unaff_r7 + 8) = (int)(short)(unaff_r9 * 0x66 + 0x4b);
    *(uint *)(unaff_r7 + 0xc) = unaff_r8 & 0xff;
    if (unaff_r8 == 10) {
      close_sync_timer(uVar1,&UNK_0c3092ed,1,0);
      close_sync_timer(uVar1,&UNK_0c3092ed,8,0);
      iVar3 = 0x74;
    }
    else {
      close_sync_timer(uVar1,&UNK_0c3092ed,1,0);
      close_sync_timer(uVar1,&UNK_0c3092ed,8,unaff_r8);
      iVar3 = (int)(short)(unaff_r6 * 0x6e + 6);
    }
    watch_sport_swim_outdoor(uVar1,uVar4,1,iVar3);
    FUN_0c1baf58(uVar1,0x68,0x60);
    FUN_0c282684(uVar1);
    uVar1 = FUN_0c1debbc(uVar1);
    FUN_0c1c305a(uVar1,uRam200ce75c,0);
    uVar2 = **(undefined4 **)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1efff6(uVar1);
    if (unaff_r8 == 10) break;
    unaff_r8 = unaff_r8 + 1;
    if (*(uint *)(unaff_r7 + 0xc) % 3 == 0) {
      unaff_r9 = unaff_r9 + 1 & 0xff;
      unaff_r6 = 0;
    }
    else {
      unaff_r6 = unaff_r6 + 1 & 0xff;
    }
  }
  FUN_0c1bc880(*unaff_r4);
  return;
}


