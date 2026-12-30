// FUN_0c788534 @ 0xc788534  (thumb)

int FUN_0c788534(void)

{
  int iVar1;
  
  if (iRam2013c4e8 != 0) {
    return iRam2013c4e8;
  }
  iVar1 = async_complete_screen_state_change(1,0x5c);
  iRam2013c4e8 = iVar1;
  if (iVar1 != 0) {
    *(undefined **)(iVar1 + 0x4c) = &UNK_0c84846d;
    *(undefined **)(iVar1 + 0x50) = &UNK_0c848421;
    *(undefined **)(iVar1 + 0x40) = &UNK_0c8479d5;
    *(undefined **)(iVar1 + 0x44) = &UNK_0c8479e5;
    *(undefined **)(iVar1 + 0x34) = &UNK_0c848111;
    *(undefined **)(iVar1 + 0x48) = &UNK_0c848249;
    *(undefined **)(iVar1 + 0x38) = &UNK_0c847f55;
    *(undefined **)(iVar1 + 0x3c) = &UNK_0c847e01;
    *(undefined **)(iVar1 + 0x54) = &UNK_0c847d91;
    *(undefined **)(iVar1 + 0x58) = &UNK_0c847cd5;
    FUN_0c21cccc();
    FUN_0c21cf1c(iRam2013c4e8 + 0x1c);
    *(undefined4 *)(iRam2013c4e8 + 0x30) = 0xffffffff;
    FUN_0c9f4a38(&UNK_0c847b45);
    FUN_0c9f4b9c(&UNK_0c847ad9);
  }
  return iRam2013c4e8;
}


