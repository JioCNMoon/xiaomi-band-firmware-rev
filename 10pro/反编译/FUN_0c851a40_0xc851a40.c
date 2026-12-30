// FUN_0c851a40 @ 0xc851a40  (thumb)

void FUN_0c851a40(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c7d6260();
  if (iVar1 != 0) {
    return;
  }
  uStack_18 = 0x2cb343d8;
  uStack_14 = 0x2cc96114;
  uStack_1c = 0x2cca44d0;
  uVar2 = 0x276;
  uStack_20 = 0x2cca4508;
  FUN_0c85475c(3,0x2cc960e0,0x2cca44c8);
  uVar3 = 0xc851a7d;
  FUN_0c124180(0x2cca4208,0x276);
  *(undefined4 *)(iVar1 + 0x10) = 0;
  uStack_2c = 0;
  puStack_28 = &stack0xfffffff0;
  uStack_24 = uVar3;
  uRam0000000c = ~uVar2;
  do {
    uVar3 = app_mijia_create_empty_page(~uVar2);
    iVar1 = page_bing_on_create(uVar3,auStack_34);
  } while (0 < iVar1);
  if (iVar1 == 0) {
    return;
  }
  goto_sport_waiting_page(auStack_34[0]);
  return;
}


