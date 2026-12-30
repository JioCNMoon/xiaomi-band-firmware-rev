// FUN_0c2e46ac @ 0xc2e46ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e46ac(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  FUN_0c1c2cf2(uRam200d0b90,param_1 >> 0x1c);
  FUN_0c1c11e4(uRam200d0b90,&UNK_0c3646b9);
  uVar2 = uRam200d0b90;
  uVar4 = uRam200b3750;
  uRam200d0b38 = 0;
  uRam200d0b30 = 0;
  uVar3 = FUN_0c1d78fc(uRam200b3750);
  uVar4 = FUN_0c1d7920(uVar4);
  uVar5 = async_cb();
  uRam200d0874 = FUN_0c2ddfe4(uVar2,uVar3,uVar4,uVar5);
  FUN_0c1bbaba(uRam200d0874,2);
  FUN_0c2ddc78(uRam200d0874,uRam200d0b30);
  uRam200d07f0 = FUN_0c1bf09c(uRam200d0874);
  FUN_0c1baf58(uRam200d07f0,100);
  FUN_0c1c2faa(uRam200d07f0,4,0);
  FUN_0c1c309a(uRam200d07f0,0,0);
  FUN_0c1c2f4a(uRam200d07f0,0x4c,0);
  FUN_0c1bba44(uRam200d07f0,2);
  FUN_0c2e45e4();
  piVar1 = _FUN_0c2e479c;
  close_sync_timer(uRam200d07f0,&UNK_0c364625,7,0);
  if (*piVar1 != 0) {
    FUN_0c1d8698();
    *piVar1 = 0;
  }
  iVar6 = FUN_0c1da288(&UNK_0c360f2d,1000,0);
  *piVar1 = iVar6;
  return;
}


