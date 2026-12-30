// FUN_0c42b298 @ 0xc42b298  (thumb)

void FUN_0c42b298(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int iVar3;
  int iVar4;
  
  do {
    iVar3 = *unaff_r5;
    uVar1 = FUN_0c1f02b4(*unaff_r6);
    iVar4 = unaff_r4 + 2;
    *(undefined4 *)(iVar3 + iVar4 * 4) = uVar1;
    if (unaff_r4 == 0) {
      system_network_init(*(undefined4 *)(*unaff_r5 + 8),0,uRam200cc520,0);
      FUN_0c1bbaba(*(undefined4 *)(*unaff_r5 + 8),2);
    }
    else {
      system_network_init(*(undefined4 *)(*unaff_r5 + 0xc),0,uRam200cc524);
    }
    iVar3 = *(int *)(*(int *)(*unaff_r5 + iVar4 * 4) + 0x60);
    if (iVar3 == 0) {
      close_sync_timer();
      iVar3 = *(int *)(*unaff_r5 + iVar4 * 4);
    }
    else {
      close_sync_timer(iVar3);
    }
    FUN_0c1bbaba(iVar3,4);
    puVar2 = (undefined4 *)*unaff_r5;
    if (unaff_r4 == 0) {
      watch_sport_swim_outdoor(puVar2[2],*puVar2,0xe,0);
    }
    else {
      watch_sport_swim_outdoor(puVar2[3],puVar2[2],0xe,0);
      if (unaff_r4 != 0) {
        FUN_0c1c2efa(*unaff_r6,0x20,0);
        return;
      }
    }
    unaff_r4 = 1;
  } while( true );
}


