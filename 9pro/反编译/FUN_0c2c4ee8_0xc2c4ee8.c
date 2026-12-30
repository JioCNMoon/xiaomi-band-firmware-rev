// FUN_0c2c4ee8 @ 0xc2c4ee8  (thumb)

void FUN_0c2c4ee8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar1 = iRam200d00a0;
  if (param_2 == 0x12) {
    FUN_0c2c4b9c(uRam200d009c);
    FUN_0c1f01be(*puRam200d003c,uRam200d00a4);
    vibrate_custom_timer_cb(puRam200d003c[1],uRam200d00a8);
    iVar4 = 0;
    puVar5 = (undefined4 *)0x200d0060;
    while (iVar4 < iVar1) {
      FUN_0c1f6ab8(puRam200d003c[iVar4 + 2],*puVar5);
      if (iVar4 == 0) {
        uVar6 = 0x19;
        uVar3 = puRam200d003c[1];
        uVar2 = puRam200d003c[2];
      }
      else {
        uVar6 = 8;
        uVar3 = puRam200d003c[iVar4 + 1];
        uVar2 = puRam200d003c[iVar4 + 2];
      }
      watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,uVar6);
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}


