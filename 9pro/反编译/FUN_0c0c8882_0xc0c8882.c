// FUN_0c0c8882 @ 0xc0c8882  (thumb)

void FUN_0c0c8882(int param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x278) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 100);
    if (*(int *)(param_1 + 0x1dc) == 0x20000) {
      uVar2 = 0;
      FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x280));
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined2 *)(param_1 + 0x27c) = 0;
      while( true ) {
        if (*(ushort *)(param_1 + 0x27e) <= uVar2) break;
        uVar3 = (uint)uVar2;
        FUN_0c0b66ba(uVar1,*(undefined4 *)(*(int *)(param_1 + 0x284) + uVar3 * 4));
        uVar2 = uVar2 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x284) + uVar3 * 4) = 0;
      }
      FUN_0c0b66ba();
      *(undefined4 *)(param_1 + 0x284) = 0;
      *(undefined2 *)(param_1 + 0x27e) = 0;
    }
    else if (*(int *)(param_1 + 0x1dc) == 0x25000) {
      FUN_0c0b66ba(uVar1,*(undefined4 *)(param_1 + 0x280));
      *(undefined4 *)(param_1 + 0x280) = 0;
      *(undefined2 *)(param_1 + 0x27c) = 0;
    }
  }
  *(undefined1 *)(param_1 + 0x278) = 0;
  return;
}


