// FUN_0c611cf0 @ 0xc611cf0  (thumb)

void FUN_0c611cf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = param_1;
  do {
    *(undefined1 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 2;
    for (; uVar4 != 6; uVar4 = uVar4 + 1) {
      uVar1 = FUN_0ca41974(*(undefined4 *)(uVar4 * 4 + 0x2cdc3ff0));
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x10) = uVar1;
      *(undefined **)(iVar3 + 0x28) = &UNK_0c61215d;
      iVar2 = *(int *)(param_1 + 0xd4);
      if (*(int *)(iVar2 + 0x2c) != 1) goto LAB_0c611d32;
      *(undefined1 *)(iVar3 + 0x34) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 2;
      iVar3 = iVar3 + 0x1c;
    }
    uVar1 = FUN_0ca41974(uRam2cdc3fec);
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined **)(iVar3 + 0x28) = &UNK_0c61215d;
    iVar2 = *(int *)(param_1 + 0xd4);
    if (*(int *)(iVar2 + 0x2c) == 1) {
      return;
    }
LAB_0c611d32:
    if ((*(int *)(iVar2 + 0xc) >> (uVar4 & 0xff)) << 0x1f < 0) {
      *(undefined1 *)(iVar3 + 0x18) = 1;
      *(int *)(iVar3 + 0x1c) = 1 << (uVar4 & 0xff);
    }
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x1c;
    if (uVar4 == 7) {
      return;
    }
  } while( true );
}


