// FUN_0c24d4a8 @ 0xc24d4a8  (thumb)

void FUN_0c24d4a8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puRam200cc85c = (undefined4 *)FUN_0c071170(0x58);
  FUN_0c066740(puRam200cc85c,0x58);
  uRam200ccb2c = FUN_0c3be6a0(param_2);
  uRam200ccaec = FUN_0c3be6a0(param_2);
  FUN_0c2470d4();
  puVar5 = puRam200cc85c;
  uVar2 = FUN_0c4340b0(param_2,uRam200ccb30,1,0);
  *puVar5 = uVar2;
  iVar3 = 0;
  FUN_0c1f01a2(*puRam200cc85c,0xffffffff);
  uRam200cc79c = FUN_0c3be1e4();
  puVar5 = (undefined4 *)0x200ccb1c;
  do {
    puVar1 = puRam200cc85c;
    uVar2 = FUN_0c1f02b4(param_2);
    iVar4 = iVar3 + 2;
    puVar1[iVar4] = uVar2;
    system_network_init(puRam200cc85c[iVar4],0,*puVar5,0,0,0,6);
    uVar2 = *(undefined4 *)(puRam200cc85c[iVar4] + 0x60);
    FUN_0c3be218(uRam200cc79c,uVar2);
    close_sync_timer(uVar2,&UNK_0c2cd36d,7,2);
    FUN_0c1bbaba(uVar2,4);
    if (iVar3 == 0) {
      watch_sport_swim_outdoor(puRam200cc85c[2],*puRam200cc85c,0xe,0,10);
    }
    else {
      watch_sport_swim_outdoor(puRam200cc85c[3],puRam200cc85c[2],0xe,0,8);
      if (iVar3 != 0) {
        FUN_0c24d2b4();
        uRam200ccb28 = bg_grad_stop(0x160017,&UNK_0c2cd491,0,param_2);
        uRam200cc8f8 = param_2;
        return;
      }
    }
    iVar3 = 1;
    puVar5 = puVar5 + 1;
  } while( true );
}


