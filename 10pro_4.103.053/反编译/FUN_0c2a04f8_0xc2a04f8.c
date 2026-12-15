// FUN_0c2a04f8 @ 0xc2a04f8  (thumb)

void FUN_0c2a04f8(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 != 0) {
    if (0 < *(int *)(param_1 + 0x88)) {
      iVar3 = 0;
      do {
        (*pcRam200d3014)(*(undefined4 *)(iVar2 + iVar3 * 4));
        *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar3 * 4) = 0;
        iVar3 = iVar3 + 1;
        iVar2 = *(int *)(param_1 + 0x60);
      } while (iVar3 < *(int *)(param_1 + 0x88));
    }
    (*pcRam200d3014)();
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x5c));
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 100));
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


