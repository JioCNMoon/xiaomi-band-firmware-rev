// FUN_0c6d6870 @ 0xc6d6870  (thumb)

void FUN_0c6d6870(int param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  
  puVar3 = *(ushort **)(param_1 + 0x160);
  if (puVar3 != (ushort *)0x0) {
    iVar1 = *(int *)(puVar3 + 2);
    if (iVar1 != 0) {
      if (*puVar3 != 0) {
        iVar2 = 0;
        do {
          FUN_0ca57f88(*(undefined4 *)(iVar1 + iVar2 * 0x18 + 0x10));
          iVar2 = iVar2 + 1;
          iVar1 = *(int *)(puVar3 + 2);
        } while (iVar2 < (int)(uint)*puVar3);
      }
      FUN_0ca57f88();
    }
    FUN_0ca57f88(puVar3);
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  return;
}


