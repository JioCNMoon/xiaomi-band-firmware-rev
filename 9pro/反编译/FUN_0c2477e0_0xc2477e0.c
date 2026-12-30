// FUN_0c2477e0 @ 0xc2477e0  (thumb)

void FUN_0c2477e0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r8;
  int iVar6;
  
  FUN_0c1c2efa(*unaff_r8,0x20,0);
  puVar1 = puRam200cc878;
  uVar2 = FUN_0c4340b0(*unaff_r8,uRam200cc9ac,1,0);
  *puVar1 = uVar2;
  uVar2 = FUN_0c3be6a0(*unaff_r8);
  FUN_0c1baf58(uVar2,0x148,0x27d1);
  FUN_0c1c2f3a(uVar2,0xff222222,0);
  FUN_0c1c309a(uVar2,0x18,0);
  uRam200cc790 = FUN_0c3be1e4();
  iVar5 = 0;
  do {
    puVar1 = puRam200cc878;
    iVar6 = iVar5 + 2;
    if (iVar5 == 2) {
      uVar3 = FUN_0c1f02b4(uVar2);
      puVar1[4] = uVar3;
      system_network_init(puRam200cc878[4],0,uRam200cc9e8);
      FUN_0c1f67f8(puRam200cc878[4],2);
      uRam200cc9fc = FUN_0c247750(uVar2,0,0x200cca58);
      watch_sport_swim_outdoor(uRam200cc9fc,puRam200cc878[4],0xe);
      uRam200cc69c = FUN_0c247750(uVar2,1,0x200cca98);
      watch_sport_swim_outdoor(uRam200cc69c,uRam200cc9fc,0xe);
    }
    else {
      uVar3 = FUN_0c1f02b4(*unaff_r8);
      puVar1[iVar6] = uVar3;
      system_network_init(puRam200cc878[iVar6],0,*(undefined4 *)(iVar5 * 4 + 0x200cc9e0));
      FUN_0c1f67f8(puRam200cc878[iVar6],2);
    }
    uVar3 = *(undefined4 *)(puRam200cc878[iVar6] + 0x60);
    FUN_0c3be218(uRam200cc790,uVar3);
    close_sync_timer(uVar3,&UNK_0c2caa41,7,3);
    FUN_0c1bbaba(uVar3,4);
    if (iVar5 == 0) {
      uVar3 = puRam200cc878[2];
      uVar4 = *puRam200cc878;
    }
    else {
      uVar4 = puRam200cc878[3];
      uVar3 = uVar2;
      if (iVar5 == 1) {
        uVar3 = uVar4;
        uVar4 = puRam200cc878[2];
      }
    }
    iVar5 = iVar5 + 1;
    watch_sport_swim_outdoor(uVar3,uVar4,0xe,0);
  } while (iVar5 != 3);
  return;
}


