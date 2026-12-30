// FUN_0c42b2f0 @ 0xc42b2f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c42b2f0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined4 uVar9;
  
  uVar4 = uRam00000010;
  uVar3 = uRam0000000c;
  *(undefined4 *)uRam00000014 = uRam00000014;
  puVar1 = _FUN_0c42b3f4;
  FUN_0c3be6bc(*_FUN_0c42b3f4,1,uVar3,uVar4);
  FUN_0c1c2efa(*puVar1,0x20,0);
  puVar7 = puRam200cc14c;
  uVar3 = FUN_0c4340b0(*puVar1,uRam200cc28c,1,0);
  *puVar7 = uVar3;
  iVar5 = 1;
  puVar7 = (undefined4 *)0x200cc250;
  do {
    puVar2 = puRam200cc14c;
    uVar3 = FUN_0c1f02b4(*puVar1);
    iVar6 = iVar5 + 2;
    puVar2[iVar6] = uVar3;
    puVar7 = puVar7 + 1;
    system_network_init(puRam200cc14c[iVar6],0,*puVar7,0,0,0,2);
    uVar3 = *(undefined4 *)(puRam200cc14c[iVar6] + 0x60);
    close_sync_timer(uVar3,&UNK_0c2ca029,7,iVar5);
    FUN_0c1bbaba(uVar3,4);
    bVar8 = iVar5 == 1;
    iVar5 = iVar5 + 1;
    if (bVar8) {
      uVar9 = 10;
      uVar4 = *puRam200cc14c;
      uVar3 = puRam200cc14c[3];
    }
    else {
      uVar9 = 8;
      uVar4 = puRam200cc14c[iVar5];
      uVar3 = puRam200cc14c[iVar6];
    }
    watch_sport_swim_outdoor(uVar3,uVar4,0xe,0,uVar9);
  } while (iVar5 != 8);
  uVar3 = FUN_0c1deba0(*puVar1);
  ingore_call_or_msg(uVar3,0x2c76bcdb);
  watch_sport_swim_outdoor(uVar3,puRam200cc14c[9],0xe,0,0x14);
  FUN_0c1bba44(uVar3,2);
  close_sync_timer(uVar3,&UNK_0c2bfc5d,7,0);
  return;
}


