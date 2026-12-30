// FUN_0c595658 @ 0xc595658  (thumb)

void FUN_0c595658(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_22 [2];
  undefined4 *puVar5;
  
  FUN_0c130d20(6,0x2cbe33f8,0x2cbe266c,0x2cd3c658);
  uRam2011eaf8 = FUN_0c31b0d0(0x2cbe3144,extraout_r1,0,0);
  uRam2011eb0c = FUN_0c3fe560();
  FUN_0c9e5048(0x2cdc3088,&UNK_0c654b5d,0);
  uStack_28 = 0x524e4d4c;
  uStack_24 = CONCAT13(auStack_22[1],0x4f5b5a);
  puVar3 = (undefined1 *)((int)&uStack_2c + 3);
  do {
    FUN_0c130d20(6,0x2cbe340c,0x2cbe266c,0x2cd3c614);
    puVar3 = puVar3 + 1;
    uVar1 = *puVar3;
    iVar2 = FUN_0c9e5158(8,uVar1,&UNK_0c655131,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbe3428,0x2cbe266c,0x2cd3c614,uVar1);
      break;
    }
  } while (puVar3 != auStack_22);
  uStack_28 = 0;
  uStack_24 = 1;
  uStack_30 = 0x2cd4648c;
  uStack_2c = 0x2cd464bc;
  puVar4 = &uStack_30;
  puVar6 = &uStack_28;
  do {
    puVar5 = puVar4 + 1;
    uVar7 = *puVar4;
    iVar2 = FUN_0c9e5078(uVar7,*puVar6,&UNK_0c65466d,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb8d198,0x2cbe266c,0x2cd3c4d0,uVar7);
    }
    puVar4 = puVar5;
    puVar6 = puVar6 + 1;
  } while (puVar5 != &uStack_28);
  FUN_0c568688(0x2011eb18,0x28);
  FUN_0c594790();
  return;
}


