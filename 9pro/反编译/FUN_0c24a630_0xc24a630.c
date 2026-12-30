// FUN_0c24a630 @ 0xc24a630  (thumb)

void FUN_0c24a630(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = puRam200cc870;
  uVar3 = FUN_0c4340b0(param_1,uRam200cc9a4,1,0);
  *puVar5 = uVar3;
  uRam200cc78c = FUN_0c3be1e4();
  iVar4 = 0;
  puVar5 = (undefined4 *)0x200ccb04;
  do {
    puVar1 = puRam200cc870;
    uVar3 = FUN_0c2498f8(param_1,*puVar5,0,6);
    puVar2 = puRam200cc870;
    puVar1[iVar4 + 2] = uVar3;
    uVar3 = *(undefined4 *)(puVar2[iVar4 + 2] + 0x60);
    FUN_0c3be218(uRam200cc78c,uVar3);
    close_sync_timer(uVar3,&UNK_0c2ca5cd,7,iVar4);
    FUN_0c1bbaba(uVar3,4);
    if (iVar4 == 0) {
      watch_sport_swim_outdoor(puRam200cc870[2],*puRam200cc870,0xe,0,10);
    }
    else {
      watch_sport_swim_outdoor(puRam200cc870[3],puRam200cc870[2],0xe,0,8);
      if (iVar4 != 0) {
        if (*(int *)(puRam200cc870[bRam200b5ca1 + 2] + 0x60) == 0) {
          FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad9c8,0x2c661f8e);
        }
        else {
          FUN_0c3be240();
        }
        return;
      }
    }
    iVar4 = 1;
    puVar5 = puVar5 + 1;
  } while( true );
}


