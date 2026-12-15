// FUN_0c624328 @ 0xc624328  (thumb)

void FUN_0c624328(void)

{
  int iVar1;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20105d44 == 0) {
    puStack_24 = &UNK_0c62a5e5;
    uStack_1c = uRam2cdc7418;
    uStack_18 = uRam2cdc741c;
    uStack_14 = uRam2cdc7420;
    puStack_20 = &UNK_0c62a6dd;
    iVar1 = FUN_0c5f5674(&uStack_1c,&puStack_24);
    iRam20105d44 = iVar1;
    if (iVar1 != 0) {
      *(undefined **)(iVar1 + 0x1c) = &UNK_0c625b39;
      *(undefined **)(iVar1 + 0x20) = &UNK_0c625b29;
      *(undefined **)(iVar1 + 0x24) = &UNK_0c625b19;
      *(undefined **)(iVar1 + 0x28) = &UNK_0c625b09;
      *(undefined **)(iVar1 + 0x2c) = &UNK_0c625af9;
      *(undefined **)(iVar1 + 0x30) = &UNK_0c625add;
      *(undefined **)(iVar1 + 0x34) = &UNK_0c625ac5;
      return;
    }
  }
  return;
}


