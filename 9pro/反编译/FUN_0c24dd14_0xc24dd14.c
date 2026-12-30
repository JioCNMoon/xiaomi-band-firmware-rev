// FUN_0c24dd14 @ 0xc24dd14  (thumb)

void FUN_0c24dd14(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  puVar8 = puRam200cc864;
  uVar3 = FUN_0c4340b0(param_1,uRam200cc998,1,0);
  *puVar8 = uVar3;
  uRam200cc7a4 = FUN_0c3be1e4();
  if (puRam200cc864 == (undefined4 *)0x0) {
    uVar3 = 0x2c75d60e;
LAB_0c24dd42:
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6ad98a,uVar3);
  }
  else {
    iVar5 = 0;
    puVar8 = (undefined4 *)0x200cc9cc;
    do {
      puVar1 = puRam200cc864;
      uVar3 = FUN_0c1f02b4(param_1);
      puVar2 = puRam200cc864;
      iVar6 = iVar5 + 2;
      puVar1[iVar6] = uVar3;
      if (puVar2[iVar6] == 0) {
        uVar3 = 0x2c6aabf7;
        goto LAB_0c24dd42;
      }
      system_network_init(puVar2[iVar6],0,*puVar8,0,0,0,6);
      FUN_0c1f67f8(puRam200cc864[iVar6],2);
      uVar3 = *(undefined4 *)(puRam200cc864[iVar6] + 0x60);
      FUN_0c3be218(uRam200cc7a4,uVar3);
      close_sync_timer(uVar3,&UNK_0c2c8e09,7,iVar5);
      FUN_0c1bbaba(uVar3,4);
      iVar7 = iVar5 + 1;
      if (iVar5 == 0) {
        uVar9 = 10;
        uVar4 = *puRam200cc864;
        uVar3 = puRam200cc864[2];
      }
      else {
        uVar9 = 8;
        uVar4 = puRam200cc864[iVar7];
        uVar3 = puRam200cc864[iVar6];
      }
      watch_sport_swim_outdoor(uVar3,uVar4,0xe,0,uVar9);
      iVar5 = iVar7;
      puVar8 = puVar8 + 1;
    } while (iVar7 != 3);
  }
  return;
}


