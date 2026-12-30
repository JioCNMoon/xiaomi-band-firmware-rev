// FUN_0c8519d0 @ 0xc8519d0  (thumb)

int FUN_0c8519d0(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 auStack_54 [2];
  undefined4 uStack_4c;
  int **ppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  piStack_30 = (int *)FUN_0c7d6260();
  if (piStack_30 != (int *)0x0) {
    if (*(code **)(*piStack_30 + 0x28) == (code *)&UNK_0c898879) {
      return piStack_30[0x19];
    }
    iVar1 = (**(code **)(*piStack_30 + 0x28))();
    return iVar1;
  }
  uStack_18 = 0x2cb343d8;
  uStack_14 = 0x2cc96114;
  uStack_1c = 0x2cca44d0;
  uVar3 = 0x276;
  uStack_20 = 0x2cca4508;
  FUN_0c85475c(3,0x2cc960e0,0x2cca44c8);
  uVar4 = 0xc851a1f;
  piVar2 = piStack_30;
  FUN_0c124180(0x2cca4208,0x276);
  piVar2[4] = 0;
  uRam0000000c = ~uVar3;
  uStack_2c = 0x2cca4508;
  puStack_28 = &stack0xfffffff0;
  uStack_24 = uVar4;
  iVar1 = FUN_0c7d6260(uRam0000000c,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  uStack_38 = 0x2cb343d8;
  uStack_34 = 0x2cc96114;
  uStack_3c = 0x2cca44d0;
  uVar3 = 0x276;
  uStack_40 = 0x2cca4508;
  FUN_0c85475c(3,0x2cc960e0,0x2cca44c8);
  uVar4 = 0xc851a7d;
  FUN_0c124180(0x2cca4208,0x276);
  *(undefined4 *)(iVar1 + 0x10) = 0;
  uStack_4c = 0;
  ppiStack_48 = &piStack_30;
  uStack_44 = uVar4;
  uRam0000000c = ~uVar3;
  do {
    uVar4 = app_mijia_create_empty_page(~uVar3);
    iVar1 = page_bing_on_create(uVar4,auStack_54);
  } while (0 < iVar1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = goto_sport_waiting_page(auStack_54[0]);
  return iVar1;
}


