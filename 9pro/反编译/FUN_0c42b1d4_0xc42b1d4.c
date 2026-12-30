// FUN_0c42b1d4 @ 0xc42b1d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c42b1d4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (iRam200cc528 != 0) {
    FUN_0c1c2784();
    iRam200cc528 = FUN_0c3be6a0(uRam200cc8e0);
  }
  FUN_0c1bba44(uRam200cc52c,1);
  FUN_0c1bbaba(iRam200cc528,1);
  FUN_0c3be6bc(iRam200cc528,1);
  puVar1 = puRam200cc86c;
  uVar2 = FUN_0c4340b0(iRam200cc528,*_FUN_0c42b2f0,1,0);
  *puVar1 = uVar2;
  iVar3 = 0;
  do {
    puVar1 = puRam200cc86c;
    uVar2 = FUN_0c1f02b4(iRam200cc528);
    iVar5 = iVar3 + 2;
    puVar1[iVar5] = uVar2;
    if (iVar3 == 0) {
      system_network_init(puRam200cc86c[2],0,uRam200cc520,0,0,0,1);
      FUN_0c1bbaba(puRam200cc86c[2],2);
    }
    else {
      system_network_init(puRam200cc86c[3],0,uRam200cc524,0,0,0,0);
    }
    iVar4 = *(int *)(puRam200cc86c[iVar5] + 0x60);
    if (iVar4 == 0) {
      close_sync_timer(puRam200cc86c[iVar5],&UNK_0c2ca1f5,7,iVar3);
      iVar4 = puRam200cc86c[iVar5];
    }
    else {
      close_sync_timer(iVar4,&UNK_0c2ca1f5,7,iVar3);
    }
    FUN_0c1bbaba(iVar4,4);
    if (iVar3 == 0) {
      watch_sport_swim_outdoor(puRam200cc86c[2],*puRam200cc86c,0xe,0,10);
    }
    else {
      watch_sport_swim_outdoor(puRam200cc86c[3],puRam200cc86c[2],0xe,0,8);
      if (iVar3 != 0) {
        FUN_0c1c2efa(iRam200cc528,0x20,0);
        return;
      }
    }
    iVar3 = 1;
  } while( true );
}


