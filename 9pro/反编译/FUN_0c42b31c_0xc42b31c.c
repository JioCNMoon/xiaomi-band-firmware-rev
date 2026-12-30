// FUN_0c42b31c @ 0xc42b31c  (thumb)

void FUN_0c42b31c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r6;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  puVar6 = puRam200cc14c;
  uVar2 = FUN_0c4340b0(*unaff_r6,uRam200cc28c,1,0);
  *puVar6 = uVar2;
  iVar4 = 1;
  puVar6 = (undefined4 *)0x200cc250;
  do {
    puVar1 = puRam200cc14c;
    uVar2 = FUN_0c1f02b4(*unaff_r6);
    iVar5 = iVar4 + 2;
    puVar1[iVar5] = uVar2;
    puVar6 = puVar6 + 1;
    system_network_init(puRam200cc14c[iVar5],0,*puVar6);
    uVar2 = *(undefined4 *)(puRam200cc14c[iVar5] + 0x60);
    close_sync_timer(uVar2,&UNK_0c2ca029,7,iVar4);
    FUN_0c1bbaba(uVar2,4);
    bVar7 = iVar4 == 1;
    iVar4 = iVar4 + 1;
    if (bVar7) {
      uVar3 = *puRam200cc14c;
      uVar2 = puRam200cc14c[3];
    }
    else {
      uVar3 = puRam200cc14c[iVar4];
      uVar2 = puRam200cc14c[iVar5];
    }
    watch_sport_swim_outdoor(uVar2,uVar3,0xe,0);
  } while (iVar4 != 8);
  uVar2 = FUN_0c1deba0(*unaff_r6);
  ingore_call_or_msg(uVar2,0x2c76bcdb);
  watch_sport_swim_outdoor(uVar2,puRam200cc14c[9],0xe,0);
  FUN_0c1bba44(uVar2,2);
  close_sync_timer(uVar2,&UNK_0c2bfc5d,7,0);
  return;
}


