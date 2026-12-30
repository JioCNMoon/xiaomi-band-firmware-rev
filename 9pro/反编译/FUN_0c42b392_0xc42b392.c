// FUN_0c42b392 @ 0xc42b392  (thumb)

void FUN_0c42b392(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int iVar3;
  undefined4 *unaff_r9;
  int iVar4;
  bool bVar5;
  
  do {
    uVar2 = *param_1;
    uVar1 = param_1[3];
    while( true ) {
      watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
      if (unaff_r4 == 8) {
        uVar1 = FUN_0c1deba0(*unaff_r6);
        ingore_call_or_msg(uVar1,0x2c76bcdb);
        watch_sport_swim_outdoor(uVar1,*(undefined4 *)(*unaff_r5 + 0x24),0xe,0);
        FUN_0c1bba44(uVar1,2);
        close_sync_timer(uVar1,&UNK_0c2bfc5d,7,0);
        return;
      }
      iVar4 = *unaff_r5;
      uVar1 = FUN_0c1f02b4(*unaff_r6);
      iVar3 = unaff_r4 + 2;
      *(undefined4 *)(iVar4 + iVar3 * 4) = uVar1;
      unaff_r9 = unaff_r9 + 1;
      system_network_init(*(undefined4 *)(*unaff_r5 + iVar3 * 4),0,*unaff_r9);
      uVar1 = *(undefined4 *)(*(int *)(*unaff_r5 + iVar3 * 4) + 0x60);
      close_sync_timer(uVar1,&UNK_0c2ca029,7,unaff_r4);
      FUN_0c1bbaba(uVar1,4);
      bVar5 = unaff_r4 == 1;
      param_1 = (undefined4 *)*unaff_r5;
      unaff_r4 = unaff_r4 + 1;
      if (bVar5) break;
      uVar2 = param_1[unaff_r4];
      uVar1 = param_1[iVar3];
    }
  } while( true );
}


