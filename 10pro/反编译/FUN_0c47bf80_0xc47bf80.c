// FUN_0c47bf80 @ 0xc47bf80  (thumb)

void FUN_0c47bf80(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = param_1;
  do {
    *(undefined1 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 2;
    while( true ) {
      if (uVar4 == 6) {
        uVar2 = FUN_0c125c38(uRam2cd1a8d4);
        *(undefined4 *)(param_1 + 0xb4) = uVar2;
        *(undefined **)(iVar3 + 0x24) = &UNK_0c53c421;
        *(undefined4 *)(iVar3 + 0x18) = 0;
        if (*(int *)(*(int *)(param_1 + 0xd0) + 0x14) << 0x19 < 0) {
          *(undefined1 *)(iVar3 + 0x14) = 1;
          *(undefined4 *)(iVar3 + 0x18) = 0x40;
        }
        return;
      }
      uVar2 = FUN_0c125c38(*(undefined4 *)(uVar4 * 4 + 0x2cd1a8d8));
      *(undefined4 *)(iVar3 + 0x18) = 0;
      *(undefined4 *)(iVar3 + 0xc) = uVar2;
      *(undefined **)(iVar3 + 0x24) = &UNK_0c53c421;
      if (-1 < (*(int *)(*(int *)(param_1 + 0xd0) + 0x14) >> (uVar4 & 0xff)) << 0x1f) break;
      uVar1 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      *(undefined1 *)(iVar3 + 0x14) = 1;
      *(int *)(iVar3 + 0x18) = 1 << uVar1;
      *(undefined1 *)(iVar3 + 0x30) = 0;
      *(undefined4 *)(iVar3 + 0x38) = 2;
      iVar3 = iVar3 + 0x1c;
    }
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x1c;
  } while( true );
}


